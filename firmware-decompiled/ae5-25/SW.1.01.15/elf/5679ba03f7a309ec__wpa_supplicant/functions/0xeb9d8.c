// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000eb9d8
// 地址：0xeb9d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000eb9d8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (-1 < *param_1) {
    FUN_000256e0();
    close(*param_1);
  }
  if (-1 < param_1[0xc]) {
    FUN_000256e0();
    close(param_1[0xc]);
  }
  free(param_1);
  return;
}
