// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhoneGetProgressingCallNum
// 地址：0x2b804
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetProgressingCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetProgressingCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_00029b84)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
