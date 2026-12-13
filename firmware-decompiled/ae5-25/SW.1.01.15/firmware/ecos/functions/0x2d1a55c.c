// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d1a55c
// 地址：0x2d1a55c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a55c(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    FUN_ram_02e687de();
    if ((*(char *)(param_1 + 0x28) == '\0') ||
       (iVar2 = *(int *)(param_1 + 0x2c), iVar1 = FUN_ram_02e688b8(), iVar2 != iVar1)) {
LAB_ram_02d1a5a6:
      FUN_ram_02e687ea();
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      iVar1 = *(int *)(param_1 + 0x40) + -1;
      *(int *)(param_1 + 0x40) = iVar1;
      if (iVar1 != 0) goto LAB_ram_02d1a5a6;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    FUN_ram_02e687ea();
  }
  FUN_ram_02e68bbe(param_1 + 0x28);
  return 0;
}
