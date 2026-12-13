// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00047cfc
// 地址：0x47cfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00047cfc(void *param_1)

{
  FUN_000257a0(&DAT_00047f25,param_1,0);
  FUN_000a78f2(*(undefined4 *)((int)param_1 + 0x6c));
  FUN_000436b8(*(undefined4 *)((int)param_1 + 0x10));
  free(param_1);
  return;
}
