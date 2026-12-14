// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02e6869e、FUN_ram_02d1bf36、FUN_ram_02d1bb26，使用字符串 " !!! Timeout: caller pc=0x%08X. TSet[%d] is l…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1bf4e
// 地址：0x2d1bf4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bf4e(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int unaff_lp;

  if (0x1f < param_1) {
    return 0xffffffff;
  }
  uVar2 = FUN_ram_02d1bb36();
  *(undefined4 *)(unaff_gp + -0x1ac1c) = uVar2;
  bVar1 = false;
  iVar4 = *(int *)(unaff_gp + -0x1ac20);
  iVar3 = 10000000;
  do {
    if (*(int *)(param_1 * 4 + -0x63fffa80) != 0) {
      *(int *)(unaff_gp + -0x1ac20) = iVar4;
      return 0;
    }
    if (!bVar1) {
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar3 + -1;
    bVar1 = true;
  } while (iVar3 != 0);
  *(int *)(unaff_gp + -0x1ac20) = iVar4;
  FUN_ram_02e6869e("\n!!! Timeout: caller pc=0x%08X. TSet[%d] is long-locked by others !!!\n\n",
                   unaff_lp + -4,param_1);
  FUN_ram_02d1bf36();
  FUN_ram_02d1bb26(*(undefined4 *)(unaff_gp + -0x1ac1c));
  return 0xffffffff;
}
