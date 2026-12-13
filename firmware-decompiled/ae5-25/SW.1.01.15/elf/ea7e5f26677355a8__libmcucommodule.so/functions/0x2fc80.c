// 功能：通过过程链接表转发对 DialogControl::BCMfaultMessage 的调用。
// 名称：BCMfaultMessage
// 地址：0x2fc80
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogControl::BCMfaultMessage(int param_1)

{
  BCMfaultMessage(param_1);
  return;
}
