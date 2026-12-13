// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02e6a42c
// 地址：0x2e6a42c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a42c(int param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02e692d4();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","lock_me",unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e69da0(param_1 + 0x30);
  return;
}
