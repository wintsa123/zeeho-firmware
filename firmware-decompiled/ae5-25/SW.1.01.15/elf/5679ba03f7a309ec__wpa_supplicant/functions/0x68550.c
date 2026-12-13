// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00068550
// 地址：0x68550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00068550(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_000681cc();
  free(*(void **)((int)param_2 + 0x58));
  FUN_000ac46a(param_1,param_2);
  FUN_000684ec((int)param_2 + 0x94);
  free(*(void **)((int)param_2 + 0x98));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0xa0));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0xa4));
  free(param_2);
  return;
}
