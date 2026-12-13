// 功能：通过过程链接表转发对 QDateTime::time 的调用。
// 名称：time
// 地址：0x2d3d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDateTime::time(void)

{
  time();
  return;
}
