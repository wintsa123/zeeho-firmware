// 功能：通过过程链接表转发对 BlueToothModule::btGetDeviceUuid 的调用。
// 名称：btGetDeviceUuid
// 地址：0x29ea0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btGetDeviceUuid(_BTAddr *param_1,_BtSrvUuid *param_2)

{
  btGetDeviceUuid(param_1,param_2);
  return;
}
