// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029fa0、FUN_00028670、LZCOUNT、FUN_00036c28、UnsignedSaturate，操作全局量 LAB_0002a308，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a218
// 地址：0x2a218
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0002a218(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5,int param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_38;
  int iStack_34;
  uint local_30;
  int local_2c [2];

  FUN_00029fa0(&local_30,&local_38,param_2,param_5);
  FUN_00029fa0(local_2c,&iStack_34,param_3,param_5);
  iVar14 = local_38;
  if (local_38 < iStack_34) {
    iVar14 = iStack_34;
  }
  uVar12 = iVar14 + 1U & 0xfffffffe;
  local_2c[0] = local_2c[0] >> (uVar12 - iStack_34 & 0xff);
  local_30 = (int)local_30 >> (uVar12 - local_38 & 0xff);
  if ((int)local_30 < 1) {
    local_30 = 1;
  }
  uVar4 = FUN_00028670(param_2,param_3,uVar12,param_5);
  uVar12 = local_30;
  uVar8 = LZCOUNT((local_30 ^ (int)local_30 >> 0x1f) - ((int)local_30 >> 0x1f)) - 1;
  iVar11 = local_30 << (uVar8 & 0xff);
  sVar3 = FUN_00036c28(0x1fffffff,iVar11 >> 0x10);
  iVar10 = LZCOUNT((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
  iVar13 = uVar4 << (iVar10 - 1U & 0xff);
  iVar5 = (iVar10 + 0x1c) - uVar8;
  iVar10 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10);
  lVar1 = (longlong)iVar11 * (longlong)iVar10;
  iVar11 = (int)lVar1;
  iVar10 = (int)((uint6)((int6)(iVar13 + (int)((ulonglong)lVar1 >> 0x20) * -8) * (int6)sVar3 +
                        (int6)iVar10 * 0x10000) >> 0x10);
  uVar8 = iVar5 - 0xd;
  if ((int)uVar8 < 0) {
    uVar8 = 0xd - iVar5;
    iVar13 = -0x80000000 >> (uVar8 & 0xff);
    iVar5 = 0x7fffffff >> (uVar8 & 0xff);
    if (iVar5 < iVar13) {
      if (iVar13 < iVar10) {
        iVar10 = iVar13;
      }
      else if (iVar10 < iVar5) {
        iVar10 = iVar5;
      }
    }
    else if (iVar5 < iVar10) {
      iVar10 = iVar5;
    }
    else if (iVar10 < iVar13) {
      iVar10 = iVar13;
    }
    iVar10 = iVar10 << (uVar8 & 0xff);
  }
  else {
    if (0x1f < (int)uVar8) {
      iVar10 = 0;
      iVar5 = iVar10;
      goto LAB_0002a308;
    }
    iVar10 = iVar10 >> (uVar8 & 0xff);
  }
  if (iVar10 < -0x4000) {
    iVar10 = -0x4000;
  }
  if (0x3fff < iVar10) {
    iVar10 = 0x4000;
  }
  iVar5 = (int)(short)iVar10;
LAB_0002a308:
  uVar8 = (int)(iVar14 + 1U) >> 1;
  lVar1 = (longlong)iVar10 * (longlong)(short)iVar5;
  uVar9 = (uint)((ulonglong)lVar1 >> 0x10);
  uVar7 = (int)uVar9 >> 0x1f;
  iVar14 = (uVar9 ^ uVar7) - uVar7;
  if (param_6 < iVar14) {
    param_6 = iVar14;
  }
  if ((int)uVar12 < 1) {
    iVar14 = 0;
  }
  else {
    uVar9 = LZCOUNT(uVar12);
    uVar7 = 0x18 - uVar9;
    if (uVar7 == 0) {
      uVar6 = (ushort)uVar12 & 0x7f;
      iVar14 = 0xb486;
    }
    else {
      if ((int)uVar7 < 0) {
        uVar7 = 0x38 - uVar9;
      }
      iVar14 = 0xb486;
      uVar6 = ((ushort)(uVar12 >> (uVar7 & 0x1f)) | (ushort)(uVar12 << 0x20 - (uVar7 & 0x1f))) &
              0x7f;
      if ((uVar9 & 1) != 0) {
        iVar14 = 0x8000;
      }
    }
    iVar14 = iVar14 >> ((int)uVar9 >> 1);
    iVar11 = (short)uVar6 * 0xd5;
    iVar14 = (int)((uint6)((int6)iVar14 * (int6)(short)iVar11 + (int6)iVar14 * 0x10000) >> 0x10) <<
             (uVar8 & 0xff);
  }
  uVar12 = local_2c[0] +
           (int)((ulonglong)((longlong)(int)uVar4 * (longlong)(short)iVar5) >> 0x10) * -0x10 +
           (int)((ulonglong)((longlong)(int)uVar12 * (longlong)(short)((ulonglong)lVar1 >> 0x10)) >>
                0x10) * 0x40;
  iVar14 = (int)((uint6)((int6)(iVar14 - *param_4) * (int6)(short)param_6 + (int6)*param_4 * 0x10000
                        ) >> 0x10);
  if ((int)uVar12 < 1) {
    iVar11 = 0;
  }
  *param_4 = iVar14;
  if (0 < (int)uVar12) {
    uVar7 = LZCOUNT(uVar12);
    uVar4 = 0x18 - uVar7;
    if (uVar4 == 0) {
      uVar6 = (ushort)uVar12 & 0x7f;
      iVar5 = 0xb486;
    }
    else {
      if ((int)uVar4 < 0) {
        uVar4 = 0x38 - uVar7;
      }
      iVar5 = 0xb486;
      uVar6 = ((ushort)(uVar12 >> (uVar4 & 0x1f)) | (ushort)(uVar12 << 0x20 - (uVar4 & 0x1f))) &
              0x7f;
      if ((uVar7 & 1) != 0) {
        iVar5 = 0x8000;
      }
    }
    iVar5 = iVar5 >> ((int)uVar7 >> 1);
    iVar11 = (int)((uint6)((int6)iVar5 * (int6)(short)(uVar6 * 0xd5) + (int6)iVar5 * 0x10000) >>
                  0x10) << (uVar8 & 0xff);
  }
  uVar12 = (uint)((uint6)((int6)(iVar11 - param_4[1]) * (int6)(short)param_6 +
                         (int6)param_4[1] * 0x10000) >> 0x10);
  if (iVar14 < 1) {
    iVar14 = 1;
  }
  param_4[1] = uVar12;
  iVar11 = iVar14 << (LZCOUNT(iVar14) - 1U & 0xff);
  iVar5 = LZCOUNT((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f));
  iVar13 = uVar12 << (iVar5 - 1U & 0xff);
  sVar3 = FUN_00036c28(0x1fffffff,iVar11 >> 0x10);
  iVar5 = (iVar5 + 0x1c) - (LZCOUNT(iVar14) - 1U);
  iVar14 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10);
  iVar14 = (int)((uint6)((int6)(iVar13 + (int)((ulonglong)((longlong)iVar11 * (longlong)iVar14) >>
                                              0x20) * -8) * (int6)sVar3 + (int6)iVar14 * 0x10000) >>
                0x10);
  uVar12 = iVar5 - 0xe;
  if (-1 < (int)uVar12) {
    if ((int)uVar12 < 0x20) {
      iVar14 = iVar14 >> (uVar12 & 0xff);
    }
    UnsignedSaturate(iVar14,0xf);
    UnsignedDoesSaturate(iVar14,0xf);
    *param_1 = 0;
    return iVar10;
  }
  uVar12 = 0xe - iVar5;
  iVar11 = -0x80000000 >> (uVar12 & 0xff);
  iVar5 = 0x7fffffff >> (uVar12 & 0xff);
  if (iVar5 < iVar11) {
    if (iVar11 < iVar14) {
      iVar14 = iVar11;
    }
    else if (iVar14 < iVar5) {
      iVar14 = iVar5;
    }
  }
  else if (iVar5 < iVar14) {
    iVar14 = iVar5;
  }
  else if (iVar14 < iVar11) {
    iVar14 = iVar11;
  }
  iVar14 = iVar14 << (uVar12 & 0xff);
  uVar2 = UnsignedSaturate(iVar14,0xf);
  UnsignedDoesSaturate(iVar14,0xf);
  *param_1 = uVar2;
  return iVar10;
}
