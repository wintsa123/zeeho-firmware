// 功能：通过过程链接表转发对 QFileInfo::isDir 的调用。
// 名称：isDir
// 地址：0x4186c5b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::isDir(void)

{
  isDir();
  return;
}
