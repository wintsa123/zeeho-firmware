// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1acd0
// 地址：0x2d1acd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1acd0(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (((param_4 == (int *)0x0) || (param_2 < param_3)) ||
     (iVar1 = FUN_ram_02e6a0cc(0x34), iVar1 == 0)) {
    return 1;
  }
  if (param_1 != 0) {
    FUN_ram_02d10b6c(iVar1 + 4,0,0x21);
    FUN_ram_02e6c14e(iVar1 + 4,param_1,0x20);
  }
  *(uint *)(iVar1 + 0x28) = param_2;
  *param_4 = iVar1;
  FUN_ram_02e68b2e(iVar1 + 0x2c,param_3);
  FUN_ram_02d1c75e(unaff_gp + -0x1ac30,iVar1);
  return 0;
}
