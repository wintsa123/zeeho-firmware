// 功能：功能未能确认；蓝牙模块接口 btPhoneGetHoldCallNum 通过 LAB_0002a568 间接转交，实际处理方法待核。
// 名称：btPhoneGetHoldCallNum
// 地址：0x2b80a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetHoldCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetHoldCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002a568)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
