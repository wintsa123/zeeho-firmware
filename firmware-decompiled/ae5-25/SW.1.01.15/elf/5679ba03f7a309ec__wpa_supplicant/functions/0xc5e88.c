// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c5e88
// 地址：0xc5e88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5e88(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000204c8(2,"DPP: Free GAS response @%p",param_1);
  FUN_000257a0(0xc5ebd,param_1,0);
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x10));
  free(param_1);
  return;
}
