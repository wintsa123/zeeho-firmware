// 功能：功能未能确认；蓝牙模块接口 btAudioDoFolderDown 通过 LAB_0002939c 间接转交，实际处理方法待核。
// 名称：btAudioDoFolderDown
// 地址：0x2b936
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoFolderDown(_BTAddr*, unsigned int, unsigned int, unsigned short) */

void BlueToothModule::btAudioDoFolderDown(_BTAddr *param_1,uint param_2,uint param_3,ushort param_4)

{
  (*(code *)&LAB_0002939c)(*(undefined4 *)(param_1 + 0x5c),param_2,param_3,param_4);
  return;
}
