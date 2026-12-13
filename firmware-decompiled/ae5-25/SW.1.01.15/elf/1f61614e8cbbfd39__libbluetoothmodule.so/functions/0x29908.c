// 功能：通过过程链接表转发对 BlueToothModule::btPhoneRejectCall 的调用。
// 名称：btPhoneRejectCall
// 地址：0x29908
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btPhoneRejectCall(_BTAddr *param_1)

{
  btPhoneRejectCall(param_1);
  return;
}
