// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29730 尾跳到 BlueToothModuleImpl::BTAudioIMPL_doFolderUp(void*, unsigned short)，本件目标 0x3f930。伪代码可能省略透传参数。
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
