// 功能：执行全通 QMF 滤波：对子带样本做状态更新、系数乘加和饱和处理。
// 名称：WebRtcSpl_AllPassQMF
// 地址：0x8ec5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_AllPassQMF(int*, short, int*, unsigned short const*, int*) */

void WebRtcSpl_AllPassQMF(int *param_1,short param_2,int *param_3,ushort *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;

  iVar2 = (int)param_2;
  uVar6 = param_5[1];
  uVar3 = *param_1 - uVar6;
  if (*param_1 < 0) {
    uVar7 = uVar3;
    if (0 < (int)uVar3) {
      uVar7 = uVar6;
    }
    if ((int)uVar7 < 1) goto LAB_0008ec7e;
    uVar3 = 0;
    iVar4 = -0x8000;
  }
  else if ((int)(uVar3 & uVar6) < 0) {
    uVar3 = 0xffff;
    iVar4 = 0x7fff;
  }
  else {
LAB_0008ec7e:
    iVar4 = (int)uVar3 >> 0x10;
    uVar3 = uVar3 & 0xffff;
  }
  uVar6 = (uint)*param_4;
  uVar3 = iVar4 * uVar6 + *param_5 + (uVar3 * uVar6 >> 0x10);
  *param_3 = uVar3;
  if (1 < iVar2) {
    piVar9 = param_1;
    puVar10 = (uint *)param_3;
    do {
      uVar7 = piVar9[1] - uVar3;
      iVar4 = (int)uVar7 >> 0x10;
      if (piVar9[1] < 0) {
        uVar1 = uVar7;
        if (0 < (int)uVar7) {
          uVar1 = uVar3;
        }
        if ((int)uVar1 < 1) {
LAB_0008ecd0:
          uVar3 = uVar6 * (uVar7 & 0xffff) >> 0x10;
        }
        else {
          iVar4 = -0x8000;
          uVar3 = 0;
        }
      }
      else {
        if (-1 < (int)(uVar7 & uVar3)) goto LAB_0008ecd0;
        iVar4 = 0x7fff;
        uVar3 = uVar6 * 0xffff >> 0x10;
      }
      iVar5 = *piVar9;
      piVar9 = piVar9 + 1;
      uVar3 = iVar4 * uVar6 + iVar5 + uVar3;
      puVar10 = puVar10 + 1;
      *puVar10 = uVar3;
    } while (param_1 + (iVar2 - 2U & 0xffff) + 1 != piVar9);
  }
  uVar3 = param_5[3];
  iVar4 = iVar2 + 0x3fffffff;
  *param_5 = param_1[iVar4];
  param_5[1] = param_3[iVar4];
  uVar6 = *param_3 - uVar3;
  if (*param_3 < 0) {
    if (0 < (int)uVar3) {
      uVar3 = uVar6;
    }
    if ((int)uVar3 < 1) goto LAB_0008ed40;
    uVar6 = 0;
    iVar5 = -0x8000;
  }
  else if ((int)(uVar3 & uVar6) < 0) {
    uVar6 = 0xffff;
    iVar5 = 0x7fff;
  }
  else {
LAB_0008ed40:
    iVar5 = (int)uVar6 >> 0x10;
    uVar6 = uVar6 & 0xffff;
  }
  uVar7 = (uint)param_4[1];
  uVar3 = iVar5 * uVar7 + param_5[2] + (uVar6 * uVar7 >> 0x10);
  *param_1 = uVar3;
  if (1 < iVar2) {
    piVar9 = param_3;
    puVar10 = (uint *)param_1;
    do {
      uVar6 = piVar9[1] - uVar3;
      iVar5 = (int)uVar6 >> 0x10;
      if (piVar9[1] < 0) {
        uVar1 = uVar6;
        if (0 < (int)uVar6) {
          uVar1 = uVar3;
        }
        if ((int)uVar1 < 1) {
LAB_0008ed8e:
          uVar3 = uVar7 * (uVar6 & 0xffff) >> 0x10;
        }
        else {
          iVar5 = -0x8000;
          uVar3 = 0;
        }
      }
      else {
        if (-1 < (int)(uVar6 & uVar3)) goto LAB_0008ed8e;
        iVar5 = 0x7fff;
        uVar3 = uVar7 * 0xffff >> 0x10;
      }
      iVar8 = *piVar9;
      piVar9 = piVar9 + 1;
      uVar3 = uVar3 + iVar5 * uVar7 + iVar8;
      puVar10 = puVar10 + 1;
      *puVar10 = uVar3;
    } while (param_3 + (iVar2 - 2U & 0xffff) + 1 != piVar9);
  }
  uVar3 = param_5[5];
  param_5[2] = param_3[iVar4];
  param_5[3] = param_1[iVar4];
  uVar6 = *param_1 - uVar3;
  if (*param_1 < 0) {
    if (0 < (int)uVar3) {
      uVar3 = uVar6;
    }
    if (0 < (int)uVar3) {
      uVar6 = 0;
      iVar5 = -0x8000;
      goto LAB_0008edf4;
    }
  }
  else if ((int)(uVar3 & uVar6) < 0) {
    uVar6 = 0xffff;
    iVar5 = 0x7fff;
    goto LAB_0008edf4;
  }
  iVar5 = (int)uVar6 >> 0x10;
  uVar6 = uVar6 & 0xffff;
LAB_0008edf4:
  uVar7 = (uint)param_4[2];
  uVar3 = iVar5 * uVar7 + param_5[4] + (uVar6 * uVar7 >> 0x10);
  *param_3 = uVar3;
  if (1 < iVar2) {
    piVar9 = param_1;
    puVar10 = (uint *)param_3;
    do {
      uVar6 = piVar9[1] - uVar3;
      iVar5 = (int)uVar6 >> 0x10;
      if (piVar9[1] < 0) {
        uVar1 = uVar6;
        if (0 < (int)uVar6) {
          uVar1 = uVar3;
        }
        if ((int)uVar1 < 1) {
LAB_0008ee3c:
          uVar3 = uVar7 * (uVar6 & 0xffff) >> 0x10;
        }
        else {
          iVar5 = -0x8000;
          uVar3 = 0;
        }
      }
      else {
        if (-1 < (int)(uVar6 & uVar3)) goto LAB_0008ee3c;
        iVar5 = 0x7fff;
        uVar3 = uVar7 * 0xffff >> 0x10;
      }
      iVar8 = *piVar9;
      piVar9 = piVar9 + 1;
      uVar3 = iVar5 * uVar7 + iVar8 + uVar3;
      puVar10 = puVar10 + 1;
      *puVar10 = uVar3;
    } while (piVar9 != param_1 + (iVar2 - 2U & 0xffff) + 1);
  }
  param_5[4] = param_1[iVar4];
  param_5[5] = param_3[iVar4];
  return;
}
