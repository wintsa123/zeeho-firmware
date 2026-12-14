// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dce982，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcef2e
// 地址：0x2dcef2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcef2e(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int unaff_gp;

  *(undefined1 *)(param_2 + 1) = 5;
  *(undefined1 *)(param_2 + 2) = 2;
  *(undefined1 *)(param_2 + 3) = 0;
  iVar1 = *(int *)(param_2 + 0x358);
  uVar6 = *(uint *)(param_2 + 0x354);
  iVar3 = 0;
  iVar4 = iVar1;
  piVar5 = (int *)(param_2 + 0x2b0);
  do {
    *piVar5 = iVar4;
    *(int *)(unaff_gp + 0x1d94c + param_1 * 0x50 + iVar3) = iVar4;
    piVar5[0x14] = iVar4 + 0x7f8;
    *(int *)(param_1 * 0x50 + unaff_gp + 0x1d9ec + iVar3) = iVar4 + 0x7f8;
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 0xc30;
    piVar5 = piVar5 + 1;
  } while (iVar3 != 0x14);
  uVar2 = iVar1 + 0x3cf0;
  if (uVar6 < uVar2) {
    FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x2f6);
    return 0xfffffffc;
  }
  uVar6 = (uVar2 - *(int *)(param_2 + 0x350)) + 0x3ff >> 10;
  *(uint *)(param_2 + 0x2ac) = uVar6;
  FUN_ram_02dce982(param_2,*(int *)(param_2 + 8) - uVar6);
  return 0;
}
