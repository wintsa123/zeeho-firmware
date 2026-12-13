// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000eadc0
// 地址：0xeadc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000eadc0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (-1 < (int)param_1[1]) {
    FUN_000256e0();
    close(param_1[1]);
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
