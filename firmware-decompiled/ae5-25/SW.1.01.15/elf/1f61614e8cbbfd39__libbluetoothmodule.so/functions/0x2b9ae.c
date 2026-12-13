// 功能：功能未能确认；蓝牙模块接口 btAudioIsDeviceAudioOccupied 通过 LAB_000293e8 间接转交，实际处理方法待核。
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
