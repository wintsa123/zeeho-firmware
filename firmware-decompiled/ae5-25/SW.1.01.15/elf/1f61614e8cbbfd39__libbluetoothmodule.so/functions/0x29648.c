// 功能：通过过程链接表转发对 BlueToothModule::btGetHidConnectionState 的调用。
// 名称：btGetHidConnectionState
// 地址：0x29648
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btGetHidConnectionState(_BTAddr *param_1)

{
  btGetHidConnectionState(param_1);
  return;
}
