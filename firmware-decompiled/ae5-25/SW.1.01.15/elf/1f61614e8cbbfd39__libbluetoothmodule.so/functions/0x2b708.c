// 功能：功能未能确认；蓝牙模块接口 btGetHfpConnectionState 通过 LAB_0002add8 间接转交，实际处理方法待核。
// 名称：btGetHfpConnectionState
// 地址：0x2b708
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetHfpConnectionState(_BTAddr*) */

void BlueToothModule::btGetHfpConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002add8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
