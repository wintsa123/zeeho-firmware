// 功能：通过过程链接表转发对 BlueToothModule::btAudioIsDeviceAudioOccupied 的调用。
// 名称：btAudioIsDeviceAudioOccupied
// 地址：0x296fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btAudioIsDeviceAudioOccupied(_BTAddr *param_1,bool *param_2)

{
  btAudioIsDeviceAudioOccupied(param_1,param_2);
  return;
}
