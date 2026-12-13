// 功能：功能未能确认；蓝牙模块接口 btAudioDoFolderUp 通过 LAB_00029734 间接转交，实际处理方法待核。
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
