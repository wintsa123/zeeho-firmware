// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fff、0xffff、0x8000。
// 名称：FUN_ram_02d39784
// 地址：0x2d39784
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d39784(int param_1,uint *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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

  uVar5 = -*param_3 & 0x3fff;
  uVar6 = -param_3[1] & 0x3fff;
  iVar11 = (int)(short)(-*param_3 >> 0xe);
  iVar12 = (int)(short)(-param_3[1] >> 0xe);
  for (iVar13 = 0; iVar13 < param_6; iVar13 = iVar13 + 1) {
    iVar9 = (int)*(short *)(param_1 + iVar13 * 4);
    iVar10 = (int)*param_2 >> 0x10;
    uVar1 = *param_2 & 0xffff;
    uVar3 = (((int)(uVar1 * iVar9) >> 0x10) + iVar10 * iVar9 + *param_4) * 4;
    iVar8 = (int)*(short *)(param_1 + iVar13 * 4 + 2);
    uVar1 = (((int)(uVar1 * iVar8) >> 0x10) + iVar10 * iVar8 + param_4[2]) * 4;
    uVar7 = uVar1 & 0xffff;
    iVar14 = (int)uVar1 >> 0x10;
    uVar4 = uVar3 & 0xffff;
    iVar15 = (int)uVar3 >> 0x10;
    iVar17 = (((int)(((int)(uVar4 * uVar5) >> 0x10) + iVar15 * uVar5) >> 0xd) + 1 >> 1) + param_4[1]
             + ((int)(uVar4 * iVar11) >> 0x10) + iVar15 * iVar11;
    iVar16 = (((int)(((int)(uVar7 * uVar5) >> 0x10) + iVar14 * uVar5) >> 0xd) + 1 >> 1) + param_4[3]
             + ((int)(uVar7 * iVar11) >> 0x10) + iVar14 * iVar11;
    *param_4 = iVar17;
    param_4[2] = iVar16;
    iVar10 = (int)(uVar3 + 0x3fff) >> 0xe;
    *param_4 = ((int)((param_2[1] & 0xffff) * iVar9) >> 0x10) + ((int)param_2[1] >> 0x10) * iVar9 +
               iVar17;
    param_4[2] = ((int)((param_2[1] & 0xffff) * iVar8) >> 0x10) + ((int)param_2[1] >> 0x10) * iVar8
                 + iVar16;
    iVar15 = (((int)(((int)(uVar4 * uVar6) >> 0x10) + iVar15 * uVar6) >> 0xd) + 1 >> 1) +
             ((int)(uVar4 * iVar12) >> 0x10) + iVar15 * iVar12;
    iVar14 = (((int)(((int)(uVar7 * uVar6) >> 0x10) + iVar14 * uVar6) >> 0xd) + 1 >> 1) +
             ((int)(uVar7 * iVar12) >> 0x10) + iVar14 * iVar12;
    param_4[1] = iVar15;
    param_4[3] = iVar14;
    param_4[1] = iVar15 + ((int)((param_2[2] & 0xffff) * iVar9) >> 0x10) +
                          ((int)param_2[2] >> 0x10) * iVar9;
    param_4[3] = iVar14 + ((int)((param_2[2] & 0xffff) * iVar8) >> 0x10) +
                          ((int)param_2[2] >> 0x10) * iVar8;
    if (iVar10 < 0x8000) {
      if (iVar10 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar10;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    iVar10 = (int)(uVar1 + 0x3fff) >> 0xe;
    *(undefined2 *)(param_5 + iVar13 * 4) = uVar2;
    if (iVar10 < 0x8000) {
      if (iVar10 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar10;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    *(undefined2 *)(iVar13 * 4 + param_5 + 2) = uVar2;
  }
  return;
}
