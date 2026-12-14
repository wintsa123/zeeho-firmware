// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d39c、0xb4e8、0xbf1e。
// 名称：FUN_ram_02dda8ee
// 地址：0x2dda8ee
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dda8ee(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  iVar13 = param_3 >> 5;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar14 = param_3 + iVar13 * -0x20;
  iVar11 = 2;
  if (param_3 < 0x41) {
    iVar11 = 1;
  }
  iVar5 = *(int *)(iVar3 + (*(int *)(iVar3 + (*(int *)(iVar3 + 0x2d39c) + 0xb4e8) * 4) + 0xbf1e) * 4
                  );
  pbVar4 = (byte *)(iVar3 + 0x2dbf4);
  iVar3 = iVar13 * (uint)(-1 < iVar13);
  for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
    iVar7 = (iVar6 << iVar11 + 4) + iVar5 * 0x400 + param_2 * 4;
    for (iVar9 = 0; pbVar10 = pbVar4 + iVar9 * 0x20, iVar9 < iVar13; iVar9 = iVar9 + 1) {
      uVar8 = 0;
      uVar12 = 0;
      do {
        bVar2 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        uVar1 = uVar12 & 0x1f;
        uVar12 = uVar12 + 1;
        uVar8 = uVar8 | (uint)bVar2 << uVar1;
      } while (uVar12 != 0x20);
      *(uint *)(iVar7 + iVar9 * 0x10 | 0x40000000) =
           ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
           ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
    }
    pbVar4 = pbVar4 + iVar3 * 0x20;
    if (iVar14 != 0) {
      uVar8 = 0;
      for (pbVar10 = pbVar4; (int)pbVar10 - (int)pbVar4 < iVar14; pbVar10 = pbVar10 + 1) {
        uVar8 = uVar8 | (uint)*pbVar10 << ((int)pbVar10 - (int)pbVar4 & 0x1fU);
      }
      pbVar4 = pbVar4 + iVar14 * (uint)(-1 < iVar14);
      *(uint *)(iVar7 + iVar3 * 0x10 | 0x40000000) =
           ((uVar8 & 0xff0000) << 8 | (uVar8 & 0xff000000) >> 8) >> 0x10 |
           ((uVar8 & 0xff) << 8 | (uVar8 & 0xff00) >> 8) << 0x10;
    }
  }
  return;
}
