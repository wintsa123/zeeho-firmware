// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b7e8
// 地址：0x2b7e8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0002b7e8(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;

  iVar15 = 0x10;
  iVar7 = 0;
  do {
    iVar19 = (uint)*param_1 - (uint)*param_3;
    pbVar5 = param_1 + 2;
    iVar11 = (uint)param_1[1] - (uint)param_3[1];
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    uVar1 = (int)((uint)*pbVar5 - (uint)param_3[2]) >> 0x1f;
    iVar8 = (uint)param_1[3] - (uint)param_3[3];
    iVar16 = (uint)param_1[4] - (uint)param_3[4];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar13 = (uint)param_1[5] - (uint)param_3[5];
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar17 = (uint)param_1[6] - (uint)param_3[6];
    pbVar4 = param_1 + 8;
    iVar12 = (uint)param_1[7] - (uint)param_3[7];
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    uVar2 = (int)((uint)*pbVar4 - (uint)param_3[8]) >> 0x1f;
    iVar9 = (uint)param_1[9] - (uint)param_3[9];
    iVar18 = (uint)param_1[10] - (uint)param_3[10];
    iVar21 = (uint)param_1[0xb] - (uint)param_3[0xb];
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar20 = (uint)param_1[0xc] - (uint)param_3[0xc];
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    iVar14 = (uint)param_1[0xd] - (uint)param_3[0xd];
    pbVar6 = param_1 + 0xf;
    iVar10 = (uint)param_1[0xe] - (uint)param_3[0xe];
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar15 = iVar15 + -1;
    uVar3 = (int)((uint)*pbVar6 - (uint)param_3[0xf]) >> 0x1f;
    param_1 = param_1 + param_2;
    iVar7 = (((uint)*pbVar6 - (uint)param_3[0xf] ^ uVar3) - uVar3) +
            iVar14 + iVar20 + iVar21 + iVar18 + iVar9 + iVar12 + iVar13 + iVar8 + iVar11 + iVar7 +
                                                  iVar19 + (((uint)*pbVar5 - (uint)param_3[2] ^
                                                            uVar1) - uVar1) + iVar16 + iVar17 +
                                                  (((uint)*pbVar4 - (uint)param_3[8] ^ uVar2) -
                                                  uVar2) + iVar10;
    param_3 = param_3 + param_4;
  } while (iVar15 != 0);
  return iVar7;
}
