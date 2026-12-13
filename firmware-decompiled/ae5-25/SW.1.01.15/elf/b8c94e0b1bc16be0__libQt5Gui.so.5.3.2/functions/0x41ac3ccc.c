// 功能：通过过程链接表转发对 QFile::fileName 的调用。
// 名称：fileName
// 地址：0x41ac3ccc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFile::fileName(void)

{
  fileName();
  return;
}
