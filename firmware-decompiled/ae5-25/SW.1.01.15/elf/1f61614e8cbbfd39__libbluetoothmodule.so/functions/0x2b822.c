// 功能：功能未能确认；蓝牙模块接口 btPhoneRejectCall 通过 LAB_0002a7b0 间接转交，实际处理方法待核。
// 名称：btPhoneRejectCall
// 地址：0x2b822
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneRejectCall(_BTAddr*) */

void BlueToothModule::btPhoneRejectCall(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a7b0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
