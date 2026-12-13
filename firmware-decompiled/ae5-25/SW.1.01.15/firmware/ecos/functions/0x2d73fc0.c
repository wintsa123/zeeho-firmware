// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d73fc0
// 地址：0x2d73fc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73fc0(int param_1)

{
  int iVar1;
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
  FUN_ram_02e68b22(*(undefined4 *)(param_1 + 0x34));
  FUN_ram_02e68afe(*(undefined4 *)(param_1 + 0x34));
  FUN_ram_02e6a23e(param_1);
  return 0;
}
