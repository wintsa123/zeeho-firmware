// 功能：功能未能确认；蓝牙模块接口 btGetA2dpConnectionState 通过 LAB_0002a324 间接转交，实际处理方法待核。
// 名称：btGetA2dpConnectionState
// 地址：0x2b70e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetA2dpConnectionState(_BTAddr*) */

void BlueToothModule::btGetA2dpConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a324)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
