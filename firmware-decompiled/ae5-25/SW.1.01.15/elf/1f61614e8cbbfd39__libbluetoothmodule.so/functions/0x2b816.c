// 功能：功能未能确认；蓝牙模块接口 btPhonePressDtmf 通过 LAB_0002ac8c 间接转交，实际处理方法待核。
// 名称：btPhonePressDtmf
// 地址：0x2b816
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonePressDtmf(_BTAddr*, char) */

void BlueToothModule::btPhonePressDtmf(_BTAddr *param_1,char param_2)

{
  (*(code *)&LAB_0002ac8c)(*(undefined4 *)(param_1 + 0x5c),(int)param_2);
  return;
}
