// 功能：通过过程链接表转发对 QPixmapCache::remove 的调用。
// 名称：remove
// 地址：0x41867030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmapCache::remove(Key *param_1)

{
  remove(param_1);
  return;
}
