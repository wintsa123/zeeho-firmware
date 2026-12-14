// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002514c
// 地址：0x2514c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002514c(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 char *param_6,uint param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  short *local_94;
  short *local_90;
  short *local_8c;
  short *local_88;
  short *local_84;
  short *local_80;
  int local_60;
  int local_5c;
  int local_58;

  if ((int)param_7 < 1) {
    iVar3 = 0;
    local_5c = 0;
    local_58 = 0;
    local_60 = 0;
  }
  else {
    uVar10 = param_10 * 0xed;
    local_8c = (short *)(param_4[1] + -2);
    uVar14 = param_10 * 0x6db4;
    local_94 = (short *)(*param_2 + -2);
    local_90 = (short *)(param_2[1] + -2);
    local_80 = (short *)(*param_3 + -2);
    local_84 = (short *)(param_3[1] + -2);
    local_88 = (short *)(*param_4 + -2);
    uVar13 = 0;
    local_5c = 0;
    local_58 = 0;
    local_60 = 0;
    do {
      local_90 = local_90 + 1;
      local_94 = local_94 + 1;
      local_8c = local_8c + 1;
      local_84 = local_84 + 1;
      local_88 = local_88 + 1;
      iVar9 = (0x1000 - param_9) * (int)*local_88 + param_9 * *local_8c + -0x4000000 >> 10;
      local_80 = local_80 + 1;
      iVar3 = *(int *)(param_1 + 0x3c48) *
              (((0x1000 - param_8) * (int)*local_94 + param_8 * *local_90 >> 10) -
              *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar6 = (0x1000 - param_9) * (int)*local_80 + param_9 * *local_84 + -0x4000000 >> 10;
      uVar12 = *(int *)(param_1 + 0x3c4c) * iVar9 + iVar3;
      uVar4 = *(int *)(param_1 + 0x3c58) * iVar6 + iVar3;
      uVar7 = *(int *)(param_1 + 0x3c54) * iVar6 + *(int *)(param_1 + 0x3c50) * iVar9 + iVar3;
      if (((uVar12 | uVar4 | uVar7) & 0xc0000000) != 0) {
        if ((uVar12 & 0xc0000000) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x3fffffff;
        }
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        if ((uVar4 & 0xc0000000) != 0) {
          uVar4 = (int)-uVar4 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar3 = (int)(((int)uVar7 >> 0x13) + (uVar14 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar6 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((int)uVar4 >> 0x15) + (uVar14 + 0xfce & 0xff) + -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)((uVar14 & 0xff) + ((int)uVar12 >> 0x15) + -0x100) >> 8;
        iVar11 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar3 = (int)(((uVar13 + 0x11 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar7 >> 0x13) +
                     -0x100) >> 8;
        iVar6 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = (int)(((uVar13 + 0x22 ^ uVar10) * 0x5a800000 >> 0x18) + ((int)uVar4 >> 0x15) +
                     -0x100) >> 8;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        iVar3 = (int)(((uVar10 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x15) + -0x100) >>
                8;
        iVar11 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
      }
      else {
        iVar9 = uVar13 * 4 + 4;
        iVar8 = *(int *)(param_1 + 0x3be8);
        iVar6 = *(int *)(param_1 + 0x3be0);
        iVar11 = *(int *)(param_1 + 0x3be4);
        iVar3 = uVar13 * 4 + 8;
        iVar1 = (*(int *)(iVar6 + iVar3) * 3 +
                 local_60 * 7 + *(int *)(iVar6 + uVar13 * 4) + *(int *)(iVar6 + iVar9) * 5 >> 4) +
                ((int)uVar12 >> 0x16);
        iVar2 = (local_58 * 7 + *(int *)(iVar8 + uVar13 * 4) + *(int *)(iVar8 + iVar9) * 5 +
                 *(int *)(iVar8 + iVar3) * 3 >> 4) + ((int)uVar4 >> 0x16);
        iVar5 = (*(int *)(iVar11 + iVar9) * 5 + local_5c * 7 + *(int *)(iVar11 + uVar13 * 4) +
                 *(int *)(iVar11 + iVar3) * 3 >> 4) + ((int)uVar7 >> 0x16);
        *(int *)(iVar6 + uVar13 * 4) = local_60;
        iVar3 = iVar2 >> 7;
        iVar9 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        *(int *)(iVar11 + uVar13 * 4) = local_5c;
        iVar3 = iVar5 >> 6;
        iVar6 = UnsignedSaturate(iVar3,2);
        UnsignedDoesSaturate(iVar3,2);
        iVar3 = iVar1 >> 7;
        iVar11 = UnsignedSaturate(iVar3,1);
        UnsignedDoesSaturate(iVar3,1);
        local_5c = iVar5 + iVar6 * -0x55;
        local_60 = iVar1 + iVar11 * -0xff;
        *(int *)(iVar8 + uVar13 * 4) = local_58;
        local_58 = iVar2 + iVar9 * -0xff;
      }
      uVar13 = uVar13 + 1;
      uVar14 = uVar14 + 0x77;
      *param_6 = (char)iVar11 + ((char)iVar6 + (char)iVar9 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
    iVar3 = param_7 << 2;
  }
  iVar6 = *(int *)(param_1 + 0x3be4);
  iVar9 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar3) = local_60;
  *(int *)(iVar6 + iVar3) = local_5c;
  *(int *)(iVar9 + iVar3) = local_58;
  return;
}
