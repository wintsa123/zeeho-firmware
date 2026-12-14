// 功能：更新 VAD 各通道的最小能量统计：保存当前值、滑动历史窗口并递推最小跟踪值。
// 名称：WebRtcVad_FindMinimum
// 地址：0x918d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_FindMinimum(VadInstT_*, short, int) */

void WebRtcVad_FindMinimum(VadInstT_ *param_1,short param_2,int param_3)

{
  short sVar1;
  int iVar2;
  VadInstT_ *pVVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  VadInstT_ *pVVar8;
  VadInstT_ *unaff_r8;
  int iVar9;
  size_t sVar10;
  uint uVar11;

  if (param_3 < 6) {
    unaff_r8 = param_1;
  }
  iVar6 = (param_3 * 0x10 + 0x8e) * 2;
  iVar2 = iVar6 + 0xc0;
  if (5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel < kNumChannels",
                  "../../blueware/lib_aud_plugin/webrtc/common_audio/vad/vad_sp.c",0x4c,
                  "int16_t WebRtcVad_FindMinimum(VadInstT*, int16_t, int)");
  }
  iVar7 = 2;
  iVar5 = 0;
  do {
    while (*(short *)(param_1 + iVar5 * 2 + iVar6) == 100) {
      sVar10 = 0x22 - iVar7;
      iVar9 = iVar5 * 2;
      if (0xf < iVar5) {
        sVar10 = 2;
      }
      iVar5 = iVar5 + 1;
      memmove(param_1 + iVar9 + iVar2,param_1 + iVar7 + iVar2,sVar10);
      memmove(param_1 + iVar9 + iVar6,param_1 + iVar7 + iVar6,sVar10);
      iVar7 = iVar7 + 2;
      *(undefined2 *)(param_1 + iVar6 + 0x1e) = 0x65;
      *(undefined2 *)(param_1 + iVar6 + 0xde) = 10000;
      if (iVar5 == 0x10) goto LAB_00091960;
    }
    *(short *)(param_1 + iVar5 * 2 + iVar6) = *(short *)(param_1 + iVar5 * 2 + iVar6) + 1;
    iVar5 = iVar5 + 1;
    iVar7 = iVar7 + 2;
  } while (iVar5 != 0x10);
LAB_00091960:
  if (param_2 < *(short *)(param_1 + iVar6 + 0xce)) {
    if (param_2 < *(short *)(param_1 + iVar6 + 0xc6)) {
      if (param_2 < *(short *)(param_1 + iVar6 + 0xc2)) {
        if (*(short *)(unaff_r8 + param_3 * 0x20 + 0x1dc) <= param_2) {
          iVar5 = 2;
        }
        else {
          iVar5 = 0;
        }
        uVar11 = (uint)(*(short *)(unaff_r8 + param_3 * 0x20 + 0x1dc) <= param_2);
      }
      else if (param_2 < *(short *)(param_1 + iVar6 + 0xc4)) {
        iVar5 = 4;
        uVar11 = 2;
      }
      else {
        iVar5 = 6;
        uVar11 = 3;
      }
    }
    else if (param_2 < *(short *)(param_1 + iVar6 + 0xca)) {
      if (param_2 < *(short *)(param_1 + iVar6 + 200)) {
        iVar5 = 8;
        uVar11 = 4;
      }
      else {
        iVar5 = 10;
        uVar11 = 5;
      }
    }
    else if (param_2 < *(short *)(param_1 + iVar6 + 0xcc)) {
      iVar5 = 0xc;
      uVar11 = 6;
    }
    else {
      iVar5 = 0xe;
      uVar11 = 7;
    }
    goto LAB_000919e4;
  }
  if (param_2 < *(short *)(param_1 + iVar6 + 0xde)) {
    if (param_2 < *(short *)(param_1 + iVar6 + 0xd6)) {
      if (param_2 < *(short *)(param_1 + iVar6 + 0xd2)) {
        if (param_2 < *(short *)(param_1 + iVar6 + 0xd0)) {
          iVar5 = 0x10;
          uVar11 = 8;
        }
        else {
          iVar5 = 0x12;
          uVar11 = 9;
        }
      }
      else if (param_2 < *(short *)(param_1 + iVar6 + 0xd4)) {
        iVar5 = 0x14;
        uVar11 = 10;
      }
      else {
        iVar5 = 0x16;
        uVar11 = 0xb;
      }
LAB_000919e4:
      iVar7 = (uVar11 + 1) * 2;
      sVar10 = (0xf - uVar11) * 2;
      memmove(param_1 + iVar7 + iVar2,param_1 + iVar7 + -2 + iVar2,sVar10);
      memmove(param_1 + iVar7 + iVar6,param_1 + iVar7 + -2 + iVar6,sVar10);
      pVVar3 = param_1 + iVar5 + iVar6;
      pVVar8 = param_1 + iVar5 + iVar2;
    }
    else {
      if (param_2 < *(short *)(param_1 + iVar6 + 0xda)) {
        if (param_2 < *(short *)(param_1 + iVar6 + 0xd8)) {
          iVar5 = 0x18;
          uVar11 = 0xc;
        }
        else {
          iVar5 = 0x1a;
          uVar11 = 0xd;
        }
        goto LAB_000919e4;
      }
      if (param_2 < *(short *)(param_1 + iVar6 + 0xdc)) {
        *(short *)(param_1 + iVar6 + 0xde) = *(short *)(param_1 + iVar6 + 0xdc);
        pVVar3 = param_1 + iVar6 + 0x1c;
        pVVar8 = param_1 + iVar6 + 0xdc;
        *(undefined2 *)(param_1 + iVar6 + 0x1e) = *(undefined2 *)(param_1 + iVar6 + 0x1c);
      }
      else {
        pVVar3 = param_1 + iVar6 + 0x1e;
        pVVar8 = param_1 + iVar6 + 0xde;
      }
    }
    *(short *)pVVar8 = param_2;
    *(undefined2 *)pVVar3 = 1;
  }
  if (*(int *)(unaff_r8 + 0x114) < 3) {
    if (*(int *)(unaff_r8 + 0x114) < 1) {
      iVar6 = 1;
      iVar2 = 0x31ff9c0;
      iVar5 = (int)*(short *)(unaff_r8 + (param_3 + 0x14c) * 2 + 4);
      goto LAB_00091a5e;
    }
    sVar1 = *(short *)(unaff_r8 + param_3 * 0x20 + 0x1dc);
  }
  else {
    sVar1 = *(short *)(param_1 + iVar6 + 0xc4);
  }
  iVar5 = (int)*(short *)(unaff_r8 + (param_3 + 0x14c) * 2 + 4);
  if (sVar1 < iVar5) {
    sVar4 = 0x6666;
  }
  else {
    sVar4 = 0x148;
  }
  iVar2 = (int)sVar1 * (int)sVar4;
  if (sVar1 < iVar5) {
    iVar6 = 0x199a;
  }
  else {
    iVar6 = 0x7eb8;
  }
LAB_00091a5e:
  *(short *)(unaff_r8 + (param_3 + 0x14c) * 2 + 4) =
       (short)((uint)((iVar6 * iVar5 + iVar2 + 0x4000) * 2) >> 0x10);
  return;
}
