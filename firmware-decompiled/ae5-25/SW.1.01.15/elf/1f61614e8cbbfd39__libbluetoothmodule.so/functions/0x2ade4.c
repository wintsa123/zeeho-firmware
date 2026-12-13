// 功能：通过过程链接表转发对 BlueToothModule::SetAutoConfirmState 的调用。
// 名称：SetAutoConfirmState
// 地址：0x2ade4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::SetAutoConfirmState(BlueToothModule *this,bool param_1)

{
  SetAutoConfirmState(this,param_1);
  return;
}
