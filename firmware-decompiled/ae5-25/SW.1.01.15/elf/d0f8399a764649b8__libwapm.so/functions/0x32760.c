// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0003263a、FUN_000324be、FUN_000326cc、__assert_fail，使用字符串 "tabind > -9"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032760
// 地址：0x32760
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00032760(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  char *__assertion;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  int local_15c;
  short local_12c [132];

  iVar8 = (int)(short)((short)*(undefined4 *)(param_1 + 0xc38) -
                      (short)*(undefined4 *)(param_1 + 0x3340));
  if (iVar8 < 9) {
    if (iVar8 < -8) {
      uVar5 = 0x1e5;
      __assertion = "tabind > -9";
    }
    else {
      bVar15 = iVar8 < 0;
      if (bVar15) {
        iVar8 = -iVar8;
      }
      iVar13 = *(int *)(param_1 + 0xc30);
      iVar10 = 0;
      if (bVar15) {
        sVar12 = -*(short *)(WebRtcNsx_kLogTable + iVar8 * 2);
      }
      else {
        sVar12 = *(short *)(WebRtcNsx_kLogTable + iVar8 * 2);
      }
      for (; iVar10 < iVar13; iVar10 = iVar10 + 1) {
        uVar5 = (uint)*(ushort *)(param_2 + iVar10 * 2);
        if (uVar5 == 0) {
          sVar3 = sVar12;
        }
        else {
          sVar3 = FUN_0003263a(uVar5);
          param_2 = extraout_r1;
          sVar3 = sVar12 + (short)((short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                                     ((uVar5 << ((int)sVar3 & 0xffU) & 0x7fffffff)
                                                     >> 0x17) * 2) + (0x1f - sVar3) * 0x100) *
                                   0x58b9 >> 0xf);
        }
        local_12c[iVar10] = sVar3;
      }
      local_15c = 0;
      psVar6 = (short *)(param_1 + 0xb20);
      while( true ) {
        iVar8 = *(int *)(param_1 + 0xc30);
        sVar3 = *psVar6;
        iVar13 = (int)sVar3;
        iVar10 = local_15c * iVar8;
        if (200 < iVar13) break;
        sVar1 = *(short *)(WebRtcNsx_kCounterDiv + iVar13 * 2);
        psVar11 = (short *)(param_1 + (iVar10 + 0x28a) * 2);
        for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          iVar14 = (int)psVar11[0x183];
          if (iVar14 < 0x201) {
            if (*(int *)(param_1 + 0x15ac) < 200) {
              iVar9 = 0x400;
            }
            else {
              iVar9 = 0x1400;
            }
          }
          else {
            uVar16 = FUN_000324be(iVar14);
            iVar4 = (int)((ulonglong)uVar16 >> 0x20);
            iVar9 = (int)(short)(0x280000 >> (0xeU - (int)uVar16 & 0xff));
          }
          sVar2 = local_12c[iVar4];
          uVar5 = (sVar1 * iVar9 & 0x3fffffffU) >> 0xe;
          if ((int)*psVar11 < (int)sVar2) {
            *psVar11 = *psVar11 + (short)((int)((uVar5 + 2) * 0x10000) >> 0x12);
          }
          else {
            sVar7 = *psVar11 - (short)(((int)((uVar5 + 1) * 0x10000) >> 0x11) * 3 >> 1);
            if (sVar7 < sVar12) {
              sVar7 = sVar12;
            }
            *psVar11 = sVar7;
          }
          if (((int)sVar2 - (int)*psVar11) + 2U < 5) {
            psVar11[0x183] =
                 (short)((sVar1 * 0x5555 + 0x4000U & 0x7fffffff) >> 0xf) +
                 (short)(iVar14 * (short)(sVar3 * sVar1) + 0x4000 >> 0xf);
          }
          psVar11 = psVar11 + 1;
        }
        if ((iVar13 == 200) && (*psVar6 = 0, 199 < *(int *)(param_1 + 0x15ac))) {
          FUN_000326cc(param_1,iVar10);
        }
        *psVar6 = *psVar6 + 1;
        local_15c = local_15c + 1;
        psVar6 = psVar6 + 1;
        if (local_15c == 3) {
          if (*(int *)(param_1 + 0x15ac) < 200) {
            FUN_000326cc(param_1,iVar10);
          }
          psVar6 = (short *)(param_1 + 0xb26);
          for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0xc30); iVar8 = iVar8 + 1) {
            *(int *)(param_3 + iVar8 * 4) = (int)*psVar6;
            psVar6 = psVar6 + 1;
          }
          *param_4 = (short)*(undefined4 *)(param_1 + 0x2f28);
          return;
        }
      }
      uVar5 = 0x208;
      __assertion = "counter < 201";
    }
  }
  else {
    uVar5 = 0x1e4;
    __assertion = "tabind < 9";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/ns/nsx_core.c",uVar5,"NoiseEstimationC");
}
