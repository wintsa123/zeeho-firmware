// 功能：通过过程链接表转发对 BlueToothModule::btGetLocalName 的调用。
// 名称：btGetLocalName
// 地址：0x26108
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btGetLocalName(char *param_1,int param_2)

{
  btGetLocalName(param_1,param_2);
  return;
}
