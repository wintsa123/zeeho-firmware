// 功能：功能未能确认；蓝牙模块接口 btDisConnectProfilePbap 通过 LAB_0002ae84 间接转交，实际处理方法待核。
// 名称：btDisConnectProfilePbap
// 地址：0x2b696
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfilePbap(_BTAddr*) */

void BlueToothModule::btDisConnectProfilePbap(_BTAddr *param_1)

{
  (*(code *)&LAB_0002ae84)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
