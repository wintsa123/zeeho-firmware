// 功能：实现 WebRtcAecm_UpdateChannel：设置、写入或发送数据；调用 FUN_0002f6b4、FUN_0002f2ec、WebRtcSpl_DivW32W16，操作全局量 LAB_000300ae、LAB_000300b0，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAecm_UpdateChannel
// 地址：0x2fef8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAecm_UpdateChannel
               (int param_1,int param_2,uint param_3,int param_4,short param_5,undefined4 param_6)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  short local_48;

  if (param_5 != 0) {
    iVar15 = 0;
    do {
      iVar16 = iVar15 * 4;
      iVar7 = *(int *)(*(int *)(param_1 + 0x3e64) + iVar15 * 4);
      sVar2 = FUN_0002f6b4(iVar7);
      sVar3 = FUN_0002f6b4(*(undefined2 *)(param_2 + iVar15 * 2));
      if ((int)sVar3 + (int)sVar2 < 0x20) {
        sVar2 = 0x20 - (sVar2 + sVar3);
        iVar7 = iVar7 >> ((int)sVar2 & 0xffU);
      }
      else {
        sVar2 = 0;
      }
      uVar13 = extraout_r1 * iVar7;
      sVar4 = FUN_0002f6b4(uVar13);
      uVar1 = *(ushort *)(param_4 + iVar15 * 2);
      uVar17 = (uint)uVar1;
      if (uVar17 == 0) {
        sVar5 = 0x20;
        iVar7 = extraout_r1_00;
      }
      else {
        sVar5 = FUN_0002f6b4(uVar17);
        iVar7 = extraout_r1_01;
      }
      local_48 = (short)param_3;
      uVar14 = (uint)(short)((-0x1e - local_48) + *(short *)(param_1 + 0x369c) + sVar2 + sVar5);
      if ((int)(uVar14 + 1) < (int)sVar4) {
        sVar5 = sVar5 + -2;
      }
      else {
        uVar14 = (uint)(short)(sVar4 + -2);
        sVar5 = (((local_48 + 0x1c) - *(short *)(param_1 + 0x369c)) + sVar4 + -2) - sVar2;
      }
      uVar9 = (uint)sVar5;
      if ((int)uVar14 < 0) {
        uVar13 = uVar13 >> (-uVar14 & 0xff);
      }
      else {
        uVar13 = uVar13 << (uVar14 & 0xff);
      }
      if ((int)uVar9 < 0) {
        uVar17 = (uint)(uVar1 >> (-uVar9 & 0xff));
      }
      else {
        uVar17 = uVar17 << (uVar9 & 0xff);
      }
      iVar8 = uVar17 - uVar13;
      if ((iVar8 != 0) && (0x10 << (param_3 & 0xff) < iVar7)) {
        sVar4 = FUN_0002f2ec(iVar8);
        if ((int)sVar4 + (int)sVar3 < 0x20) {
          sVar4 = (0x20 - sVar3) - sVar4;
          if (iVar8 < 1) {
            uVar17 = uVar13 - uVar17;
          }
          if (iVar8 < 1) {
            iVar8 = -(((int)uVar17 >> ((int)sVar4 & 0xffU)) * extraout_r1_02);
          }
          else {
            iVar8 = extraout_r1_02 * (iVar8 >> ((int)sVar4 & 0xffU));
          }
        }
        else {
          sVar4 = 0;
          if (iVar8 < 1) {
            iVar8 = (uVar17 - uVar13) * extraout_r1_02;
          }
          else {
            iVar8 = extraout_r1_02 * iVar8;
          }
        }
        uVar6 = WebRtcSpl_DivW32W16(iVar8,(int)(short)((short)iVar15 + 1));
        uVar13 = (uint)(short)(sVar4 + ((sVar2 - (param_5 + (0x1e - sVar3) * 2)) - (short)uVar14));
        uVar18 = FUN_0002f2ec(uVar6,uVar6);
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 < (int)uVar13) {
          iVar7 = 0x7fffffff;
        }
        else if ((int)uVar13 < 0) {
          iVar7 = iVar7 >> (-uVar13 & 0xff);
        }
        else {
          iVar7 = iVar7 << (uVar13 & 0xff);
        }
        iVar10 = *(int *)(param_1 + 0x3e64);
        iVar8 = *(int *)(iVar10 + iVar16) + iVar7;
        if (*(int *)(iVar10 + iVar16) < 0) {
          if ((iVar7 < 0) && (-1 < iVar8)) {
LAB_000300ae:
            uVar6 = 0;
            goto LAB_000300b0;
          }
LAB_00030134:
          *(int *)(iVar10 + iVar16) = iVar8;
          if (iVar8 < 0) goto LAB_000300ae;
        }
        else {
          if ((iVar7 < 0) || (-1 < iVar8)) goto LAB_00030134;
          uVar6 = 0x7fffffff;
LAB_000300b0:
          *(undefined4 *)(iVar10 + iVar16) = uVar6;
        }
        *(short *)(*(int *)(param_1 + 0x3e60) + iVar15 * 2) =
             (short)((uint)*(undefined4 *)(iVar10 + iVar16) >> 0x10);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x41);
  }
  if (*(short *)(param_1 + 0x432e) == 0) {
    uVar13 = *(uint *)(param_1 + 0x4328) & 1;
  }
  else {
    uVar13 = 0;
  }
  if (uVar13 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00030152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
    return;
  }
  if (*(short *)(param_1 + 0x3720) < *(short *)(param_1 + 0x4324)) {
    *(undefined2 *)(param_1 + 0x4330) = 0;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x4330) + 1;
    *(short *)(param_1 + 0x4330) = sVar2;
    if (0x1d < sVar2) {
      iVar15 = 0;
      iVar16 = 0;
      psVar11 = (short *)(param_1 + 0x36a0);
      do {
        psVar12 = psVar11 + 1;
        iVar7 = (int)psVar11[0x81] - (int)*psVar11;
        iVar8 = (int)psVar11[0x41] - (int)*psVar11;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        iVar15 = iVar15 + iVar7;
        iVar16 = iVar16 + iVar8;
        psVar11 = psVar12;
      } while ((short *)(param_1 + 0x36c8) != psVar12);
      iVar7 = *(int *)(param_1 + 0x4310);
      if ((*(int *)(param_1 + 0x4314) * 0x20 < iVar7 * 0x1d) && (iVar15 * 0x20 < iVar16 * 0x1d)) {
        (*WebRtcAecm_ResetAdaptiveChannel)(param_1);
      }
      else if (iVar16 * 0x20 < iVar15 * 0x1d) {
        if (iVar7 < iVar16) {
          iVar7 = iVar16;
        }
        if (iVar7 < *(int *)(param_1 + 0x4318)) {
          (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
          iVar7 = *(int *)(param_1 + 0x4318);
          if (iVar7 == 0x7fffffff) {
            iVar7 = *(int *)(param_1 + 0x4310) + iVar16;
          }
          else {
            iVar7 = iVar7 + ((short)((short)iVar16 - (short)((short)iVar7 * 5 >> 3)) * 0xcd >> 8);
          }
          *(int *)(param_1 + 0x4318) = iVar7;
        }
      }
      *(undefined2 *)(param_1 + 0x4330) = 0;
      *(int *)(param_1 + 0x4314) = iVar15;
      *(int *)(param_1 + 0x4310) = iVar16;
    }
  }
  return;
}
