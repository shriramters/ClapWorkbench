#pragma once
#include <filesystem>
#include <clap/ext/gui.h>
#include <qwindowdefs.h>
#include <QUrl>


struct clap_plugin_entry;


namespace ocp
{

#if __APPLE__
std::filesystem::path findBinaryInAppBundle(const std::filesystem::path& bundlePath);
#endif

void* clapHandleFromPath(const std::filesystem::path& path);

clap_plugin_entry* clapEntryFromPath(const std::filesystem::path& path);

clap_plugin_entry* clapEntryFromHandle(void* handle);

void releaseHandle(void* handle);

clap_window makeClapWindow(WId window);

}

