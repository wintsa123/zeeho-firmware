// 功能：功能未能确认。
// 名称：desktopSettingsAware
// 地址：0x41adf4f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::desktopSettingsAware() */

undefined1 QGuiApplication::desktopSettingsAware(void)

{
  return QGuiApplicationPrivate::obey_desktop_settings;
}
