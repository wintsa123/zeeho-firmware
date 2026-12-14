// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00151acc
// 地址：0x151acc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00151acc(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int local_2c;

  iVar10 = (int)param_2 >> 1;
  param_2 = param_2 & 0xfffffffe;
  param_4 = param_4 * 0x40;
  pcVar7 = (char *)(param_5 + -1);
  do {
    pcVar7 = pcVar7 + 1;
    iVar5 = *pcVar7 * 0x40;
    if (-1 < iVar5) {
      iVar3 = *pcVar7 * -0x40;
      puVar8 = (ushort *)(param_1 + -2);
      puVar9 = (ushort *)(param_1 - param_2);
      do {
        uVar6 = (uint)*puVar9;
        puVar8 = puVar8 + 1;
        uVar4 = (uint)*puVar8;
        iVar11 = uVar6 - uVar4;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar11 < param_3 * 0x40) {
          uVar13 = (uint)puVar8[iVar10 * -2];
          iVar11 = uVar13 - uVar6;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar11 < param_4) {
            uVar1 = *(ushort *)((int)puVar8 + param_2);
            uVar12 = (uint)uVar1;
            iVar11 = uVar12 - uVar4;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (iVar11 < param_4) {
              iVar11 = puVar8[iVar10 * -3] - uVar6;
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              uVar2 = puVar8[iVar10 * 2];
              if (iVar11 < param_4) {
                if (iVar5 != 0) {
                  iVar11 = ((uint)puVar8[iVar10 * -3] + (uVar6 + uVar4 + 1 >> 1) >> 1) - uVar13;
                  local_2c = iVar3;
                  if ((iVar3 <= iVar11) && (local_2c = iVar11, iVar5 <= iVar11)) {
                    local_2c = iVar5;
                  }
                  puVar8[iVar10 * -2] = (short)local_2c + puVar8[iVar10 * -2];
                }
                iVar11 = iVar5 + 1;
              }
              else {
                iVar11 = iVar5;
              }
              iVar14 = uVar2 - uVar4;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar14 < param_4) {
                if (iVar5 != 0) {
                  iVar14 = ((uint)uVar2 + (uVar6 + uVar4 + 1 >> 1) >> 1) - uVar12;
                  local_2c = iVar3;
                  if ((iVar3 <= iVar14) && (local_2c = iVar14, iVar5 <= iVar14)) {
                    local_2c = iVar5;
                  }
                  *(ushort *)((int)puVar8 + param_2) = (short)local_2c + uVar1;
                }
                iVar11 = iVar11 + 1;
              }
              iVar15 = -iVar11;
              iVar14 = (int)((uVar13 - uVar12) + (uVar4 - uVar6) * 4 + 4) >> 3;
              if ((-iVar14 == iVar11 || iVar15 < iVar14) && (iVar15 = iVar14, iVar11 <= iVar14)) {
                iVar15 = iVar11;
              }
              uVar6 = uVar6 + iVar15;
              uVar13 = uVar4 - iVar15;
              if ((uVar6 & 0xffffc000) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f & 0x3fff;
              }
              *puVar9 = (ushort)uVar6;
              if ((uVar13 & 0xffffc000) != 0) {
                uVar13 = (int)(iVar15 - uVar4) >> 0x1f & 0x3fff;
              }
              *puVar8 = (ushort)uVar13;
            }
          }
        }
        puVar9 = puVar9 + 1;
      } while ((ushort *)(param_1 + 6) != puVar8);
    }
    param_1 = param_1 + 8;
  } while ((char *)(param_5 + 3) != pcVar7);
  return;
}
