// 功能：功能未能确认；蓝牙模块接口 btPhoneGetOutgoingCallNum 通过 LAB_0002a06c 间接转交，实际处理方法待核。
// 名称：btPhoneGetOutgoingCallNum
// 地址：0x2b7fe
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetOutgoingCallNum(_BTAddr*, char*) */

void BlueToothModule::btPhoneGetOutgoingCallNum(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002a06c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
