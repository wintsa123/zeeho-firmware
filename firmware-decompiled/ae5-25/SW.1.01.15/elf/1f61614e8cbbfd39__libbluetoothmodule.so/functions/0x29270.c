// 功能：通过过程链接表转发对 BlueToothModule::setPlayerState 的调用。
// 名称：setPlayerState
// 地址：0x29270
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::setPlayerState(BlueToothModule *this,bool param_1)

{
  setPlayerState(this,param_1);
  return;
}
