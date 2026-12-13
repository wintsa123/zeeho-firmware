// 功能：通过过程链接表转发对 QFileInfo::absoluteFilePath 的调用。
// 名称：absoluteFilePath
// 地址：0x41869768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::absoluteFilePath(void)

{
  absoluteFilePath();
  return;
}
