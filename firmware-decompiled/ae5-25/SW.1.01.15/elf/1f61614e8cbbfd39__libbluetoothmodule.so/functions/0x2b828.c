// 功能：功能未能确认；蓝牙模块接口 btPhoneHangupCall 通过 LAB_00029124 间接转交，实际处理方法待核。
// 名称：btPhoneHangupCall
// 地址：0x2b828
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneHangupCall(_BTAddr*) */

void BlueToothModule::btPhoneHangupCall(_BTAddr *param_1)

{
  (*(code *)&LAB_00029124)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
