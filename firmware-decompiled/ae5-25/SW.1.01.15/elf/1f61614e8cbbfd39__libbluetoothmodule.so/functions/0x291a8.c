// 功能：通过过程链接表转发对 BlueToothModule::btAudioGetPlayerInfo 的调用。
// 名称：btAudioGetPlayerInfo
// 地址：0x291a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btAudioGetPlayerInfo(BlueToothModule *this,_BTAddr *param_1)

{
  btAudioGetPlayerInfo(this,param_1);
  return;
}
