// 功能：通过过程链接表转发对 BlueToothModule::btClearDenyConnection 的调用。
// 名称：btClearDenyConnection
// 地址：0x29b90
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btClearDenyConnection(BlueToothModule *this,_BTAddr *param_1)

{
  btClearDenyConnection(this,param_1);
  return;
}
