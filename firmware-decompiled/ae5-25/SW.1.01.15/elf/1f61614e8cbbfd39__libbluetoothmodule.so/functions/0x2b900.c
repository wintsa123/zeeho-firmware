// 功能：功能未能确认；蓝牙模块接口 btAudioGetAvrcpPlayStatus 通过 LAB_0002928c 间接转交，实际处理方法待核。
// 名称：btAudioGetAvrcpPlayStatus
// 地址：0x2b900
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpPlayStatus(_BTAddr*) */

void BlueToothModule::btAudioGetAvrcpPlayStatus(_BTAddr *param_1)

{
  (*(code *)&LAB_0002928c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
