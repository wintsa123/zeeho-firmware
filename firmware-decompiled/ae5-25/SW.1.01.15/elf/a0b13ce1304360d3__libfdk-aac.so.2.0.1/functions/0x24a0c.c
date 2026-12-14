// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00024a6e、LAB_00024a9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024a0c
// 地址：0x24a0c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00024a0c(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  int iVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;

  iVar6 = *(int *)(param_1 + 0x544);
  if (*(byte *)(iVar6 + 0x5014) == 0) {
    return;
  }
  iVar17 = 0;
  psVar7 = (short *)(iVar6 + 0x5154);
  iVar16 = 0;
  uVar19 = (uint)*(byte *)(iVar6 + 0x5015);
  iVar22 = 0;
  iVar21 = 0;
  iVar15 = 0;
  iVar14 = 0;
  iVar20 = 0;
  psVar9 = psVar7;
  do {
    if (uVar19 != 0) {
      pbVar12 = (byte *)(*(int *)(param_1 + 0x540) + 0x200 + uVar19 + iVar17);
      pbVar5 = (byte *)(iVar17 + 0x200 + *(int *)(param_1 + 0x540));
      psVar8 = psVar9;
      do {
        while( true ) {
          pbVar4 = pbVar5 + 1;
          uVar10 = (uint)*pbVar5;
          pbVar5 = pbVar4;
          if (uVar10 != 0xd) break;
          iVar15 = iVar15 + *psVar8;
          iVar21 = iVar21 + psVar8[0x80];
LAB_00024a6e:
          psVar8 = psVar8 + 1;
          if (pbVar4 == pbVar12) goto LAB_00024a9c;
        }
        if (uVar10 < 0xe) {
          if (uVar10 != 0) goto LAB_00024b18;
          goto LAB_00024a6e;
        }
        if (1 < uVar10 - 0xe) {
LAB_00024b18:
          iVar22 = iVar22 + *psVar8;
          iVar16 = iVar16 + psVar8[0x80];
          goto LAB_00024a6e;
        }
        sVar2 = *psVar8;
        psVar1 = psVar8 + 0x80;
        psVar8 = psVar8 + 1;
        iVar20 = iVar20 + sVar2;
        iVar14 = iVar14 + *psVar1;
      } while (pbVar4 != pbVar12);
    }
LAB_00024a9c:
    iVar17 = iVar17 + 0x10;
    psVar9 = psVar9 + 0x10;
  } while (iVar17 != (uint)*(byte *)(iVar6 + 0x5014) << 4);
  iVar18 = 0;
  iVar17 = 0;
  do {
    if (uVar19 != 0) {
      iVar13 = *(int *)(param_1 + 0x540) + iVar17;
      iVar3 = -*(int *)(param_1 + 0x540);
      psVar9 = psVar7;
      iVar11 = iVar13;
      do {
        uVar19 = (uint)*(byte *)(iVar11 + 0x200);
        if (uVar19 == 0xd) {
          if (iVar15 < iVar21) {
LAB_00024b00:
            *(short *)(iVar3 + iVar11 * 2) = *psVar9;
          }
          else {
            *(short *)(iVar3 + iVar11 * 2) = psVar9[0x80];
          }
        }
        else {
          if (uVar19 < 0xe) {
            if (uVar19 == 0) goto LAB_00024ada;
LAB_00024b26:
            if (iVar22 < iVar16) goto LAB_00024b00;
          }
          else {
            if (1 < uVar19 - 0xe) goto LAB_00024b26;
            if (iVar20 < iVar14) goto LAB_00024b00;
          }
          *(short *)(iVar3 + iVar11 * 2) = psVar9[0x80];
        }
LAB_00024ada:
        iVar11 = iVar11 + 1;
        psVar9 = psVar9 + 1;
      } while (iVar11 - iVar13 < (int)(uint)*(byte *)(iVar6 + 0x5015));
    }
    iVar18 = iVar18 + 1;
    iVar17 = iVar17 + 0x10;
    psVar7 = psVar7 + 0x10;
    if ((int)(uint)*(byte *)(iVar6 + 0x5014) <= iVar18) {
      return;
    }
    uVar19 = (uint)*(byte *)(iVar6 + 0x5015);
  } while( true );
}
