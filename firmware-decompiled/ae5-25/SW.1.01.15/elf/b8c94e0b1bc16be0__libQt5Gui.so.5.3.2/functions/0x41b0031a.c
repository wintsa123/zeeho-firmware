// 功能：功能未能确认；可见对 QIconLoader::instance、QIconLoader::themeSearchPaths 的调用。
// 名称：themeSearchPaths
// 地址：0x41b0031a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::themeSearchPaths() */

QIcon * __thiscall QIcon::themeSearchPaths(QIcon *this)

{
  QIconLoader::instance();
  QIconLoader::themeSearchPaths();
  return this;
}
