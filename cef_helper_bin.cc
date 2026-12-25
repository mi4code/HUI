// the cef subprocess executable. libHUI points cef_settings_t.browser_subprocess_path at the copy
// deployed next to itself, so cef never re-launches the host executable for its subprocesses - the
// host may be a python interpreter or anything else that cannot answer CefExecuteProcess.
// note: no CefApp is passed - the renderer process handler (the js bridge) lives in libHUI and is only
// needed once the single-process mode is dropped.

#include "include/cef_app.h"

#if defined(_WIN32)
	#include <windows.h>
	int APIENTRY wWinMain(HINSTANCE hInstance, HINSTANCE, LPTSTR, int) {
		return CefExecuteProcess(CefMainArgs(hInstance), nullptr, nullptr);
	}
#else
	int main(int argc, char** argv) {
		return CefExecuteProcess(CefMainArgs(argc, argv), nullptr, nullptr);
	}
#endif
