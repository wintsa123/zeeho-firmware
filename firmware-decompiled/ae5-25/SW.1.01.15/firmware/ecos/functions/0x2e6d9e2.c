// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d922、FUN_ram_02e6de68、FUN_ram_02e6d982，操作全局量 DAT_ram_02d108c4，根据条件分支处理。
// 名称：FUN_ram_02e6d9e2
// 地址：0x2e6d9e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d9e2(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  uVar2 = FUN_ram_02e6d922(0xffffffff);
  iVar3 = unaff_gp + -0x1e634;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    FUN_ram_02e6de68(*(undefined4 *)(iVar3 + *(int *)(unaff_gp + -0x1e5f8) * 0xc + 8));
    if (*(int *)(unaff_gp + 0x5f34) != 0) {
      FUN_ram_02e6d982(iVar3 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
    }
  }
  FUN_ram_02e6d922(0);
  piVar1 = DAT_ram_02d108c4;
  *DAT_ram_02d108c4 = iVar3 + *(int *)(unaff_gp + -0x1e5f8) * 0xc;
  piVar1[1] = (int)FUN_ram_02e6d95a;
  piVar1[2] = (int)FUN_ram_02e6db18;
  piVar1[3] = (int)FUN_ram_02e6d934;
  piVar1[4] = (int)FUN_ram_02e6daf2;
  piVar1[7] = (int)FUN_ram_02e6daa4;
  FUN_ram_02e6d922(uVar2);
  return;
}
