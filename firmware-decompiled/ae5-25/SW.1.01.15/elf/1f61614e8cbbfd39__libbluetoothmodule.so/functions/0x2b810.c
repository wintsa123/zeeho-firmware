// 功能：功能未能确认；蓝牙模块接口 btPhoneDial 通过 LAB_0002aa0c 间接转交，实际处理方法待核。
// 名称：btPhoneDial
// 地址：0x2b810
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneDial(_BTAddr*, char*) */

void BlueToothModule::btPhoneDial(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002aa0c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
