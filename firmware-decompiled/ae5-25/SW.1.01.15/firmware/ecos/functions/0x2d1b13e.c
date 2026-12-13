// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d1b13e
// 地址：0x2d1b13e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b13e(int param_1,uint param_2)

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
  if (0x1d < param_2) {
    param_2 = 0x1e;
  }
  FUN_ram_02e688c4(*(undefined4 *)(param_1 + 0x100),param_2);
  return 0;
}
