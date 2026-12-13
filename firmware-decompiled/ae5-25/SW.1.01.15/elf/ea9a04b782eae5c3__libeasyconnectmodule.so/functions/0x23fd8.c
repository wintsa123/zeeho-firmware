// 功能：通过过程链接表转发对 BlueToothModule::btGetHfpConnectionState 的调用。
// 名称：btGetHfpConnectionState
// 地址：0x23fd8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btGetHfpConnectionState(_BTAddr *param_1)

{
  btGetHfpConnectionState(param_1);
  return;
}
