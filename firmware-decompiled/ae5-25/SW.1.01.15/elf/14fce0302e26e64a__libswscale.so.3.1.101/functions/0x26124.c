// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，操作全局量 LAB_000266f2、LAB_000266cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026124
// 地址：0x26124
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00026124(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,char *param_6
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
  uint uVar13;
  int iVar14;
  int local_78;
  int local_74;
  int local_70;
  short *local_68;
  short *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;

  if (param_8 < 0x800) {
    if ((int)param_7 < 1) {
LAB_000266f2:
      iVar2 = 0;
      local_74 = 0;
      local_70 = 0;
      local_78 = 0;
      goto LAB_000266cc;
    }
    uVar10 = param_9 * 0xed;
    local_64 = (short *)(param_2 + -2);
    local_68 = (short *)(*param_3 + -2);
    local_60 = (short *)(*param_4 + -2);
    uVar11 = param_9 * 0x6db4;
    uVar13 = 0;
    local_74 = 0;
    local_70 = 0;
    local_78 = 0;
    do {
      local_64 = local_64 + 1;
      local_60 = local_60 + 1;
      iVar9 = (*local_60 + -0x4000) * 4;
      local_68 = local_68 + 1;
      iVar2 = *(int *)(param_1 + 0x3c48) * (*local_64 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar7 = (*local_68 + -0x4000) * 4;
      uVar12 = *(int *)(param_1 + 0x3c4c) * iVar9 + iVar2;
      uVar5 = *(int *)(param_1 + 0x3c58) * iVar7 + iVar2;
      uVar8 = *(int *)(param_1 + 0x3c54) * iVar7 + *(int *)(param_1 + 0x3c50) * iVar9 + iVar2;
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
        iVar2 = (int)(((int)uVar8 >> 0x13) + (uVar11 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        iVar2 = (int)(((int)uVar5 >> 0x15) + (uVar11 + 0xfce & 0xff) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = (int)((uVar11 & 0xff) + ((int)uVar12 >> 0x15) + -0x100) >> 8;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar2 = (int)(((uVar13 + 0x11 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar8 >> 0x13) +
                     -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        iVar2 = (int)(((uVar13 + 0x22 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar5 >> 0x15) +
                     -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = (int)(((uVar10 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x15) + -0x100) >>
                8;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
      }
      else {
        iVar14 = uVar13 * 4 + 4;
        iVar2 = uVar13 * 4 + 8;
        iVar9 = *(int *)(param_1 + 0x3be0);
        iVar3 = *(int *)(param_1 + 0x3be8);
        iVar7 = *(int *)(param_1 + 0x3be4);
        iVar1 = (*(int *)(iVar9 + iVar2) * 3 +
                 local_78 * 7 + *(int *)(iVar9 + uVar13 * 4) + *(int *)(iVar9 + iVar14) * 5 >> 4) +
                ((int)uVar12 >> 0x16);
        iVar4 = (local_70 * 7 + *(int *)(iVar3 + uVar13 * 4) + *(int *)(iVar3 + iVar14) * 5 +
                 *(int *)(iVar3 + iVar2) * 3 >> 4) + ((int)uVar5 >> 0x16);
        iVar6 = (*(int *)(iVar7 + iVar14) * 5 + local_74 * 7 + *(int *)(iVar7 + uVar13 * 4) +
                 *(int *)(iVar7 + iVar2) * 3 >> 4) + ((int)uVar8 >> 0x16);
        *(int *)(iVar9 + uVar13 * 4) = local_78;
        iVar2 = iVar1 >> 7;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        *(int *)(iVar7 + uVar13 * 4) = local_74;
        iVar2 = iVar4 >> 7;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = iVar6 >> 6;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        local_78 = iVar1 + iVar14 * -0xff;
        local_74 = iVar6 + iVar7 * -0x55;
        *(int *)(iVar3 + uVar13 * 4) = local_70;
        local_70 = iVar4 + iVar9 * -0xff;
      }
      uVar13 = uVar13 + 1;
      uVar11 = uVar11 + 0x77;
      *param_6 = (char)iVar9 + ((char)iVar7 + (char)iVar14 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
  }
  else {
    if ((int)param_7 < 1) goto LAB_000266f2;
    uVar10 = param_9 * 0xed;
    uVar11 = param_9 * 0x6db4;
    local_60 = (short *)(param_3[1] + -2);
    local_64 = (short *)(*param_4 + -2);
    local_68 = (short *)(param_4[1] + -2);
    local_58 = (short *)(param_2 + -2);
    uVar13 = 0;
    local_5c = (short *)(*param_3 + -2);
    local_74 = 0;
    local_70 = 0;
    local_78 = 0;
    do {
      local_58 = local_58 + 1;
      local_64 = local_64 + 1;
      local_68 = local_68 + 1;
      iVar2 = *(int *)(param_1 + 0x3c48) * (*local_58 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar9 = ((int)*local_64 + (int)*local_68 + -0x8000) * 2;
      local_5c = local_5c + 1;
      local_60 = local_60 + 1;
      iVar7 = ((int)*local_60 + (int)*local_5c + -0x8000) * 2;
      uVar12 = *(int *)(param_1 + 0x3c4c) * iVar9 + iVar2;
      uVar5 = *(int *)(param_1 + 0x3c58) * iVar7 + iVar2;
      uVar8 = *(int *)(param_1 + 0x3c54) * iVar7 + *(int *)(param_1 + 0x3c50) * iVar9 + iVar2;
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
        iVar2 = (int)(((int)uVar8 >> 0x13) + (uVar11 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        iVar2 = (int)(((int)uVar5 >> 0x15) + (uVar11 + 0xfce & 0xff) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = (int)((uVar11 & 0xff) + ((int)uVar12 >> 0x15) + -0x100) >> 8;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar2 = (int)(((uVar13 + 0x11 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar8 >> 0x13) +
                     -0x100) >> 8;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        iVar2 = (int)(((uVar13 + 0x22 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar5 >> 0x15) +
                     -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = (int)(((uVar10 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x15) + -0x100) >>
                8;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
      }
      else {
        iVar14 = uVar13 * 4 + 4;
        iVar9 = *(int *)(param_1 + 0x3be0);
        iVar7 = *(int *)(param_1 + 0x3be4);
        iVar2 = uVar13 * 4 + 8;
        iVar3 = *(int *)(param_1 + 0x3be8);
        iVar1 = (*(int *)(iVar9 + iVar2) * 3 +
                 local_78 * 7 + *(int *)(iVar9 + uVar13 * 4) + *(int *)(iVar9 + iVar14) * 5 >> 4) +
                ((int)uVar12 >> 0x16);
        iVar4 = (local_70 * 7 + *(int *)(iVar3 + uVar13 * 4) + *(int *)(iVar3 + iVar14) * 5 +
                 *(int *)(iVar3 + iVar2) * 3 >> 4) + ((int)uVar5 >> 0x16);
        iVar6 = (*(int *)(iVar7 + iVar14) * 5 + local_74 * 7 + *(int *)(iVar7 + uVar13 * 4) +
                 *(int *)(iVar7 + iVar2) * 3 >> 4) + ((int)uVar8 >> 0x16);
        *(int *)(iVar9 + uVar13 * 4) = local_78;
        iVar2 = iVar1 >> 7;
        iVar14 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        iVar2 = iVar4 >> 7;
        iVar9 = UnsignedSaturate(iVar2,1);
        UnsignedDoesSaturate(iVar2,1);
        *(int *)(iVar7 + uVar13 * 4) = local_74;
        iVar2 = iVar6 >> 6;
        iVar7 = UnsignedSaturate(iVar2,2);
        UnsignedDoesSaturate(iVar2,2);
        local_78 = iVar1 + iVar14 * -0xff;
        local_74 = iVar6 + iVar7 * -0x55;
        *(int *)(iVar3 + uVar13 * 4) = local_70;
        local_70 = iVar4 + iVar9 * -0xff;
      }
      uVar13 = uVar13 + 1;
      uVar11 = uVar11 + 0x77;
      *param_6 = (char)iVar9 + ((char)iVar7 + (char)iVar14 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
  }
  iVar2 = param_7 << 2;
LAB_000266cc:
  iVar7 = *(int *)(param_1 + 0x3be4);
  iVar9 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar2) = local_78;
  *(int *)(iVar7 + iVar2) = local_74;
  *(int *)(iVar9 + iVar2) = local_70;
  return;
}
