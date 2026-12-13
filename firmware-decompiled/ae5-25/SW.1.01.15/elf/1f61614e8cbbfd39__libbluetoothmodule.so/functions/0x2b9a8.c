// 功能：功能未能确认；可见函数指针操作。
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
