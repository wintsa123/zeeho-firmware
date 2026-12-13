// 功能：通过过程链接表转发对 BlueToothModule::btSendPairInfo 的调用。
// 名称：btSendPairInfo
// 地址：0x2a038
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btSendPairInfo(BlueToothModule *this,uint param_1)

{
  btSendPairInfo(this,param_1);
  return;
}
