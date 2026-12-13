// 功能：通过过程链接表转发对 BlueToothModule::btPhoneDial 的调用。
// 名称：btPhoneDial
// 地址：0x27040
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btPhoneDial(_BTAddr *param_1,char *param_2)

{
  btPhoneDial(param_1,param_2);
  return;
}
