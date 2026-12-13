// 功能：功能未能确认；蓝牙模块接口 btGetPbapConnectionState 通过 LAB_000299d0 间接转交，实际处理方法待核。
// 名称：btGetPbapConnectionState
// 地址：0x2b714
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetPbapConnectionState(_BTAddr*) */

void BlueToothModule::btGetPbapConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_000299d0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
