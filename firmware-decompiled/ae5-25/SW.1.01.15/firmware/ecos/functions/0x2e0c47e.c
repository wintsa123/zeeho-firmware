// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0c358，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0c47e
// 地址：0x2e0c47e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c47e(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  uVar7 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
          (uint)param_2[3] << 0x18;
  bVar1 = param_2[uVar7 + 6];
  bVar2 = param_2[uVar7 + 5];
  bVar3 = param_2[uVar7 + 4];
  bVar4 = param_2[uVar7 + 7];
  iVar8 = uVar7 + 8;
  for (uVar7 = 0;
      uVar7 != ((uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18);
      uVar7 = uVar7 + 1) {
    iVar9 = iVar8 + 4;
    uVar10 = (uint)param_2[iVar8 + 2] << 0x10 | (uint)param_2[iVar8 + 1] << 8 | (uint)param_2[iVar8]
             | (uint)param_2[iVar8 + 3] << 0x18;
    uVar5 = *(uint *)(param_1 + 0x88);
    uVar6 = uVar5 + iVar9;
    *(uint *)(param_1 + 0x88) = uVar6;
    *(uint *)(param_1 + 0x8c) = (uint)(uVar6 < uVar5) + *(int *)(param_1 + 0x8c);
    FUN_ram_02e0c358(param_1,param_2 + iVar9,uVar10);
    iVar8 = uVar10 + iVar9;
  }
  uVar7 = *(uint *)(*(int *)(param_1 + 0x80) + 8);
  if ((uVar7 & 2) == 0) {
    *(uint *)(*(int *)(param_1 + 0x80) + 8) = uVar7 | 2;
  }
  return 0;
}
