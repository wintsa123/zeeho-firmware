// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioIsDeviceAudioOccupied
// 地址：0x2b9ae
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioIsDeviceAudioOccupied(_BTAddr*, bool*) */

void BlueToothModule::btAudioIsDeviceAudioOccupied(_BTAddr *param_1,bool *param_2)

{
  (*(code *)&LAB_000293e8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
