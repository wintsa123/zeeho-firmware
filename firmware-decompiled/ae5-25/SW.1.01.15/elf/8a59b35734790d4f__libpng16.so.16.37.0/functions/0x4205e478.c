// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42056784、FUN_420564a0、FUN_42056c7c、FUN_4205665c、FUN_420574a8，使用字符串 "libpng does not support gamma+background+rgb_…"，并访问全局量 LAB_4205e4aa，根据条件分支处理。
// 名称：FUN_4205e478
// 地址：0x4205e478
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205e478(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  char *pcVar17;
  char *pcVar16;
  ushort uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined4 uVar22;
  ushort local_40;
  ushort local_3c;
  ushort local_38;
  byte local_34;
  undefined4 local_2c [2];

  iVar12 = *(int *)(param_1 + 0x410);
  if (iVar12 == 0) {
    if (*(int *)(param_1 + 0x2d0) == 0) {
      uVar7 = 100000;
      *(undefined4 *)(param_1 + 0x410) = 100000;
      *(undefined4 *)(param_1 + 0x2d0) = 100000;
      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 1;
    }
    else {
      uVar7 = FUN_42056784();
      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 1;
      *(undefined4 *)(param_1 + 0x410) = uVar7;
      uVar7 = *(undefined4 *)(param_1 + 0x2d0);
    }
LAB_4205e4aa:
    uVar19 = *(uint *)(param_1 + 0x1c4) & 0xffffdfff;
    *(uint *)(param_1 + 0x1c4) = uVar19;
  }
  else {
    if (*(int *)(param_1 + 0x2d0) == 0) {
      uVar7 = FUN_42056784(iVar12);
      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 1;
      *(undefined4 *)(param_1 + 0x2d0) = uVar7;
      goto LAB_4205e4aa;
    }
    iVar12 = FUN_420564a0(local_2c,iVar12,*(int *)(param_1 + 0x2d0),100000);
    if (iVar12 == 0) {
      uVar18 = *(ushort *)(param_1 + 0x45a);
    }
    else {
      iVar12 = FUN_42056c7c(local_2c[0]);
      uVar18 = *(ushort *)(param_1 + 0x45a);
      if (iVar12 == 0) {
        uVar7 = *(undefined4 *)(param_1 + 0x2d0);
        *(ushort *)(param_1 + 0x45a) = uVar18 | 1;
        goto LAB_4205e4aa;
      }
    }
    *(ushort *)(param_1 + 0x45a) = uVar18 | 1;
    uVar7 = *(undefined4 *)(param_1 + 0x2d0);
    uVar19 = *(uint *)(param_1 + 0x1c4) | 0x2000;
    *(uint *)(param_1 + 0x1c4) = uVar19;
  }
  if ((uVar19 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0x1c4) = uVar19 & 0xfd7ffeff;
    *(undefined2 *)(param_1 + 0x290) = 0;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
  }
  iVar12 = FUN_42056c7c(uVar7);
  uVar19 = *(uint *)(param_1 + 0x1c4);
  if (iVar12 == 0) {
    uVar19 = uVar19 & 0xff7fffff;
    *(uint *)(param_1 + 0x1c4) = uVar19;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
  }
  if ((uVar19 & 0x600000) != 0) {
    FUN_4205665c(param_1);
    uVar19 = *(uint *)(param_1 + 0x1c4);
  }
  uVar8 = uVar19;
  if ((int)(uVar19 << 0x17) < 0) {
    uVar14 = (uint)*(byte *)(param_1 + 0x297);
    if (-1 < (int)(uVar14 << 0x1e)) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
    }
LAB_4205e522:
    if (uVar14 != 3) goto LAB_4205e528;
LAB_4205e7be:
    uVar14 = (uint)*(ushort *)(param_1 + 0x290);
    if (uVar14 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
LAB_4205e960:
      uVar8 = uVar19 & 0xff7ffe7f;
      *(uint *)(param_1 + 0x1c4) = uVar8;
    }
    else {
      bVar3 = false;
      pcVar17 = *(char **)(param_1 + 0x2f8);
      do {
        pcVar16 = pcVar17 + 1;
        if (*pcVar17 != -1) {
          if (*pcVar17 != '\0') goto LAB_4205e96c;
          bVar3 = true;
        }
        pcVar17 = pcVar16;
      } while (*(char **)(param_1 + 0x2f8) + uVar14 != pcVar16);
      uVar8 = uVar19 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c4) = uVar8;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (!bVar3) goto LAB_4205e960;
    }
LAB_4205e96c:
    if ((uVar8 & 0x1100) == 0x1100) {
      iVar12 = (uint)*(byte *)(param_1 + 0x2ac) * 3;
      iVar9 = *(int *)(param_1 + 0x284) + iVar12;
      bVar4 = *(byte *)(iVar9 + 2);
      bVar5 = *(byte *)(iVar9 + 1);
      *(ushort *)(param_1 + 0x2ae) = (ushort)*(byte *)(*(int *)(param_1 + 0x284) + iVar12);
      *(ushort *)(param_1 + 0x2b2) = (ushort)bVar4;
      *(ushort *)(param_1 + 0x2b0) = (ushort)bVar5;
      if ((((int)(uVar8 << 0xc) < 0) && (-1 < (int)(uVar8 << 6))) && (uVar14 != 0)) {
        pbVar10 = *(byte **)(param_1 + 0x2f8);
        pbVar15 = pbVar10;
        do {
          pbVar20 = pbVar15 + 1;
          *pbVar15 = ~*pbVar15;
          pbVar15 = pbVar20;
        } while (pbVar10 + uVar14 != pbVar20);
        uVar8 = *(uint *)(param_1 + 0x1c4);
      }
    }
  }
  else {
    if ((((uVar19 & 0x4080) == 0x4080) &&
        (*(short *)(param_1 + 0x2b0) == *(short *)(param_1 + 0x2ae))) &&
       (*(short *)(param_1 + 0x2b2) == *(short *)(param_1 + 0x2b0))) {
      uVar14 = (uint)*(byte *)(param_1 + 0x297);
      *(short *)(param_1 + 0x2b4) = *(short *)(param_1 + 0x2b2);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
      goto LAB_4205e522;
    }
    uVar14 = (uint)*(byte *)(param_1 + 0x297);
    if (uVar14 == 3) goto LAB_4205e7be;
LAB_4205e528:
    if (-1 < (int)(uVar14 << 0x1d)) {
      uVar8 = uVar19 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c4) = uVar8;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (*(short *)(param_1 + 0x290) == 0) {
        uVar8 = uVar19 & 0xff7ffe7f;
        *(uint *)(param_1 + 0x1c4) = uVar8;
      }
    }
    if (((uVar8 & 0x1100) == 0x1100) && (-1 < (int)(uVar14 << 0x1e))) {
      cVar2 = *(char *)(param_1 + 0x298);
      sVar13 = *(short *)(param_1 + 0x2b4);
      sVar11 = *(short *)(param_1 + 0x304);
      if (cVar2 == '\x02') {
        sVar13 = sVar13 * 0x55;
        sVar11 = sVar11 * 0x55;
      }
      else if (cVar2 == '\x04') {
        sVar13 = sVar13 * 0x11;
        sVar11 = sVar11 * 0x11;
      }
      else if (cVar2 == '\x01') {
        sVar13 = sVar13 * 0xff;
        sVar11 = sVar11 * 0xff;
      }
      *(short *)(param_1 + 0x2b2) = sVar13;
      *(short *)(param_1 + 0x2b0) = sVar13;
      *(short *)(param_1 + 0x2ae) = sVar13;
      if (-1 < (int)(uVar8 << 6)) {
        *(short *)(param_1 + 0x302) = sVar11;
        *(short *)(param_1 + 0x300) = sVar11;
        *(short *)(param_1 + 0x2fe) = sVar11;
      }
    }
  }
  if (((uVar8 & 0x380) == 0x280) && (*(char *)(param_1 + 0x298) != '\x10')) {
    *(short *)(param_1 + 0x2ae) =
         (short)((uint)*(ushort *)(param_1 + 0x2ae) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b0) =
         (short)((uint)*(ushort *)(param_1 + 0x2b0) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b2) =
         (short)((uint)*(ushort *)(param_1 + 0x2b2) * 0xff + 0x807f >> 0x10);
    *(short *)(param_1 + 0x2b4) =
         (short)((uint)*(ushort *)(param_1 + 0x2b4) * 0xff + 0x807f >> 0x10);
  }
  if ((((uVar8 & 0x4000400) != 0) && ((uVar8 & 0x180) == 0x80)) &&
     (*(char *)(param_1 + 0x298) == '\x10')) {
    *(short *)(param_1 + 0x2ae) = *(short *)(param_1 + 0x2ae) * 0x101;
    *(short *)(param_1 + 0x2b0) = *(short *)(param_1 + 0x2b0) * 0x101;
    *(short *)(param_1 + 0x2b2) = *(short *)(param_1 + 0x2b2) * 0x101;
    *(short *)(param_1 + 0x2b4) = *(short *)(param_1 + 0x2b4) * 0x101;
  }
  *(undefined4 *)(param_1 + 0x2b6) = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined4 *)(param_1 + 0x2ba) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined2 *)(param_1 + 0x2be) = *(undefined2 *)(param_1 + 0x2b4);
  if ((int)(uVar8 << 0x12) < 0) {
LAB_4205e6b2:
    FUN_420574a8(param_1,*(undefined1 *)(param_1 + 0x298));
    uVar8 = *(uint *)(param_1 + 0x1c4);
    if ((int)(uVar8 << 0x18) < 0) {
      if ((uVar8 & 0x600000) != 0) {
        png_warning(param_1,"libpng does not support gamma+background+rgb_to_gray");
      }
      cVar2 = *(char *)(param_1 + 0x2a4);
      if (*(char *)(param_1 + 0x297) == '\x03') {
        pbVar15 = *(byte **)(param_1 + 0x284);
        uVar19 = (uint)*(ushort *)(param_1 + 0x288);
        if (cVar2 == '\x02') {
          iVar12 = *(int *)(param_1 + 0x2d4);
          iVar9 = *(int *)(param_1 + 0x2e0);
          local_34 = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x2ae));
          bVar5 = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x2b2));
          bVar4 = *(byte *)(iVar12 + (uint)*(ushort *)(param_1 + 0x2b0));
          local_40 = (ushort)*(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x2ae));
          local_3c = (ushort)*(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x2b0));
          local_38 = (ushort)*(byte *)(iVar9 + (uint)*(ushort *)(param_1 + 0x2b2));
        }
        else {
          if (cVar2 == '\x01') {
            uVar7 = *(undefined4 *)(param_1 + 0x2d0);
            uVar22 = 100000;
          }
          else if (cVar2 == '\x03') {
            uVar7 = FUN_42056784(*(undefined4 *)(param_1 + 0x2a8));
            uVar22 = FUN_420571f0(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2d0))
            ;
          }
          else {
            uVar22 = 100000;
            uVar7 = 100000;
          }
          iVar12 = FUN_42056c7c(uVar22);
          if (iVar12 == 0) {
            local_34 = *(byte *)(param_1 + 0x2ae);
            bVar4 = *(byte *)(param_1 + 0x2b0);
            bVar5 = *(byte *)(param_1 + 0x2b2);
          }
          else {
            local_34 = FUN_42057278(*(undefined2 *)(param_1 + 0x2ae),uVar22);
            bVar4 = FUN_42057278(*(undefined2 *)(param_1 + 0x2b0),uVar22);
            bVar5 = FUN_42057278(*(undefined2 *)(param_1 + 0x2b2),uVar22);
          }
          iVar12 = FUN_42056c7c(uVar7);
          if (iVar12 == 0) {
            local_40 = (ushort)*(byte *)(param_1 + 0x2ae);
            local_3c = (ushort)*(byte *)(param_1 + 0x2b0);
            local_38 = (ushort)*(byte *)(param_1 + 0x2b2);
          }
          else {
            local_40 = FUN_42057278(*(undefined2 *)(param_1 + 0x2ae),uVar7);
            local_3c = FUN_42057278(*(undefined2 *)(param_1 + 0x2b0),uVar7);
            local_38 = FUN_42057278(*(undefined2 *)(param_1 + 0x2b2),uVar7);
          }
        }
        if (uVar19 != 0) {
          uVar18 = *(ushort *)(param_1 + 0x290);
          uVar8 = 0;
LAB_4205ebfa:
          do {
            if ((int)uVar8 < (int)(uint)uVar18) {
              pbVar10 = (byte *)(*(int *)(param_1 + 0x2f8) + uVar8);
              bVar1 = *(byte *)(*(int *)(param_1 + 0x2f8) + uVar8);
              uVar14 = (uint)bVar1;
              if (uVar14 != 0xff) {
                if (uVar14 == 0) {
                  pbVar15[1] = bVar4;
                  pbVar15[2] = bVar5;
                  *pbVar15 = local_34;
                }
                else {
                  iVar9 = *(int *)(param_1 + 0x2e0);
                  iVar12 = *(int *)(param_1 + 0x2dc);
                  uVar14 = *(byte *)(iVar9 + (uint)*pbVar15) * uVar14 + 0x80 +
                           (int)(short)(0xff - (ushort)bVar1) * (int)(short)local_40;
                  *pbVar15 = *(byte *)(iVar12 + ((((uVar14 & 0xffff) >> 8) + (uVar14 & 0xffff) &
                                                 0xffff) >> 8));
                  bVar1 = *pbVar10;
                  uVar14 = (int)(short)(0xff - (ushort)bVar1) * (int)(short)local_3c +
                           (int)(short)(ushort)*(byte *)(iVar9 + (uint)pbVar15[1]) *
                           (int)(short)(ushort)bVar1 + 0x80;
                  pbVar15[1] = *(byte *)(iVar12 + ((((uVar14 & 0xffff) >> 8) + (uVar14 & 0xffff) &
                                                   0xffff) >> 8));
                  bVar1 = *pbVar10;
                  uVar14 = (int)(short)(0xff - (ushort)bVar1) * (int)(short)local_38 +
                           (int)(short)(ushort)*(byte *)(iVar9 + (uint)pbVar15[2]) *
                           (int)(short)(ushort)bVar1 + 0x80;
                  pbVar15[2] = *(byte *)(iVar12 + ((((uVar14 & 0xffff) >> 8) + (uVar14 & 0xffff) &
                                                   0xffff) >> 8));
                }
                uVar8 = uVar8 + 1;
                pbVar15 = pbVar15 + 3;
                if (uVar19 == uVar8) break;
                goto LAB_4205ebfa;
              }
            }
            iVar12 = *(int *)(param_1 + 0x2d4);
            uVar8 = uVar8 + 1;
            *pbVar15 = *(byte *)(iVar12 + (uint)*pbVar15);
            pbVar15[1] = *(byte *)(iVar12 + (uint)pbVar15[1]);
            pbVar15[2] = *(byte *)(iVar12 + (uint)pbVar15[2]);
            pbVar15 = pbVar15 + 3;
          } while (uVar19 != uVar8);
        }
        uVar8 = *(uint *)(param_1 + 0x1c4) & 0xffffdf7f;
        *(uint *)(param_1 + 0x1c4) = uVar8;
      }
      else {
        if (cVar2 == '\x02') {
          uVar7 = FUN_42056784(*(undefined4 *)(param_1 + 0x410));
          uVar22 = FUN_420571f0(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x2d0));
        }
        else if (cVar2 == '\x03') {
          uVar7 = FUN_42056784(*(undefined4 *)(param_1 + 0x2a8));
          uVar22 = FUN_420571f0(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2d0));
        }
        else {
          if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
            png_error(param_1,"invalid background gamma type");
          }
          uVar7 = *(undefined4 *)(param_1 + 0x2d0);
          uVar22 = 100000;
        }
        iVar12 = FUN_42056c7c(uVar7);
        iVar9 = FUN_42056c7c(uVar22);
        if (iVar12 != 0) {
          uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar7);
          *(undefined2 *)(param_1 + 0x2be) = uVar6;
        }
        if (iVar9 != 0) {
          uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar22);
          *(undefined2 *)(param_1 + 0x2b4) = uVar6;
        }
        if (((*(short *)(param_1 + 0x2b0) == *(short *)(param_1 + 0x2ae)) &&
            (sVar13 = *(short *)(param_1 + 0x2b2), sVar13 == *(short *)(param_1 + 0x2b0))) &&
           (sVar13 == *(short *)(param_1 + 0x2b4))) {
          uVar6 = *(undefined2 *)(param_1 + 0x2be);
          *(short *)(param_1 + 0x2b2) = sVar13;
          *(short *)(param_1 + 0x2b0) = sVar13;
          *(short *)(param_1 + 0x2ae) = sVar13;
          *(undefined2 *)(param_1 + 700) = uVar6;
          *(undefined2 *)(param_1 + 0x2ba) = uVar6;
          *(undefined2 *)(param_1 + 0x2b8) = uVar6;
        }
        else {
          if (iVar12 != 0) {
            uVar6 = FUN_420573b0(param_1,*(short *)(param_1 + 0x2ae),uVar7);
            *(undefined2 *)(param_1 + 0x2b8) = uVar6;
            uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b0),uVar7);
            *(undefined2 *)(param_1 + 0x2ba) = uVar6;
            uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b2),uVar7);
            *(undefined2 *)(param_1 + 700) = uVar6;
          }
          if (iVar9 != 0) {
            uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2ae),uVar22);
            *(undefined2 *)(param_1 + 0x2ae) = uVar6;
            uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b0),uVar22);
            *(undefined2 *)(param_1 + 0x2b0) = uVar6;
            uVar6 = FUN_420573b0(param_1,*(undefined2 *)(param_1 + 0x2b2),uVar22);
            *(undefined2 *)(param_1 + 0x2b2) = uVar6;
          }
        }
        uVar8 = *(uint *)(param_1 + 0x1c4);
        *(undefined1 *)(param_1 + 0x2a4) = 1;
      }
      goto LAB_4205e76e;
    }
    if (*(char *)(param_1 + 0x297) != '\x03') {
      return;
    }
    if ((-1 < (int)(uVar8 << 0x13)) || ((uVar8 & 0x600000) == 0)) {
      uVar18 = *(ushort *)(param_1 + 0x288);
      pbVar15 = *(byte **)(param_1 + 0x284);
      if (uVar18 != 0) {
        iVar12 = *(int *)(param_1 + 0x2d4);
        pbVar10 = pbVar15;
        do {
          pbVar20 = pbVar10 + 3;
          *pbVar10 = *(byte *)(iVar12 + (uint)*pbVar10);
          pbVar10[1] = *(byte *)(iVar12 + (uint)pbVar10[1]);
          pbVar10[2] = *(byte *)(iVar12 + (uint)pbVar10[2]);
          pbVar10 = pbVar20;
        } while (pbVar15 + (uint)uVar18 * 3 != pbVar20);
      }
      uVar8 = uVar8 & 0xffffdfff;
      *(uint *)(param_1 + 0x1c4) = uVar8;
    }
LAB_4205e818:
    if ((uVar8 & 0x1008) != 8) {
      return;
    }
  }
  else {
    if ((uVar8 & 0x600000) != 0) {
      iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x410));
      if ((iVar12 != 0) || (iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x2d0)), iVar12 != 0))
      goto LAB_4205e6b2;
      uVar8 = *(uint *)(param_1 + 0x1c4);
    }
    if ((int)(uVar8 << 0x18) < 0) {
      iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x410));
      if (((iVar12 != 0) || (iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x2d0)), iVar12 != 0))
         || ((*(char *)(param_1 + 0x2a4) == '\x03' &&
             (iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x2a8)), iVar12 != 0))))
      goto LAB_4205e6b2;
      uVar8 = *(uint *)(param_1 + 0x1c4);
      if ((int)(uVar8 << 8) < 0) goto LAB_4205e5ac;
    }
    else {
      if (-1 < (int)(uVar8 << 8)) goto LAB_4205e76e;
LAB_4205e5ac:
      iVar12 = FUN_42056c7c(*(undefined4 *)(param_1 + 0x2d0));
      if (iVar12 != 0) goto LAB_4205e6b2;
      uVar8 = *(uint *)(param_1 + 0x1c4);
    }
    if ((int)(uVar8 << 0x18) < 0) {
      if (*(char *)(param_1 + 0x297) != '\x03') {
        return;
      }
      uVar18 = *(ushort *)(param_1 + 0x290);
      pbVar15 = *(byte **)(param_1 + 0x284);
      bVar4 = *(byte *)(param_1 + 0x2ae);
      bVar5 = *(byte *)(param_1 + 0x2b0);
      bVar1 = *(byte *)(param_1 + 0x2b2);
      if (uVar18 != 0) {
        pbVar20 = *(byte **)(param_1 + 0x2f8);
        pbVar10 = pbVar20;
        do {
          pbVar21 = pbVar10 + 1;
          uVar19 = (uint)*pbVar10;
          if (uVar19 == 0) {
            *pbVar15 = bVar4;
            pbVar15[1] = bVar5;
            pbVar15[2] = bVar1;
          }
          else if (uVar19 != 0xff) {
            uVar19 = (0xff - uVar19) * (uint)bVar4 + *pbVar15 * uVar19 + 0x80;
            *pbVar15 = (byte)(((uVar19 & 0xffff) >> 8) + (uVar19 & 0xffff) >> 8);
            uVar19 = (0xff - (uint)*pbVar10) * (uint)bVar5 +
                     (int)(short)(ushort)pbVar15[1] * (int)(short)(ushort)*pbVar10 + 0x80;
            pbVar15[1] = (byte)(((uVar19 & 0xffff) >> 8) + (uVar19 & 0xffff) >> 8);
            uVar19 = (0xff - (uint)*pbVar10) * (uint)bVar1 +
                     (int)(short)(ushort)pbVar15[2] * (int)(short)(ushort)*pbVar10 + 0x80;
            pbVar15[2] = (byte)(((uVar19 & 0xffff) >> 8) + (uVar19 & 0xffff) >> 8);
          }
          pbVar15 = pbVar15 + 3;
          pbVar10 = pbVar21;
        } while (pbVar20 + uVar18 != pbVar21);
      }
      uVar8 = uVar8 & 0xffffff7f;
      *(uint *)(param_1 + 0x1c4) = uVar8;
      goto LAB_4205e818;
    }
LAB_4205e76e:
    if ((uVar8 & 0x1008) != 8) {
      return;
    }
    if (*(char *)(param_1 + 0x297) != '\x03') {
      return;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x2ec);
  uVar19 = (uint)*(ushort *)(param_1 + 0x288);
  *(uint *)(param_1 + 0x1c4) = uVar8 & 0xfffffff7;
  if (7 - bVar4 < 7) {
    if (uVar19 == 0) {
      if (7 - *(byte *)(param_1 + 0x2ed) < 7) {
        return;
      }
      goto LAB_4205ec96;
    }
    pbVar15 = *(byte **)(param_1 + 0x284);
    pbVar10 = pbVar15;
    do {
      pbVar20 = pbVar10 + 3;
      *pbVar10 = (byte)((int)(uint)*pbVar10 >> (8 - bVar4 & 0xff));
      pbVar10 = pbVar20;
    } while (pbVar15 + uVar19 * 3 != pbVar20);
    uVar8 = (uint)*(byte *)(param_1 + 0x2ed);
    if (7 - uVar8 < 7) goto LAB_4205e870;
    uVar8 = (uint)*(byte *)(param_1 + 0x2ee);
    if (6 < 7 - uVar8) {
      return;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0x2ed);
    if (7 - uVar8 < 7) {
      if (uVar19 == 0) {
        return;
      }
      pbVar15 = *(byte **)(param_1 + 0x284);
LAB_4205e870:
      iVar12 = 0;
      pbVar10 = pbVar15;
      do {
        iVar12 = iVar12 + 1;
        pbVar10[1] = (byte)((int)(uint)pbVar10[1] >> (8 - uVar8 & 0xff));
        pbVar10 = pbVar10 + 3;
      } while (iVar12 < (int)uVar19);
      uVar8 = (uint)*(byte *)(param_1 + 0x2ee);
      if (6 < 7 - uVar8) {
        return;
      }
      goto LAB_4205e89a;
    }
LAB_4205ec96:
    uVar8 = (uint)*(byte *)(param_1 + 0x2ee);
    if (6 < 7 - uVar8) {
      return;
    }
    if (uVar19 == 0) {
      return;
    }
  }
  pbVar15 = *(byte **)(param_1 + 0x284);
LAB_4205e89a:
  iVar12 = 0;
  do {
    iVar12 = iVar12 + 1;
    pbVar15[2] = (byte)((int)(uint)pbVar15[2] >> (8 - uVar8 & 0xff));
    pbVar15 = pbVar15 + 3;
  } while (iVar12 < (int)uVar19);
  return;
}
