// 功能：通过过程链接表转发对 QDirIterator::next 的调用。
// 名称：next
// 地址：0x418631d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDirIterator::next(void)

{
  next();
  return;
}
