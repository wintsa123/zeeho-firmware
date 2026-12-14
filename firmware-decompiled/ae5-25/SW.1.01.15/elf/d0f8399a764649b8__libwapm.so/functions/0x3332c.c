// 功能：实现 WebRtcNsx_SpeechNoiseProb：处理相关业务逻辑；调用 FUN_0003263a、FUN_00043730、WebRtcSpl_DivU32U16、WebRtcSpl_DivW32W16ResW16、memset，操作全局量 DAT_0004696e、DAT_00046970，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNsx_SpeechNoiseProb
// 地址：0x3332c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_SpeechNoiseProb(int param_1,void *param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  int *local_3c;

  iVar11 = 0;
  iVar8 = *(int *)(param_1 + 0xc30);
  piVar12 = (int *)(param_1 + 0xc4c);
  for (iVar13 = 0; iVar13 < iVar8; iVar13 = iVar13 + 1) {
    iVar3 = *(int *)(param_4 + iVar13 * 4);
    uVar6 = FUN_0003263a(iVar3);
    uVar10 = *(uint *)(param_3 + iVar13 * 4);
    if ((int)uVar6 < 0xb) {
      uVar4 = uVar10 >> (0xb - uVar6 & 0xff);
    }
    else {
      uVar4 = uVar10 << (uVar6 - 0xb & 0xff);
    }
    iVar9 = iVar3 << (uVar6 & 0xff);
    if (uVar4 != 0) {
      iVar9 = FUN_00043730();
    }
    uVar6 = FUN_0003263a(uVar10);
    uVar10 = (uVar10 << (uVar6 & 0xff) & 0x7fffffff) >> 0x13;
    iVar3 = *piVar12 +
            ((iVar3 - iVar9) -
            (*piVar12 +
             ((int)((((int)(uVar10 * 0x1524) >> 0xc) + ((int)(uVar10 * uVar10 * -0x2b) >> 0x13) +
                     (0x1f - uVar6) * 0x1000 + -0xafdb) * 0xb2) >> 8) >> 1));
    *piVar12 = iVar3;
    iVar11 = iVar11 + iVar3;
    piVar12 = piVar12 + 1;
  }
  iVar13 = *(int *)(param_1 + 0xc38);
  *(int *)(param_1 + 0xe50) = iVar11 * 5 >> (iVar13 + 10U & 0xff);
  iVar8 = iVar11 - *(int *)(param_1 + 0xe54);
  if (iVar8 < 0) {
    uVar6 = 8 - iVar13;
    iVar8 = *(int *)(param_1 + 0xe54) - iVar11;
    sVar7 = 0;
  }
  else {
    uVar6 = 7 - iVar13;
    sVar7 = 0x4000;
  }
  if ((int)uVar6 < 0) {
    uVar6 = iVar8 >> (-uVar6 & 0xff);
  }
  else {
    uVar6 = iVar8 << (uVar6 & 0xff);
  }
  if ((uVar6 & 0x3fffffff) >> 0xe < 0x10) {
    iVar8 = (int)(short)((int)uVar6 >> 0xe);
    sVar1 = *(short *)(&DAT_0004696e + iVar8 * 2) +
            (short)((int)(short)(*(short *)(&DAT_00046970 + iVar8 * 2) -
                                *(short *)(&DAT_0004696e + iVar8 * 2)) *
                    (int)(short)((ushort)uVar6 & 0x3fff) >> 0xe);
    if (sVar7 == 0) {
      sVar1 = -sVar1;
    }
    sVar7 = sVar1 + 0x2000;
  }
  iVar8 = (int)*(short *)(param_1 + 0xe58) * (int)sVar7;
  if (*(short *)(param_1 + 0xe70) != 0) {
    uVar10 = *(uint *)(param_1 + 0xe6c);
    uVar6 = *(int *)(param_1 + 0xe68) * 400;
    if (uVar6 <= uVar10) {
      iVar11 = uVar10 + *(int *)(param_1 + 0xe68) * -400;
      iVar13 = 4;
    }
    else {
      iVar11 = uVar6 - uVar10;
      iVar13 = 5;
    }
    if (uVar6 <= uVar10) {
      sVar7 = 0x4000;
    }
    else {
      sVar7 = 0;
    }
    WebRtcSpl_DivU32U16(iVar11 << iVar13,0x19);
    iVar11 = WebRtcSpl_DivU32U16(iVar11 << iVar13,0x19);
    iVar13 = (iVar11 << 2) >> 0x10;
    if (iVar13 < 0x10) {
      sVar1 = *(short *)(&DAT_0004696e + iVar13 * 2) +
              (short)((int)(short)(*(short *)(&DAT_00046970 + iVar13 * 2) -
                                  *(short *)(&DAT_0004696e + iVar13 * 2)) *
                      (int)(short)((ushort)iVar11 & 0x3fff) >> 0xe);
      if (sVar7 == 0) {
        sVar1 = -sVar1;
      }
      sVar7 = sVar1 + 0x2000;
    }
    iVar8 = (int)*(short *)(param_1 + 0xe70) * (int)sVar7 + iVar8;
  }
  sVar7 = *(short *)(param_1 + 0xe64);
  if (sVar7 != 0) {
    iVar13 = *(int *)(param_1 + 0xe5c);
    iVar11 = 0;
    if (iVar13 != 0) {
      uVar15 = FUN_0003263a(iVar13,0x14 - *(int *)(param_1 + 0xc38));
      uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar6 = (uint)uVar15;
      if ((int)uVar10 <= (int)(uint)uVar15) {
        uVar6 = uVar10;
      }
      if (*(uint *)(param_1 + 0x1084) >> (uVar10 - uVar6 & 0xff) == 0) {
        iVar11 = 0x7fffffff;
      }
      else {
        iVar11 = FUN_00043730(iVar13 << (uVar6 & 0xff));
      }
    }
    uVar10 = *(int *)(param_1 + 0xe60) * 0x20000;
    iVar13 = *(int *)(param_1 + 0xe60) * 0xa3e0000;
    uVar6 = iVar11 - uVar10 / 0x19;
    bVar14 = (int)uVar6 < 0;
    if (bVar14) {
      uVar6 = uVar10 / 0x19 - iVar11;
    }
    if (bVar14) {
      iVar13 = 0;
    }
    iVar11 = (int)((uVar6 >> (uint)!bVar14) << 2) >> 0x10;
    if (!bVar14) {
      iVar13 = 0x4000;
    }
    if (iVar11 < 0x10) {
      sVar1 = *(short *)(&DAT_0004696e + iVar11 * 2) +
              (short)((int)(short)(*(short *)(&DAT_00046970 + iVar11 * 2) -
                                  *(short *)(&DAT_0004696e + iVar11 * 2)) *
                      (int)(short)((ushort)(uVar6 >> (uint)!bVar14) & 0x3fff) + 0x2000 >> 0xe);
      if (iVar13 == 0) {
        sVar1 = -sVar1;
      }
      iVar13 = (int)(short)(sVar1 + 0x2000);
    }
    iVar8 = sVar7 * iVar13 + iVar8;
  }
  sVar7 = WebRtcSpl_DivW32W16ResW16(0x18003 - iVar8,6);
  *(short *)(param_1 + 0x15aa) =
       *(short *)(param_1 + 0x15aa) +
       (short)((short)(sVar7 - *(short *)(param_1 + 0x15aa)) * 0x666 >> 0xe);
  memset(param_2,0,*(int *)(param_1 + 0xc30) << 1);
  if (0 < *(short *)(param_1 + 0x15aa)) {
    iVar8 = *(int *)(param_1 + 0xc30);
    local_3c = (int *)(param_1 + 0xc4c);
    for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
      iVar13 = *local_3c;
      if (iVar13 < 0xff14) {
        uVar6 = (uint)(iVar13 * 0x171540) >> 0x14;
        iVar3 = iVar13 * 0x5c55 >> 0x1a;
        if (iVar3 < -8) {
          iVar3 = -8;
        }
        iVar9 = ((short)(ushort)((uint)(iVar13 * 0x171540) >> 0x14) * 0x54 >> 7) +
                ((int)(uVar6 * uVar6 * 0x2c) >> 0x13);
        if (iVar13 * 0x5c55 < 0x10000000) {
          iVar9 = iVar9 >> (4U - iVar3 & 0xff);
        }
        else {
          iVar9 = iVar9 << (iVar3 - 4U & 0xff);
        }
        iVar9 = (1 << (iVar3 + 8U & 0xff)) + iVar9;
        iVar13 = FUN_00032478(iVar9);
        sVar7 = *(short *)(param_1 + 0x15aa);
        uVar15 = FUN_000324be((int)(short)(0x4000 - sVar7));
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        iVar3 = (int)uVar15;
        if (6 < iVar13 + iVar3) {
          if (iVar13 + iVar3 < 0xf) {
            iVar5 = (iVar9 >> ((0xf - iVar3) - iVar13 & 0xffU)) * iVar5;
            uVar6 = (7 - iVar13) - iVar3;
            if ((int)uVar6 < 0) {
              iVar5 = iVar5 >> (iVar3 - (7 - iVar13) & 0xffU);
            }
            else {
              iVar5 = iVar5 << (uVar6 & 0xff);
            }
          }
          else {
            iVar5 = iVar9 * iVar5 >> 8;
          }
          uVar2 = FUN_000439a8((int)sVar7 << 8,iVar5 + sVar7);
          *(undefined2 *)((int)param_2 + iVar11 * 2) = uVar2;
        }
      }
      local_3c = local_3c + 1;
    }
  }
  return;
}
