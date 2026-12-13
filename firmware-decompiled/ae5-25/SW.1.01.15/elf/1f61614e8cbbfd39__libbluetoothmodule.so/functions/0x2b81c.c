// 功能：功能未能确认；蓝牙模块接口 btPhoneAcceptCall 通过 LAB_00029dc8 间接转交，实际处理方法待核。
// 名称：btPhoneAcceptCall
// 地址：0x2b81c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneAcceptCall(_BTAddr*) */

void BlueToothModule::btPhoneAcceptCall(_BTAddr *param_1)

{
  (*(code *)&LAB_00029dc8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
