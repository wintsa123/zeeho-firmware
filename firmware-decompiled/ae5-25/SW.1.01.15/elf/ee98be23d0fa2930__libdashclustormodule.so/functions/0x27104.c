// 功能：通过过程链接表转发对 BlueToothModule::btCreateBond 的调用。
// 名称：btCreateBond
// 地址：0x27104
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btCreateBond(_BTAddr *param_1)

{
  btCreateBond(param_1);
  return;
}
