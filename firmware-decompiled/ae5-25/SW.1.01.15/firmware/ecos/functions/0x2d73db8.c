// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02d73db8
// 地址：0x2d73db8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73db8(int param_1)

{
  int iVar1;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 != 0) {
    FUN_ram_02e6a03c(*(undefined4 *)(param_1 + 0x28));
    iVar1 = FUN_ram_02d1c776(unaff_gp + -0x253c,param_1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: no %x in mempool_var_dump_list\n",param_1);
    }
    FUN_ram_02d1b69a(param_1);
  }
  return;
}
