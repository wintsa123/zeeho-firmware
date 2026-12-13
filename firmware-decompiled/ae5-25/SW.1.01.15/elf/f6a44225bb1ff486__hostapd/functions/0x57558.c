// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00057558
// 地址：0x57558
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00057558(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (-1 < (int)param_1[1]) {
    FUN_00032478();
    close(param_1[1]);
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
