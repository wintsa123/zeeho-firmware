// 功能：把 1970 纪元以来的秒数加时区偏移转换为分解时间：用 div_s64_rem 按天、时、分、秒拆分并处理闰年，填充 tm 的年月日、时分秒、星期和年内日。
// 名称：time64_to_tm
// 地址：0xc044ce38
// 组件：Linux
// 反编译器：Ghidra 12.2

void time64_to_tm(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined *puVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int aiStack_2c [2];

  uVar1 = div_s64_rem(param_1,param_2,0x15180,aiStack_2c);
  uVar4 = aiStack_2c[0] + param_3;
  if ((int)uVar4 < 0) {
    do {
      uVar1 = uVar1 - 1;
      uVar4 = uVar4 + 0x15180;
    } while ((int)uVar4 < 0);
  }
  else {
    for (; 0x1517f < (int)uVar4; uVar4 = uVar4 - 0x15180) {
      uVar1 = uVar1 + 1;
    }
  }
  param_4[2] = uVar4 / 0xe10;
  uVar9 = (int)(uVar1 + 4) % 7;
  bVar13 = (int)uVar9 < 0;
  if (bVar13) {
    uVar9 = uVar9 + 7;
  }
  else {
    param_4[6] = uVar9;
  }
  param_4[1] = (uVar4 % 0xe10) / 0x3c;
  puVar5 = (uint *)((uVar4 % 0xe10) % 0x3c);
  uVar4 = 0x7b2;
  *param_4 = (uint)puVar5;
  if (bVar13) {
    puVar5 = param_4;
  }
  if (bVar13) {
    puVar5[6] = uVar9;
  }
  do {
    if (-1 < (int)uVar1) {
      uVar9 = uVar4 * -0x3d70a3d7 + 0x51eb850;
      iVar10 = 0x16d;
      if (((uVar4 & 3) == 0) && (iVar10 = 0x16e, (uVar9 >> 2 | uVar4 * 0x40000000) < 0x28f5c29)) {
        if ((uVar9 >> 4 | uVar4 * -0x70000000) < 0xa3d70b) {
          iVar10 = 0x16e;
        }
        else {
          iVar10 = 0x16d;
        }
      }
      if ((int)uVar1 < iVar10) break;
    }
    iVar2 = uVar4 - 1;
    iVar10 = uVar4 + 2;
    if (-1 < iVar2) {
      iVar10 = iVar2;
    }
    iVar11 = (int)uVar1 / 0x16d + ((int)uVar1 % 0x16d >> 0x1f);
    uVar4 = uVar4 + iVar11;
    uVar9 = uVar4 - 1;
    iVar3 = 0;
    if (-1 < -iVar2) {
      iVar3 = -(-iVar2 & 3U);
    }
    uVar12 = uVar4 + 2 & (int)uVar9 >> 0x20;
    if (iVar2 != 0) {
      uVar12 = uVar9;
    }
    iVar6 = 0;
    if (-1 < (int)-uVar9) {
      iVar6 = -(-uVar9 & 3);
    }
    uVar1 = ((((((((iVar2 / 400 + (iVar10 >> 2) + uVar1) - iVar2 / 100) - (iVar2 % 100 >> 0x1f)) +
                 (iVar3 >> 0x1f) + (iVar2 % 400 >> 0x1f) + iVar11 * -0x16d + (int)uVar9 / 100) -
               ((int)uVar12 >> 2)) - (int)uVar9 / 400) - (iVar6 >> 0x1f)) -
            ((int)uVar9 % 400 >> 0x1f)) + ((int)uVar9 % 100 >> 0x1f);
  } while( true );
  param_4[7] = uVar1;
  param_4[5] = uVar4 - 0x76c;
  if ((uVar4 & 3) == 0) {
    uVar9 = uVar4 * -0x3d70a3d7 + 0x51eb850;
    puVar7 = &UNK_c06d0a1e;
    if ((uVar9 >> 2 | uVar4 * 0x40000000) < 0x28f5c29) {
      uVar9 = uVar9 >> 4 | uVar4 * -0x70000000;
      if (0xa3d70a < uVar9) {
        puVar7 = &UNK_c06d0a04;
      }
      uVar4 = 0x14f;
      if (0xa3d70a < uVar9) {
        uVar4 = 0x14e;
      }
    }
    else {
      uVar4 = 0x14f;
    }
    if ((int)uVar4 <= (int)uVar1) {
      uVar9 = 0xb;
      goto LAB_c044d03e;
    }
  }
  else {
    uVar4 = 0x14e;
    puVar7 = &UNK_c06d0a04;
    if (0x14d < (int)uVar1) {
      uVar9 = 0xb;
      goto LAB_c044d03e;
    }
  }
  puVar8 = (ushort *)(puVar7 + 0x16);
  uVar9 = 0xb;
  do {
    puVar8 = puVar8 + -1;
    uVar4 = (uint)*puVar8;
    uVar9 = uVar9 - 1;
  } while ((int)uVar1 < (int)uVar4);
LAB_c044d03e:
  param_4[4] = uVar9;
  param_4[3] = (uVar1 + 1) - uVar4;
  return;
}
