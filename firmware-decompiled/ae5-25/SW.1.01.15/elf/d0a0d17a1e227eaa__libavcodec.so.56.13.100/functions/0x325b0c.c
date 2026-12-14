// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、EXPERIMENTAL、invalid、unsupported，使用字符串 "this is not sunras encoded data "，并访问全局量 LAB_00325da6，按多分支选择处理路径。
// 名称：FUN_00325b0c
// 地址：0x325b0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00325b0c(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  byte *pbVar19;
  int *piVar20;
  bool bVar21;
  byte *local_38;
  byte *local_2c [2];

  iVar13 = *(int *)(param_4 + 0x1c);
  piVar12 = *(int **)(param_4 + 0x18);
  if (iVar13 < 0x20) {
    return -0x41444e49;
  }
  if (*piVar12 != -0x6a9559a7) {
    av_log(param_1,0x10,"this is not sunras encoded data\n");
    return -0x41444e49;
  }
  uVar4 = piVar12[1];
  uVar8 = piVar12[2];
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar5 = piVar12[5];
  uVar17 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
  ;
  uVar11 = piVar12[3];
  uVar8 = piVar12[6];
  uVar14 = piVar12[7];
  uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar16 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
  ;
  uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
  pbVar15 = (byte *)(uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18);
  if (uVar5 == 0xffff0000) {
    avpriv_request_sample(param_1,"TIFF/IFF/EXPERIMENTAL (compression) type");
    return -0x45574150;
  }
  if (5 < uVar16) {
    av_log(param_1,0x10,"invalid (compression) type\n");
    return -0x41444e49;
  }
  if (uVar8 == 2) {
    avpriv_request_sample(param_1,"Unknown colormap type");
    return -0x45574150;
  }
  if (2 < uVar8) {
    av_log(param_1,0x10,"invalid colormap type\n");
    return -0x41444e49;
  }
  if (uVar16 - 4 < 2) {
    av_log(param_1,0x10,"unsupported (compression) type\n");
    return -1;
  }
  switch(uVar11) {
  case 1:
    if (pbVar15 == (byte *)0x0) {
      uVar9 = 9;
    }
    else {
      uVar9 = 0xb;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar9;
    break;
  default:
    av_log(param_1,0x10,"invalid depth\n");
    return -0x41444e49;
  case 4:
    if (pbVar15 == (byte *)0x0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = 0xb;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar9;
    break;
  case 8:
    if (pbVar15 == (byte *)0x0) {
      uVar9 = 8;
    }
    else {
      uVar9 = 0xb;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar9;
    break;
  case 0x18:
    if (uVar16 == 3) {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar9;
    break;
  case 0x20:
    uVar9 = 0x127;
    if (uVar16 != 3) {
      uVar9 = 0x129;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar9;
  }
  iVar1 = FUN_0033fa10(param_1,uVar4,uVar17);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  param_2[0x16] = 1;
  if ((byte *)(iVar13 + -0x20) < pbVar15) {
    return -0x41444e49;
  }
  if ((pbVar15 == (byte *)0x0 || 7 < uVar11) && (pbVar15 != (byte *)0x0 && uVar11 != 8)) {
    av_log(param_1,0x18,"useless colormap found or file is corrupted, trying to recover\n");
LAB_00325da6:
    local_38 = (byte *)0x0;
    pbVar6 = (byte *)*param_2;
    iVar1 = param_2[8];
  }
  else {
    if (pbVar15 == (byte *)0x0) goto LAB_00325da6;
    uVar5 = (uint)(ZEXT48(pbVar15) * 0xaaaaaaab >> 0x20) & 0xfffffffe;
    pbVar6 = (byte *)((uint)pbVar15 / 3);
    bVar21 = pbVar15 == (byte *)0x300;
    if (pbVar15 < (byte *)0x301) {
      bVar21 = pbVar15 == pbVar6 + uVar5;
    }
    if (!bVar21) {
      av_log(param_1,0x18,"invalid colormap length\n");
      return -0x41444e49;
    }
    if ((byte *)0x2 < pbVar15) {
      pbVar2 = (byte *)((int)piVar12 + uVar5 + 0x1f);
      pbVar19 = pbVar6 + 0x1f + (int)piVar12;
      pbVar10 = (byte *)((int)piVar12 + 0x1f);
      piVar20 = (int *)param_2[1];
      do {
        pbVar2 = pbVar2 + 1;
        pbVar19 = pbVar19 + 1;
        pbVar7 = pbVar10 + (-0x1e - (int)piVar12);
        *piVar20 = (*pbVar2 - 0x1000000) + (uint)pbVar10[1] * 0x10000 + (uint)*pbVar19 * 0x100;
        pbVar10 = pbVar10 + 1;
        piVar20 = piVar20 + 1;
      } while (pbVar7 < pbVar6);
    }
    if (7 < uVar11) goto LAB_00325da6;
    pbVar6 = (byte *)av_malloc(uVar17 * (uVar4 + 0xf));
    if (pbVar6 == (byte *)0x0) {
      return -0xc;
    }
    iVar1 = uVar11 * (uVar4 + 0xf >> 3);
    local_38 = pbVar6;
  }
  pbVar2 = (byte *)((int)piVar12 + (int)(pbVar15 + 0x20));
  pbVar15 = (byte *)(iVar13 + (int)piVar12);
  uVar5 = uVar4 * uVar11 + 7 >> 3;
  uVar8 = uVar5 + 1 & 0xfffffffe;
  if (uVar16 == 2) {
    pbVar19 = pbVar6 + uVar17 * iVar1;
    bVar21 = pbVar19 <= pbVar6;
    if (pbVar6 != pbVar19) {
      bVar21 = pbVar2 <= pbVar15;
    }
    if (bVar21 && (pbVar6 != pbVar19 && pbVar15 != pbVar2)) {
      if (0 < (int)pbVar15 - (int)pbVar2) {
        uVar14 = 0;
        do {
          bVar18 = *pbVar2;
          if (bVar18 == 0x80) {
            uVar16 = (uint)pbVar2[1];
            if (uVar16 == 0) {
              pbVar2 = pbVar2 + 2;
            }
            else {
              bVar18 = pbVar2[2];
              pbVar2 = pbVar2 + 3;
            }
          }
          else {
            pbVar2 = pbVar2 + 1;
            uVar16 = 0;
          }
          do {
            if (uVar14 < uVar5) {
              pbVar6[uVar14] = bVar18;
            }
            uVar14 = uVar14 + 1;
            if (uVar8 <= uVar14) {
              pbVar6 = pbVar6 + iVar1;
              uVar14 = 0;
              if (pbVar19 == pbVar6) goto LAB_00325e1a;
            }
            bVar21 = uVar16 != 0;
            uVar16 = uVar16 - 1;
          } while (bVar21);
          bVar21 = pbVar6 <= pbVar19;
          if (pbVar19 != pbVar6) {
            bVar21 = pbVar15 <= pbVar2;
          }
          if (bVar21) goto LAB_00325e1a;
        } while (0 < (int)pbVar15 - (int)pbVar2);
      }
      return -0x41444e49;
    }
LAB_00325e1a:
    bVar21 = uVar11 == 7;
    if (uVar11 < 8) {
      bVar21 = *(int *)(param_1 + 0x8c) == 0xb;
    }
    if (!bVar21) goto LAB_00325d20;
    if (uVar17 != 0) {
      pbVar15 = (byte *)*param_2;
      goto LAB_00325e38;
    }
  }
  else if (uVar17 == 0) {
    bVar21 = uVar11 == 7;
    if (uVar11 < 8) {
      bVar21 = *(int *)(param_1 + 0x8c) == 0xb;
    }
    if (!bVar21) goto LAB_00325d20;
  }
  else {
    if (uVar5 <= (uint)((int)pbVar15 - (int)pbVar2)) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        pvVar3 = memcpy(pbVar6,pbVar2,uVar5);
        pbVar2 = pbVar2 + uVar8;
        pbVar6 = (byte *)((int)pvVar3 + iVar1);
        if (uVar14 == uVar17) break;
      } while (uVar5 <= (uint)((int)pbVar15 - (int)pbVar2));
    }
    bVar21 = uVar11 == 7;
    if (uVar11 < 8) {
      bVar21 = *(int *)(param_1 + 0x8c) == 0xb;
    }
    if (!bVar21) goto LAB_00325d20;
    pbVar15 = (byte *)*param_2;
LAB_00325e38:
    iVar13 = uVar11 * (uVar4 + 7 >> 3);
    if (iVar13 != 0) {
      uVar5 = 0;
      pbVar6 = local_38;
      do {
        iVar1 = 0;
        pbVar19 = pbVar15;
        pbVar10 = pbVar6;
        do {
          while (uVar11 != 1) {
            pbVar15[iVar1 * 2] = *pbVar10 >> 4;
            bVar18 = *pbVar10;
            pbVar19 = pbVar19 + 8;
            pbVar10 = pbVar10 + 1;
            pbVar15[iVar1 * 2 + 1] = bVar18 & 0xf;
            iVar1 = iVar1 + 1;
            if (iVar1 == iVar13) goto LAB_00325ef2;
          }
          *pbVar19 = *pbVar10 >> 7;
          iVar1 = iVar1 + 1;
          pbVar19[1] = (byte)((*pbVar10 & 0x7f) >> 6);
          pbVar19[2] = (byte)((*pbVar10 & 0x3f) >> 5);
          pbVar19[3] = (byte)((*pbVar10 & 0x1f) >> 4);
          pbVar19[4] = (byte)((*pbVar10 & 0xf) >> 3);
          pbVar19[5] = (byte)((*pbVar10 & 7) >> 2);
          pbVar19[6] = (byte)((*pbVar10 & 3) >> 1);
          pbVar19[7] = *pbVar10 & 1;
          pbVar19 = pbVar19 + 8;
          pbVar10 = pbVar10 + 1;
        } while (iVar1 != iVar13);
LAB_00325ef2:
        uVar5 = uVar5 + 1;
        pbVar6 = pbVar6 + uVar11 * (uVar4 + 0xf >> 3);
        pbVar15 = pbVar15 + param_2[8];
      } while (uVar5 < uVar17);
    }
  }
  local_2c[0] = local_38;
  av_freep(local_2c);
LAB_00325d20:
  *param_3 = 1;
  return (int)pbVar2 - (int)piVar12;
}
