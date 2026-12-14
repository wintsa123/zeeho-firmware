// 功能：向模拟 AGC 加入麦克风采样：按采样率降采样/计算能量并把输入帧送入 VAD 与幅度统计。
// 名称：WebRtcAgc_AddMic
// 地址：0x863d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 WebRtcAgc_AddMic(int *param_1,undefined1 (*param_2) [16],short *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int local_54;
  short local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar10 = *param_1;
  if (iVar10 == 8000) {
    if (param_4 == 0x50) {
      iVar9 = 8;
      iVar11 = 8;
      local_54 = 10;
      local_4c = 0x50;
    }
    else {
      if (param_4 != 0xa0) {
        return 0xffffffff;
      }
      iVar9 = 8;
      local_4c = 0x50;
      iVar11 = 8;
      local_54 = 0x14;
    }
  }
  else if (iVar10 == 16000) {
    if (param_4 == 0xa0) {
      local_54 = 10;
    }
    else {
      if (param_4 != 0x140) {
        return 0xffffffff;
      }
      local_54 = 0x14;
    }
    iVar9 = 0x10;
    iVar11 = 0x10;
    local_4c = 0xa0;
  }
  else {
    if (param_4 != 0xa0 && iVar10 == 32000) {
      return 0xffffffff;
    }
    if ((iVar10 == 32000) && (param_3 == (short *)0x0)) {
      return 0xffffffff;
    }
    iVar9 = 0x10;
    iVar11 = 0x10;
    local_4c = 0xa0;
    local_54 = 10;
  }
  if (param_2 == (undefined1 (*) [16])0x0) {
    return 0xffffffff;
  }
  iVar5 = param_1[0x51];
  if (iVar5 < param_1[0x4f]) {
    if (param_1[0x50] <= iVar5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("stt->maxLevel > stt->maxAnalog",
                    "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/agc/analog_agc.c"
                    ,0xcd,"int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)");
    }
    uVar1 = __aeabi_idiv((short)((short)param_1[0x4f] - (short)iVar5) * 0x1f,
                         (int)(short)((short)param_1[0x50] - (short)iVar5));
    uVar1 = uVar1 & 0xffff;
    if (0x1f < uVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("targetGainIdx < GAIN_TBL_LEN",
                    "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/agc/analog_agc.c"
                    ,0xd4,"int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)");
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0x4d);
    if (uVar8 < uVar1) {
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffff;
      *(short *)(param_1 + 0x4d) = (short)uVar1;
    }
    else if (uVar8 != uVar1) {
      uVar1 = uVar8 - 1;
      uVar8 = uVar1 & 0xffff;
      *(short *)(param_1 + 0x4d) = (short)uVar1;
    }
    uVar1 = (uint)*(ushort *)(&DAT_000beba0 + uVar8 * 2);
    if (0 < param_4) {
      if (iVar10 == 32000) {
        psVar4 = (short *)(param_2[-1] + 0xe);
        do {
          psVar4 = psVar4 + 1;
          iVar10 = uVar1 * (int)*psVar4;
          if (0x7ffffff < iVar10) {
            *psVar4 = 0x7fff;
          }
          iVar5 = iVar10 >> 0xc;
          if (iVar10 < 0x8000000) {
            if (iVar5 < -0x8000) {
              iVar5 = 0x8000;
            }
            *psVar4 = (short)iVar5;
          }
          iVar10 = uVar1 * (int)*param_3;
          if (0x7ffffff < iVar10) {
            *param_3 = 0x7fff;
          }
          iVar5 = iVar10 >> 0xc;
          if (iVar10 < 0x8000000) {
            if (iVar5 < -0x8000) {
              iVar5 = 0x8000;
            }
            *param_3 = (short)iVar5;
          }
          param_3 = param_3 + 1;
        } while ((short *)(*param_2 + (param_4 - 1U & 0xffff) * 2) != psVar4);
      }
      else {
        psVar4 = (short *)(param_2[-1] + 0xe);
        do {
          psVar4 = psVar4 + 1;
          iVar10 = uVar1 * (int)*psVar4;
          if (0x7ffffff < iVar10) {
            *psVar4 = 0x7fff;
          }
          iVar5 = iVar10 >> 0xc;
          if (iVar10 < 0x8000000) {
            if (iVar5 < -0x8000) {
              iVar5 = 0x8000;
            }
            *psVar4 = (short)iVar5;
          }
        } while ((short *)(*param_2 + (param_4 - 1U & 0xffff) * 2) != psVar4);
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x4d) = 0;
  }
  if ((local_54 == 10) && (0 < *(short *)((int)param_1 + 0x12e))) {
    piVar2 = param_1 + 0x3b;
  }
  else {
    piVar2 = param_1 + 0x31;
  }
  piVar3 = piVar2 + -1;
  pauVar6 = param_2;
  do {
    while( true ) {
      uVar12 = SUB168(*pauVar6,0);
      auVar13 = VectorMultiply(uVar12,uVar12,2,0);
      uVar12 = SUB168(*pauVar6,8);
      auVar14 = VectorMultiply(uVar12,uVar12,2,0);
      auVar13 = VectorMax(auVar13,auVar14,4,0);
      auVar13 = VectorMax(auVar13,(undefined1  [16])0x0,4,0);
      if (iVar11 != 8) break;
      uVar12 = VectorMax(auVar13._0_8_,auVar13._8_8_,4,0);
      piVar3 = piVar3 + 1;
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + iVar9 * 2);
      uVar12 = VectorPairwiseMax(uVar12,uVar12,4,0);
      *piVar3 = (int)uVar12;
      if (piVar3 == piVar2 + (local_54 - 1U & 0xffff)) goto LAB_0008653c;
    }
    piVar3 = piVar3 + 1;
    uVar12 = SUB168(pauVar6[1],0);
    auVar15 = VectorMultiply(uVar12,uVar12,2,0);
    uVar12 = SUB168(pauVar6[1],8);
    auVar14 = VectorMultiply(uVar12,uVar12,2,0);
    pauVar6 = (undefined1 (*) [16])(*pauVar6 + iVar9 * 2);
    auVar13 = VectorMax(auVar15,auVar13,4,0);
    auVar13 = VectorMax(auVar14,auVar13,4,0);
    uVar12 = VectorMax(auVar13._0_8_,auVar13._8_8_,4,0);
    uVar12 = VectorPairwiseMax(uVar12,uVar12,4,0);
    *piVar3 = (int)uVar12;
  } while (piVar3 != piVar2 + (local_54 - 1U & 0xffff));
LAB_0008653c:
  if ((local_54 == 10) && (0 < *(short *)((int)param_1 + 0x12e))) {
    piVar2 = param_1 + 0x2c;
  }
  else {
    piVar2 = param_1 + 0x27;
  }
  iVar10 = 0;
  do {
    if (*param_1 == 16000) {
      WebRtcSpl_DownsampleBy2(param_2 + iVar10 * 4,0x20,&local_48,param_1 + 0xf);
    }
    else {
      pauVar6 = param_2 + iVar10 * 2;
      local_48 = *(undefined4 *)*pauVar6;
      uStack_44 = *(undefined4 *)(*pauVar6 + 4);
      uStack_40 = *(undefined4 *)(*pauVar6 + 8);
      uStack_3c = *(undefined4 *)(*pauVar6 + 0xc);
      local_38 = *(undefined4 *)pauVar6[1];
      uStack_34 = *(undefined4 *)(pauVar6[1] + 4);
      uStack_30 = *(undefined4 *)(pauVar6[1] + 8);
      uStack_2c = *(undefined4 *)(pauVar6[1] + 0xc);
    }
    iVar9 = WebRtcSpl_DotProductWithScale(&local_48,&local_48,0x10,4);
    piVar2[iVar10] = iVar9;
    iVar10 = (int)(short)((short)iVar10 + 1);
  } while (iVar10 < local_54 >> 1);
  if (*(short *)((int)param_1 + 0x12e) == 0 && local_54 == 10) {
    uVar7 = 1;
  }
  else {
    uVar7 = 2;
  }
  *(undefined2 *)((int)param_1 + 0x12e) = uVar7;
  if (0 < param_4) {
    iVar10 = 0;
    do {
      iVar9 = iVar10 * 2;
      iVar10 = (int)(short)((short)iVar10 + local_4c);
      WebRtcAgc_ProcessVad((AgcVad_t *)(param_1 + 0x57),(short *)(*param_2 + iVar9),local_4c);
    } while (iVar10 < param_4);
  }
  return 0;
}
