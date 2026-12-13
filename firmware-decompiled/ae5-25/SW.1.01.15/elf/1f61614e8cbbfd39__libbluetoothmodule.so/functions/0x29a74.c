// 功能：通过过程链接表转发对 BlueToothModule::setBtAudio 的调用。
// 名称：setBtAudio
// 地址：0x29a74
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::setBtAudio(BlueToothModule *this,bool param_1)

{
  setBtAudio(this,param_1);
  return;
}
