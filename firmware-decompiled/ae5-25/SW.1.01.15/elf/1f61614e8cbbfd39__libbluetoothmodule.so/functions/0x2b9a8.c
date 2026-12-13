// 功能：功能未能确认；蓝牙模块接口 btAudioSetAbsoluteVolume 通过 LAB_00029150 间接转交，实际处理方法待核。
// 名称：btAudioSetAbsoluteVolume
// 地址：0x2b9a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioSetAbsoluteVolume(_BTAddr*, unsigned char) */

void BlueToothModule::btAudioSetAbsoluteVolume(_BTAddr *param_1,uchar param_2)

{
  (*(code *)&LAB_00029150)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
