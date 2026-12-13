// 功能：通过过程链接表转发对 QFileInfo::isNativePath 的调用。
// 名称：isNativePath
// 地址：0x182e0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::isNativePath(void)

{
  isNativePath();
  return;
}
