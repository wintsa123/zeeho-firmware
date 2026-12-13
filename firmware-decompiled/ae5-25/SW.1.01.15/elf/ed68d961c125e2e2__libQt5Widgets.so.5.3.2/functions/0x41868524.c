// 功能：通过过程链接表转发对 QFileInfo::lastModified 的调用。
// 名称：lastModified
// 地址：0x41868524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::lastModified(void)

{
  lastModified();
  return;
}
