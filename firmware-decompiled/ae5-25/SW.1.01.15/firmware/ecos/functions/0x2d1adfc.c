// 功能：等待信号量，超时值 0 尝试一次，0xffffffff 阻塞等待，其余值换算为绝对截止时间。
// 名称：FUN_ram_02d1adfc
// 地址：0x2d1adfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1adfc(int param_1,uint param_2)

{
  int iVar1;
  int unaff_lp;
  longlong lVar2;

  if (param_1 == 0) {
    return 1;
  }
  param_1 = param_1 + 0x2c;
  if (param_2 == 0) {
    iVar1 = FUN_ram_02d1bf1a();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                       ,unaff_lp + -4);
      syscall(0x911);
    }
    iVar1 = FUN_ram_02e68b5e(param_1);
  }
  else {
    if (param_2 == 0xffffffff) {
      iVar1 = FUN_ram_02d1bf1a();
      if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
        FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                         ,unaff_lp + -4);
        syscall(0x911);
      }
      FUN_ram_02e68b46(param_1);
      return 0;
    }
    iVar1 = FUN_ram_02d1bf1a();
    if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
      FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                       ,unaff_lp + -4);
      syscall(0x911);
    }
    lVar2 = FUN_ram_02e68ac0();
    iVar1 = FUN_ram_02e68b52(param_1,(int)((ulonglong)lVar2 >> 0x20),lVar2 + (ulonglong)param_2);
  }
  if (iVar1 == 0) {
    return 2;
  }
  return 0;
}
