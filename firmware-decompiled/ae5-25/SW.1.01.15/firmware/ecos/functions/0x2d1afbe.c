// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d1afbe
// 地址：0x2d1afbe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1afbe(int param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  FUN_ram_02e68872(*(undefined4 *)(param_1 + 0x100));
  return 0;
}
