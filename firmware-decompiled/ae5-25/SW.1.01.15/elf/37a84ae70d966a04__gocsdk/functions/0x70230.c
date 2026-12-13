// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_00070230
// 地址：0x70230
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00070230(undefined4 param_1,char *param_2)

{
  uint param2;

  param2 = FUN_00073fbc();
  sprintf(param_2,"%10u; ",param2);
  return;
}
