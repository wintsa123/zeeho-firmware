// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2913c 尾跳到 BlueToothModuleImpl::BTIMPL_GetDeviceState(void*)，本件目标 0x3b148。伪代码可能省略透传参数。
// 名称：btGetRemoteDeviceState
// 地址：0x2b6fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetRemoteDeviceState(_BTAddr*) */

void BlueToothModule::btGetRemoteDeviceState(_BTAddr *param_1)

{
  (*(code *)&LAB_00029140)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
