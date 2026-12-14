// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，操作全局量 LAB_00025a6e、LAB_00025a48，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002549c
// 地址：0x2549c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002549c(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,char *param_6
                 ,uint param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int local_7c;
  int local_78;
  int local_74;
  short *local_68;
  short *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;

  if (param_8 < 0x800) {
    if ((int)param_7 < 1) {
LAB_00025a6e:
      iVar3 = 0;
      local_78 = 0;
      local_74 = 0;
      local_7c = 0;
      goto LAB_00025a48;
    }
    uVar10 = param_9 * 0xed;
    local_64 = (short *)(param_2 + -2);
    uVar11 = param_9 * 0x6db4;
    uVar14 = 0;
    local_68 = (short *)(*param_3 + -2);
    local_78 = 0;
    local_74 = 0;
    local_60 = (short *)(*param_4 + -2);
    local_7c = 0;
    do {
      local_64 = local_64 + 1;
      local_60 = local_60 + 1;
      iVar9 = (*local_60 + -0x4000) * 4;
      local_68 = local_68 + 1;
      iVar3 = *(int *)(param_1 + 0x3c48) * (*local_64 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar7 = (*local_68 + -0x4000) * 4;
      uVar12 = *(int *)(param_1 + 0x3c4c) * iVar9 + iVar3;
      uVar5 = *(int *)(param_1 + 0x3c58) * iVar7 + iVar3;
      uVar8 = *(int *)(param_1 + 0x3c54) * iVar7 + *(int *)(param_1 + 0x3c50) * iVar9 + iVar3;
      if (((uVar12 | uVar5 | uVar8) & 0xc0000000) != 0) {
        if ((uVar12 & 0xc0000000) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x3fffffff;
        }
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar3 = (int)(((int)uVar8 >> 0x13) + (uVar11 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((int)uVar5 >> 0x15) + (uVar11 + 0xfce & 0xff) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)((uVar11 & 0xff) + ((int)uVar12 >> 0x15) + -0x100) >> 8;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar3 = (int)(((uVar14 + 0x11 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar8 >> 0x13) +
                     -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((uVar14 + 0x22 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar5 >> 0x15) +
                     -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)(((uVar10 ^ uVar14) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x15) + -0x100) >>
                8;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else {
        iVar9 = uVar14 * 4 + 4;
        iVar1 = *(int *)(param_1 + 0x3be8);
        iVar7 = *(int *)(param_1 + 0x3be0);
        iVar13 = *(int *)(param_1 + 0x3be4);
        iVar3 = uVar14 * 4 + 8;
        iVar2 = (*(int *)(iVar7 + iVar3) * 3 +
                 local_7c * 7 + *(int *)(iVar7 + uVar14 * 4) + *(int *)(iVar7 + iVar9) * 5 >> 4) +
                ((int)uVar12 >> 0x16);
        iVar4 = (local_74 * 7 + *(int *)(iVar1 + uVar14 * 4) + *(int *)(iVar1 + iVar9) * 5 +
                 *(int *)(iVar1 + iVar3) * 3 >> 4) + ((int)uVar5 >> 0x16);
        iVar6 = (*(int *)(iVar13 + iVar9) * 5 + local_78 * 7 + *(int *)(iVar13 + uVar14 * 4) +
                 *(int *)(iVar13 + iVar3) * 3 >> 4) + ((int)uVar8 >> 0x16);
        *(int *)(iVar7 + uVar14 * 4) = local_7c;
        iVar3 = iVar4 >> 7;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        *(int *)(iVar13 + uVar14 * 4) = local_78;
        iVar3 = iVar6 >> 6;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = iVar2 >> 7;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        local_78 = iVar6 + iVar7 * -0x55;
        local_7c = iVar2 + iVar13 * -0xff;
        *(int *)(iVar1 + uVar14 * 4) = local_74;
        local_74 = iVar4 + iVar9 * -0xff;
      }
      uVar14 = uVar14 + 1;
      uVar11 = uVar11 + 0x77;
      *param_6 = (char)iVar13 + ((char)iVar7 + (char)iVar9 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar14);
  }
  else {
    if ((int)param_7 < 1) goto LAB_00025a6e;
    uVar10 = param_9 * 0xed;
    local_60 = (short *)(param_3[1] + -2);
    local_64 = (short *)(*param_4 + -2);
    local_68 = (short *)(param_4[1] + -2);
    local_58 = (short *)(param_2 + -2);
    local_5c = (short *)(*param_3 + -2);
    uVar11 = param_9 * 0x6db4;
    uVar14 = 0;
    local_78 = 0;
    local_74 = 0;
    local_7c = 0;
    do {
      local_58 = local_58 + 1;
      local_64 = local_64 + 1;
      local_68 = local_68 + 1;
      iVar3 = *(int *)(param_1 + 0x3c48) * (*local_58 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar9 = ((int)*local_64 + (int)*local_68 + -0x8000) * 2;
      local_5c = local_5c + 1;
      local_60 = local_60 + 1;
      iVar7 = ((int)*local_60 + (int)*local_5c + -0x8000) * 2;
      uVar12 = *(int *)(param_1 + 0x3c4c) * iVar9 + iVar3;
      uVar5 = *(int *)(param_1 + 0x3c58) * iVar7 + iVar3;
      uVar8 = *(int *)(param_1 + 0x3c54) * iVar7 + *(int *)(param_1 + 0x3c50) * iVar9 + iVar3;
      if (((uVar12 | uVar5 | uVar8) & 0xc0000000) != 0) {
        if ((uVar12 & 0xc0000000) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x3fffffff;
        }
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar3 = (int)(((int)uVar8 >> 0x13) + (uVar11 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((int)uVar5 >> 0x15) + (uVar11 + 0xfce & 0xff) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)((uVar11 & 0xff) + ((int)uVar12 >> 0x15) + -0x100) >> 8;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar3 = (int)(((uVar14 + 0x11 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar8 >> 0x13) +
                     -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((uVar14 + 0x22 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar5 >> 0x15) +
                     -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)(((uVar10 ^ uVar14) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x15) + -0x100) >>
                8;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else {
        iVar9 = uVar14 * 4 + 4;
        iVar1 = *(int *)(param_1 + 0x3be8);
        iVar7 = *(int *)(param_1 + 0x3be0);
        iVar13 = *(int *)(param_1 + 0x3be4);
        iVar3 = uVar14 * 4 + 8;
        iVar2 = (*(int *)(iVar7 + iVar3) * 3 +
                 local_7c * 7 + *(int *)(iVar7 + uVar14 * 4) + *(int *)(iVar7 + iVar9) * 5 >> 4) +
                ((int)uVar12 >> 0x16);
        iVar4 = (local_74 * 7 + *(int *)(iVar1 + uVar14 * 4) + *(int *)(iVar1 + iVar9) * 5 +
                 *(int *)(iVar1 + iVar3) * 3 >> 4) + ((int)uVar5 >> 0x16);
        iVar6 = (*(int *)(iVar13 + iVar9) * 5 + local_78 * 7 + *(int *)(iVar13 + uVar14 * 4) +
                 *(int *)(iVar13 + iVar3) * 3 >> 4) + ((int)uVar8 >> 0x16);
        *(int *)(iVar7 + uVar14 * 4) = local_7c;
        iVar3 = iVar4 >> 7;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        *(int *)(iVar13 + uVar14 * 4) = local_78;
        iVar3 = iVar6 >> 6;
        iVar7 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = iVar2 >> 7;
        iVar13 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        local_78 = iVar6 + iVar7 * -0x55;
        local_7c = iVar2 + iVar13 * -0xff;
        *(int *)(iVar1 + uVar14 * 4) = local_74;
        local_74 = iVar4 + iVar9 * -0xff;
      }
      uVar14 = uVar14 + 1;
      uVar11 = uVar11 + 0x77;
      *param_6 = (char)iVar13 + ((char)iVar7 + (char)iVar9 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar14);
  }
  iVar3 = param_7 << 2;
LAB_00025a48:
  iVar7 = *(int *)(param_1 + 0x3be4);
  iVar9 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar3) = local_7c;
  *(int *)(iVar7 + iVar3) = local_78;
  *(int *)(iVar9 + iVar3) = local_74;
  return;
}
