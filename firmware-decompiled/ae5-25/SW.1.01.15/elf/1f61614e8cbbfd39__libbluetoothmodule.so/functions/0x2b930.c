// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioDoFolderUp
// 地址：0x2b930
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoFolderUp(_BTAddr*, unsigned short) */

void BlueToothModule::btAudioDoFolderUp(_BTAddr *param_1,ushort param_2)

{
  (*(code *)&LAB_00029734)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
