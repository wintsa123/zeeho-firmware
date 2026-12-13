// 功能：通过过程链接表转发对 BlueToothModule::btPhoneGetProgressingCallNum 的调用。
// 名称：btPhoneGetProgressingCallNum
// 地址：0x25d40
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btPhoneGetProgressingCallNum(_BTAddr *param_1,char *param_2)

{
  btPhoneGetProgressingCallNum(param_1,param_2);
  return;
}
