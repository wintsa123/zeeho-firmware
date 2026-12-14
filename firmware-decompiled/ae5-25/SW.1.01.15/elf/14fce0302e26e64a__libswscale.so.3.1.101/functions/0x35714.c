// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00035714
// 地址：0x35714
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00035714(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                int param_7)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;

  puVar14 = (undefined4 *)(param_2 + -4);
  iVar13 = 0;
  piVar15 = (int *)(param_6 + -4);
  do {
    puVar14 = puVar14 + 1;
    puVar10 = (ushort *)*puVar14;
    piVar15 = piVar15 + 1;
    iVar11 = *piVar15;
    if ((iVar11 != 0 && puVar10 != (ushort *)0x0) &&
       (iVar12 = param_5 >> (*(uint *)(param_1 + 0x58) & 0xff), 0 < iVar12)) {
      iVar4 = *(int *)(param_3 + iVar13 * 4);
      iVar7 = *(int *)(param_7 + iVar13 * 4);
      uVar1 = iVar4 / 2;
      uVar2 = iVar4 - (iVar4 >> 0x1f) >> 0x1f;
      iVar4 = (uVar1 ^ uVar2) - uVar2;
      uVar2 = iVar7 - (iVar7 >> 0x1f) >> 0x1f;
      iVar8 = (iVar7 / 2 ^ uVar2) - uVar2;
      if (iVar8 <= iVar4) {
        iVar4 = iVar8;
      }
      if (iVar4 != 0) {
        puVar9 = puVar10 + iVar4;
        iVar4 = 0;
        do {
          puVar3 = (ushort *)(iVar11 + -2);
          puVar5 = puVar10;
          do {
            puVar6 = puVar5 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar5 << 8 | *puVar5 >> 8;
            puVar5 = puVar6;
          } while (puVar9 != puVar6);
          iVar4 = iVar4 + 1;
          puVar10 = puVar10 + uVar1;
          iVar11 = iVar11 + (iVar7 / 2) * 2;
          puVar9 = puVar9 + uVar1;
        } while (iVar4 != iVar12);
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 4);
  return param_5;
}
