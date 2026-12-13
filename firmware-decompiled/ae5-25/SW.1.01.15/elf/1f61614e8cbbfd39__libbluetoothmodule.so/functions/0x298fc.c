// 功能：通过过程链接表转发对 BlueToothModule::SetAAState 的调用。
// 名称：SetAAState
// 地址：0x298fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::SetAAState(BlueToothModule *this,bool param_1)

{
  SetAAState(this,param_1);
  return;
}
