// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02e6c14e、FUN_ram_02d1bf1a、FUN_ram_02d1bf28，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1a368
// 地址：0x2d1a368
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a368(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  int unaff_lp;

  if (param_2 == (int *)0x0) {
    return 1;
  }
  iVar1 = FUN_ram_02e6a0cc(0x44);
  if (iVar1 == 0) {
    return 1;
  }
  FUN_ram_02d10b6c(iVar1,0,0x44);
  if (param_1 != 0) {
    FUN_ram_02d10b6c(iVar1 + 4,0,0x21);
    FUN_ram_02e6c14e(iVar1 + 4,param_1,0x20);
  }
  *param_2 = iVar1;
  iVar2 = FUN_ram_02d1bf1a();
  if ((iVar2 != 0) || (iVar2 = FUN_ram_02d1bf28(), iVar2 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e687de();
  *(undefined4 *)(iVar1 + 0x3c) = param_3;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  FUN_ram_02e68b8e(iVar1 + 0x28);
  FUN_ram_02e687ea();
  FUN_ram_02d1c75e(unaff_gp + -0x1ac40,iVar1);
  return 0;
}
