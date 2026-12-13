// 功能：功能未能确认；函数体调用了 FUN_00053d28。
// 名称：FUN_00054626
// 地址：0x54626
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054626(void)

{
  int iVar1;

  iVar1 = FUN_00053d28();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x5dc);
    if (iVar1 < 1) {
      iVar1 = -1;
    }
  }
  return iVar1;
}
