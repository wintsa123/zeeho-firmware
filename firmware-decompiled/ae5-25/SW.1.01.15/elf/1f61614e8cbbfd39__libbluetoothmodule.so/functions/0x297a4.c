// 功能：通过过程链接表转发对 BlueToothModule::btAudioDoPlayMedia 的调用。
// 名称：btAudioDoPlayMedia
// 地址：0x297a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioDoPlayMedia(_BTAddr *param_1,uint param_2,uint param_3,ushort param_4)

{
  btAudioDoPlayMedia(param_1,param_2,param_3,param_4);
  return;
}
