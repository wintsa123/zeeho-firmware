// 功能：通过过程链接表转发对 QDirIterator::hasNext 的调用。
// 名称：hasNext
// 地址：0x41861ca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDirIterator::hasNext(void)

{
  hasNext();
  return;
}
