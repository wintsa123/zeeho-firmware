// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00083e30
// 地址：0x83e30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083e30(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(&LAB_00083664_1,0,param_1);
  FUN_000257a0(&LAB_0008366a_1,0,param_1);
  FUN_00084320(*(undefined4 *)((int)param_1 + 0x94));
  free(*(void **)((int)param_1 + 0xa0));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xa8));
  free(*(void **)((int)param_1 + 0xdc));
  free(param_1);
  return;
}
