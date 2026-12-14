// 功能：蓝牙音频接口 btAudioDoFolderDown 转发：向底层实现传递 impl 与 (param_2,param_3,param_4) 执行文件夹向下浏览。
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
