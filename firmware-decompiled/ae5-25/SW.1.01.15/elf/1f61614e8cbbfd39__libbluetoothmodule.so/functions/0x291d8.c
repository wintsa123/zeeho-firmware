// 功能：通过过程链接表转发对 BlueToothModule::btAudioSetCurrentPlayer 的调用。
// 名称：btAudioSetCurrentPlayer
// 地址：0x291d8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioSetCurrentPlayer(_BTAddr *param_1,ushort param_2)

{
  btAudioSetCurrentPlayer(param_1,param_2);
  return;
}
