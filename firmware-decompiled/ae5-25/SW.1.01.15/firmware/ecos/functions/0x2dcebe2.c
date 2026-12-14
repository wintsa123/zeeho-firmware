// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dce982，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcebe2
// 地址：0x2dcebe2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcebe2(int param_1,int param_2,uint param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_gp;

  uVar1 = *param_4;
  uVar3 = param_4[1];
  uVar2 = param_4[2];
  iVar4 = *(int *)(param_2 + 0x3a8);
  param_1 = param_1 * 0x50;
  *(char *)(param_2 + 1) = (char)param_3;
  *(char *)(param_2 + 3) = (char)(param_3 >> 8);
  uVar10 = *(uint *)(param_2 + 0x3a4);
  iVar7 = (uint)uVar3 + (uint)uVar1;
  iVar6 = iVar4;
  iVar9 = param_2;
  for (uVar5 = 0; (uVar5 & 0xff) < (param_3 & 0xff); uVar5 = uVar5 + 1) {
    iVar11 = iVar6 + (uint)uVar1;
    *(int *)(iVar9 + 0x2b0) = iVar6;
    *(int *)(unaff_gp + 0x1847c + param_1 + uVar5 * 4) = iVar6;
    *(int *)(iVar9 + 0x300) = iVar11;
    iVar6 = iVar6 + iVar7;
    *(int *)(unaff_gp + 0x185bc + param_1 + uVar5 * 4) = iVar11;
    iVar9 = iVar9 + 4;
  }
  iVar4 = iVar4 + iVar7 * (param_3 & 0xff);
  piVar8 = (int *)(param_2 + 0x350);
  iVar6 = iVar4;
  for (uVar5 = 0; (uVar5 & 0xff) < param_3 >> 8; uVar5 = uVar5 + 1) {
    *piVar8 = iVar6;
    piVar8 = piVar8 + 1;
    *(int *)(param_1 + unaff_gp + 0x1885c + uVar5 * 4) = iVar6;
    iVar6 = iVar6 + (uint)uVar2;
  }
  uVar5 = iVar4 + (param_3 >> 8) * (uint)uVar2;
  if (uVar10 < uVar5) {
    FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x15d);
    return 0xfffffffc;
  }
  uVar5 = uVar5 + (0x3ff - *(int *)(param_2 + 0x3a0)) >> 10;
  *(uint *)(param_2 + 0x2ac) = uVar5;
  FUN_ram_02dce982(param_2,*(int *)(param_2 + 8) - uVar5);
  return 0;
}
