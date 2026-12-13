// 功能：通过过程链接表转发对 QString::sprintf 的调用。
// 名称：sprintf
// 地址：0x266b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::sprintf(char *param_1,...)

{
  sprintf(param_1);
  return;
}
