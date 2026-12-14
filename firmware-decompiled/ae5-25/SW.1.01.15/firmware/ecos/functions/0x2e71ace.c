// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e71a24、FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，并访问全局量 LAB_ram_02e71b0a，根据条件分支处理。
// 名称：FUN_ram_02e71ace
// 地址：0x2e71ace
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e71ace(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_lp;

  if (param_1 == 0) {
    iVar1 = FUN_ram_02e71a24();
  }
  else {
    iVar1 = FUN_ram_02e692d4();
    if ((iVar1 != 0) || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)) {
      FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","flush_output",
                       unaff_lp + -4);
      syscall(0x911);
    }
    iVar2 = FUN_ram_02e6a42c(param_1);
    iVar1 = 9;
    if (iVar2 == 0) goto LAB_ram_02e71b0a;
    iVar1 = FUN_ram_02e6a84a(param_1);
    FUN_ram_02e69eae(param_1 + 0x30);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_ram_02e71b0a:
  piVar3 = (int *)FUN_ram_02e6cea4();
  *piVar3 = iVar1;
  return 0xffffffff;
}
