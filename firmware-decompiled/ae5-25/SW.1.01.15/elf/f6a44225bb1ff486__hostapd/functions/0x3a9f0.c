// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003a9f0
// 地址：0x3a9f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003a9f0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00033dac(*param_1);
  free((void *)param_1[2]);
  free(param_1);
  return;
}
