// 功能：功能未能确认；蓝牙模块接口 btAudioGetAvrcpVersion 通过 LAB_00029b18 间接转交，实际处理方法待核。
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
