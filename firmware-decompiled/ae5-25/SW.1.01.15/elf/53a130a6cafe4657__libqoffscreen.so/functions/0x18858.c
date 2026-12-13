// 功能：通过过程链接表转发对 QDir::count 的调用。
// 名称：count
// 地址：0x18858
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::count(void)

{
  count();
  return;
}
