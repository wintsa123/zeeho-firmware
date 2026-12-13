// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00065250
// 地址：0x65250
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00065250(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00075e04(*param_1);
  FUN_00033dac(param_1[2]);
  FUN_00033dca(param_1[3]);
  free(param_1);
  return;
}
