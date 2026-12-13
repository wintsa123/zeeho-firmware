// 功能：功能未能确认；蓝牙模块接口 btPhoneHoldCall 通过 LAB_0002a54c 间接转交，实际处理方法待核。
// 名称：btPhoneHoldCall
// 地址：0x2b82e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneHoldCall(_BTAddr*) */

void BlueToothModule::btPhoneHoldCall(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a54c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
