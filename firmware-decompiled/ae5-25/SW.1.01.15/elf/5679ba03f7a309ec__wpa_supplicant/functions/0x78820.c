// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00078820
// 地址：0x78820
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078820(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(0x7986d,param_1,0);
  FUN_000257a0(&LAB_0007981c_1,param_1,0);
  FUN_000787b8(param_1);
  FUN_00020f5e(*(undefined4 *)((int)param_1 + 0x44));
  FUN_000202fa(*(undefined4 *)((int)param_1 + 0xe8),*(undefined4 *)((int)param_1 + 0xec));
  free(param_1);
  return;
}
