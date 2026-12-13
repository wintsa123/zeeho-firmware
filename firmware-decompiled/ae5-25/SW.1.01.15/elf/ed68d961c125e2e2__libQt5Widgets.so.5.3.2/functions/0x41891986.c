// 功能：功能未能确认；可见对 QPixmapCache::clear、QColormap::cleanup 的调用。
// 名称：FUN_41891986
// 地址：0x41891986
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891986(void)

{
  QPixmapCache::clear();
  QColormap::cleanup();
  QApplicationPrivate::active_window = 0;
  return;
}
