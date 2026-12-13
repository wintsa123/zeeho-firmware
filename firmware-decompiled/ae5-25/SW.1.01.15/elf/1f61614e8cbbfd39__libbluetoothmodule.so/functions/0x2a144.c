// 功能：通过过程链接表转发对 BlueToothModule::btDisConnectAllByAddr 的调用。
// 名称：btDisConnectAllByAddr
// 地址：0x2a144
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btDisConnectAllByAddr(_BTAddr *param_1)

{
  btDisConnectAllByAddr(param_1);
  return;
}
