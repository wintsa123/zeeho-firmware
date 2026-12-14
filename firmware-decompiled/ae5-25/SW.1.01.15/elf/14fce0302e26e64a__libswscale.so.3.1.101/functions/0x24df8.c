// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024df8
// 地址：0x24df8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00024df8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,char *param_10,uint param_11,
                 int param_12)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int *piVar7;
  int *piVar6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int local_70;
  int local_6c;
  int local_68;

  if ((int)param_11 < 1) {
    iVar11 = 0;
    local_6c = 0;
    local_68 = 0;
    local_70 = 0;
  }
  else {
    uVar2 = param_12 * 0xed;
    uVar18 = 0;
    uVar3 = param_12 * 0x6db4;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    do {
      if (param_4 < 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0x200;
        psVar5 = (short *)(param_2 + -2);
        piVar12 = param_3;
        do {
          piVar6 = piVar12 + 1;
          psVar5 = psVar5 + 1;
          iVar11 = (int)*(short *)(*piVar12 + uVar18 * 2) * (int)*psVar5 + iVar11;
          piVar12 = piVar6;
        } while (param_3 + param_4 != piVar6);
        iVar11 = iVar11 >> 10;
      }
      if (param_8 < 1) {
        iVar1 = -0x10000;
        iVar9 = iVar1;
      }
      else {
        iVar1 = -0x3fffe00;
        psVar5 = (short *)(param_5 + -2);
        piVar12 = (int *)(param_7 + -4);
        iVar9 = -0x3fffe00;
        piVar6 = param_6;
        do {
          piVar7 = piVar6 + 1;
          piVar12 = piVar12 + 1;
          psVar5 = psVar5 + 1;
          iVar9 = (int)*(short *)(*piVar6 + uVar18 * 2) * (int)*psVar5 + iVar9;
          iVar1 = (int)*psVar5 * (int)*(short *)(*piVar12 + uVar18 * 2) + iVar1;
          piVar6 = piVar7;
        } while (piVar7 != param_6 + param_8);
        iVar1 = iVar1 >> 10;
        iVar9 = iVar9 >> 10;
      }
      iVar11 = *(int *)(param_1 + 0x3c48) * (iVar11 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar19 = *(int *)(param_1 + 0x3c4c) * iVar1 + iVar11;
      uVar8 = *(int *)(param_1 + 0x3c58) * iVar9 + iVar11;
      uVar10 = *(int *)(param_1 + 0x3c54) * iVar9 + *(int *)(param_1 + 0x3c50) * iVar1 + iVar11;
      if (((uVar19 | uVar8 | uVar10) & 0xc0000000) != 0) {
        if ((uVar19 & 0xc0000000) != 0) {
          uVar19 = (int)-uVar19 >> 0x1f & 0x3fffffff;
        }
        if ((uVar10 & 0xc0000000) != 0) {
          uVar10 = (int)-uVar10 >> 0x1f & 0x3fffffff;
        }
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar11 = (int)(((int)uVar10 >> 0x13) + (uVar3 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar15 = UnsignedSaturate(iVar11,2);
        UnsignedDoesSaturate(iVar11,2);
        iVar11 = (int)(((int)uVar8 >> 0x15) + (uVar3 + 0xfce & 0xff) + -0x100) >> 8;
        iVar1 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
        iVar11 = (int)((uVar3 & 0xff) + ((int)uVar19 >> 0x15) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar11 = (int)(((uVar18 + 0x11 ^ uVar2) * 0x5a800000 >> 0x18) + ((int)uVar10 >> 0x13) +
                      -0x100) >> 8;
        iVar15 = UnsignedSaturate(iVar11,2);
        UnsignedDoesSaturate(iVar11,2);
        iVar11 = (int)(((uVar18 + 0x22 ^ uVar2) * 0x5a800000 >> 0x18) + ((int)uVar8 >> 0x15) +
                      -0x100) >> 8;
        iVar1 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
        iVar11 = (int)(((uVar2 ^ uVar18) * 0x5a800000 >> 0x18) + ((int)uVar19 >> 0x15) + -0x100) >>
                 8;
        iVar9 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
      }
      else {
        iVar16 = uVar18 * 4 + 4;
        iVar11 = uVar18 * 4 + 8;
        iVar13 = *(int *)(param_1 + 0x3be8);
        iVar9 = *(int *)(param_1 + 0x3be0);
        iVar14 = *(int *)(param_1 + 0x3be4);
        iVar17 = *(int *)(iVar14 + iVar16);
        iVar15 = *(int *)(iVar14 + iVar11);
        iVar1 = *(int *)(iVar14 + uVar18 * 4);
        iVar4 = (*(int *)(iVar9 + iVar11) * 3 +
                 local_70 * 7 + *(int *)(iVar9 + uVar18 * 4) + *(int *)(iVar9 + iVar16) * 5 >> 4) +
                ((int)uVar19 >> 0x16);
        iVar16 = (*(int *)(iVar13 + iVar11) * 3 +
                  *(int *)(iVar13 + uVar18 * 4) + local_68 * 7 + *(int *)(iVar13 + iVar16) * 5 >> 4)
                 + ((int)uVar8 >> 0x16);
        *(int *)(iVar9 + uVar18 * 4) = local_70;
        iVar17 = (iVar15 * 3 + iVar17 * 5 + local_6c * 7 + iVar1 >> 4) + ((int)uVar10 >> 0x16);
        iVar11 = iVar4 >> 7;
        iVar9 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
        iVar11 = iVar16 >> 7;
        iVar1 = UnsignedSaturate(iVar11,1);
        UnsignedDoesSaturate(iVar11,1);
        iVar11 = iVar17 >> 6;
        iVar15 = UnsignedSaturate(iVar11,2);
        UnsignedDoesSaturate(iVar11,2);
        *(int *)(iVar14 + uVar18 * 4) = local_6c;
        local_70 = iVar4 + iVar9 * -0xff;
        *(int *)(iVar13 + uVar18 * 4) = local_68;
        local_6c = iVar17 + iVar15 * -0x55;
        local_68 = iVar16 + iVar1 * -0xff;
      }
      uVar18 = uVar18 + 1;
      uVar3 = uVar3 + 0x77;
      *param_10 = (char)iVar9 + ((char)iVar15 + (char)iVar1 * '\x04') * '\x02';
      param_10 = param_10 + 1;
    } while (param_11 != uVar18);
    iVar11 = param_11 << 2;
  }
  iVar9 = *(int *)(param_1 + 0x3be4);
  iVar1 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar11) = local_70;
  *(int *)(iVar9 + iVar11) = local_6c;
  *(int *)(iVar1 + iVar11) = local_68;
  return;
}
