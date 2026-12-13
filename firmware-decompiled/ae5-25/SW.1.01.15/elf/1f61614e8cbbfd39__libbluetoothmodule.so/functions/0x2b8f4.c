// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioGetAvrcpVersion
// 地址：0x2b8f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpVersion(_BTAddr*, unsigned short*) */

void BlueToothModule::btAudioGetAvrcpVersion(_BTAddr *param_1,ushort *param_2)

{
  (*(code *)&LAB_00029b18)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
