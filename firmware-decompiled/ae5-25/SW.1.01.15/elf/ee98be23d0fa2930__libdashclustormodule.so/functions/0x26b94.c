// 功能：通过过程链接表转发对 BlueToothModule::btGetRemoteDeviceState 的调用。
// 名称：btGetRemoteDeviceState
// 地址：0x26b94
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueToothModule::btGetRemoteDeviceState(_BTAddr *param_1)

{
  btGetRemoteDeviceState(param_1);
  return;
}
