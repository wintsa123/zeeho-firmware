// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_003409a8、memset、memcpy、FUN_00340694，使用字符串 "buffer too small for decoder "，并访问全局量 LAB_000ae268，按多分支选择处理路径。
// 名称：FUN_000ae1e8
// 地址：0xae1e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000ae1e8(uint param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  size_t __n;
  void *pvVar14;
  void *pvVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  void *pvVar19;
  byte bVar20;
  byte *pbVar21;
  int *piVar22;
  size_t __n_00;
  int iVar23;
  void *pvVar24;
  byte *pbVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  bool bVar29;
  bool bVar30;
  uint local_54;
  uint local_50;
  undefined4 local_38;
  byte local_34 [16];

  iVar23 = *(int *)(param_4 + 0x1c);
  piVar22 = *(int **)(param_1 + 0x3c);
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_38 = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  if (iVar23 < 6) {
    av_log(param_1,0x10,"buffer too small for decoder\n");
    return -0x16;
  }
  if (0x18 < iVar23) {
    av_log(param_1,0x10,"buffer too big for decoder\n");
    return -0x16;
  }
  pbVar21 = *(byte **)(param_4 + 0x18);
  iVar1 = FUN_003409a8(param_1,*piVar22);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x1ac) == 0) {
    memset(*(void **)*piVar22,0,*(int *)(param_1 + 0x7c) * ((undefined4 *)*piVar22)[8]);
    memset(*(void **)(*piVar22 + 4),0,0x400);
  }
  bVar7 = *pbVar21;
  bVar20 = pbVar21[1];
  if (pbVar21 + (iVar23 - (int)(pbVar21 + 2)) < (byte *)0x3) {
    pbVar8 = pbVar21 + 2 + (int)(pbVar21 + (iVar23 - (int)(pbVar21 + 2)));
  }
  else {
    pbVar8 = pbVar21 + 4;
  }
  pbVar21 = pbVar21 + (iVar23 - (int)pbVar8);
  if ((byte *)0xf < pbVar21) {
    pbVar21 = (byte *)0x10;
  }
  puVar2 = memcpy(&local_38,pbVar8,(size_t)pbVar21);
  if ((bVar7 & 0x3f) != 9) {
    *param_3 = 0;
    goto LAB_000ae268;
  }
  bVar20 = bVar20 & 0x3f;
  switch(bVar20) {
  case 1:
    if ((local_38 & 0xf00) == 0) {
      memset(*(void **)*piVar22,local_38 & 0xf,((undefined4 *)*piVar22)[8] * 0xd8);
    }
    break;
  case 2:
    if ((local_38 & 0xf00) == 0) {
      iVar23 = 0xc0;
      iVar1 = ((undefined4 *)*piVar22)[8];
      uVar9 = local_38 & 0xf;
      pvVar15 = memset(*(void **)*piVar22,uVar9,iVar1 * 0xc);
      pvVar15 = memset((void *)(iVar1 * 0xcc + (int)pvVar15),uVar9,iVar1 * 0xc);
      pvVar15 = (void *)(iVar1 * -0xc0 + (int)pvVar15);
      do {
        memset(pvVar15,uVar9,6);
        memset((void *)((int)pvVar15 + 0x126),uVar9,6);
        iVar23 = iVar23 + -1;
        pvVar15 = (void *)((int)pvVar15 + iVar1);
      } while (iVar23 != 0);
    }
    break;
  case 6:
  case 0x26:
    if (iVar23 != 0x18) {
      av_log(param_1,0x10,"buffer too small for drawing tile\n");
      return -0x16;
    }
    bVar7 = 0xc;
    uVar9 = (short)(local_38._2_1_ & 0x1f) * 0xc + piVar22[2];
    uVar11 = (short)(local_38._3_1_ & 0x3f) * 6 + piVar22[1];
    iVar23 = ((int *)*piVar22)[8];
    iVar1 = *(int *)*piVar22;
    bVar30 = 0xcb < uVar9;
    bVar29 = uVar9 == 0xcc;
    if (uVar9 < 0xcd) {
      bVar30 = 0x125 < uVar11;
      bVar29 = uVar11 == 0x126;
    }
    if (bVar30 && !bVar29) {
      av_log(param_1,0x10,"tile is out of range\n");
      return -0x16;
    }
    bVar5 = (byte)local_38;
    if (iVar23 == 1) {
      pbVar21 = (byte *)((int)&local_38 + 3);
      pbVar8 = (byte *)(iVar1 + uVar9 + uVar11 + 5);
      do {
        pbVar21 = pbVar21 + 1;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1a) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          bVar7 = pbVar8[-5];
        }
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = bVar7 ^ bVar6;
        }
        pbVar8[-5] = bVar6;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1b) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          bVar7 = pbVar8[-4];
        }
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = bVar7 ^ bVar6;
        }
        pbVar8[-4] = bVar6;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1c) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          bVar7 = pbVar8[-3];
        }
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = bVar7 ^ bVar6;
        }
        pbVar8[-3] = bVar6;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1d) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          bVar7 = pbVar8[-2];
        }
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = bVar7 ^ bVar6;
        }
        pbVar8[-2] = bVar6;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1e) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          bVar7 = pbVar8[-1];
        }
        pbVar25 = pbVar8 + -1;
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = bVar7 ^ bVar6;
        }
        *pbVar25 = bVar6;
        bVar6 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
          bVar6 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          pbVar25 = (byte *)(uint)*pbVar8;
        }
        bVar6 = bVar6 & 0xf;
        if (bVar20 == 0x26) {
          bVar6 = (byte)pbVar25 ^ bVar6;
        }
        *pbVar8 = bVar6;
        pbVar8 = pbVar8 + 1;
      } while (pbVar21 != local_34 + 0xb);
    }
    else {
      pbVar21 = (byte *)((int)&local_38 + 3);
      pbVar8 = (byte *)(iVar1 + iVar23 * uVar9 + uVar11 + 5);
      do {
        pbVar21 = pbVar21 + 1;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1a) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          param_1 = (uint)pbVar8[-5];
        }
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)param_1 ^ bVar7;
        }
        pbVar8[-5] = bVar7;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1b) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          param_1 = (uint)pbVar8[-4];
        }
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)param_1 ^ bVar7;
        }
        pbVar8[-4] = bVar7;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1c) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          param_1 = (uint)pbVar8[-3];
        }
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)param_1 ^ bVar7;
        }
        pbVar8[-3] = bVar7;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1d) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          param_1 = (uint)pbVar8[-2];
        }
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)param_1 ^ bVar7;
        }
        pbVar8[-2] = bVar7;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1e) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          param_1 = (uint)pbVar8[-1];
        }
        pbVar25 = pbVar8 + -1;
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)param_1 ^ bVar7;
        }
        *pbVar25 = bVar7;
        bVar7 = bVar5;
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
          bVar7 = local_38._1_1_;
        }
        if (bVar20 == 0x26) {
          pbVar25 = (byte *)(uint)*pbVar8;
        }
        bVar7 = bVar7 & 0xf;
        if (bVar20 == 0x26) {
          bVar7 = (byte)pbVar25 ^ bVar7;
        }
        *pbVar8 = bVar7;
        pbVar8 = pbVar8 + iVar23;
      } while (pbVar21 != local_34 + 0xb);
    }
    break;
  case 0x14:
  case 0x18:
    if (iVar23 < 0xb) {
      av_log(param_1,0x10,"buffer too small for scrolling\n");
      return -0x16;
    }
    iVar23 = FUN_00340694(param_1,param_2,1);
    uVar9 = local_38;
    if (iVar23 < 0) {
      return iVar23;
    }
    uVar11 = local_38 >> 8 & 7;
    uVar28 = (local_38 >> 8 & 0x3f) >> 4;
    uVar12 = local_38 >> 0x10 & 0xf;
    piVar3 = (int *)*piVar22;
    if (4 < uVar11) {
      uVar11 = 5;
    }
    local_50 = uVar11 - piVar22[1];
    if (10 < uVar12) {
      uVar12 = 0xb;
    }
    uVar26 = (local_38 >> 0x10 & 0x3f) >> 4;
    __n_00 = piVar3[8];
    local_54 = uVar12 - piVar22[2];
    pvVar14 = (void *)*piVar3;
    pvVar15 = (void *)*param_2;
    piVar22[1] = uVar11;
    piVar22[2] = uVar12;
    if (uVar26 == 2) {
      local_54 = local_54 - 0xc;
    }
    else if (uVar26 == 1) {
      local_54 = local_54 + 0xc;
    }
    if (uVar28 == 2) {
      local_50 = local_50 - 6;
    }
    else if (uVar28 == 1) {
      local_50 = local_50 + 6;
    }
    if (local_50 != 0 || local_54 != 0) {
      puVar16 = (undefined4 *)piVar3[1];
      puVar13 = (undefined4 *)param_2[1];
      puVar17 = puVar16;
      do {
        puVar18 = puVar17 + 4;
        uVar27 = puVar17[1];
        uVar4 = puVar17[2];
        uVar10 = puVar17[3];
        *puVar13 = *puVar17;
        puVar13[1] = uVar27;
        puVar13[2] = uVar4;
        puVar13[3] = uVar10;
        puVar13 = puVar13 + 4;
        puVar17 = puVar18;
      } while (puVar18 != puVar16 + 0x10);
      uVar11 = local_54 & (int)local_54 >> 0x1f;
      uVar12 = local_54 & ~((int)local_54 >> 0x1f);
      if ((int)uVar12 <= (int)(uVar11 + 0xd7)) {
        uVar28 = local_50 & ~((int)local_50 >> 0x1f);
        __n = local_50 + __n_00;
        if (0 < (int)local_50) {
          __n = __n_00;
        }
        pvVar19 = (void *)(uVar12 * __n_00 + uVar28 + (int)pvVar15);
        pvVar24 = (void *)(__n_00 * (uVar12 - local_54) + (uVar28 - local_50) + (int)pvVar14);
        do {
          uVar12 = uVar12 + 1;
          pvVar19 = memcpy(pvVar19,pvVar24,__n);
          pvVar24 = (void *)((int)pvVar24 + __n_00);
          pvVar19 = (void *)((int)pvVar19 + __n_00);
        } while (uVar12 != uVar11 + 0xd8);
      }
      uVar9 = uVar9 & 0xf;
      if ((int)local_54 < 1) {
        if (local_54 == 0) {
          if ((int)local_50 < 1) goto LAB_000ae5da;
          if (bVar20 != 0x18) goto LAB_000aeac8;
LAB_000aea68:
          iVar23 = 0xd8;
          pvVar14 = (void *)((int)pvVar14 + (300 - local_50));
          do {
            pvVar15 = memcpy(pvVar15,pvVar14,local_50);
            iVar23 = iVar23 + -1;
            pvVar15 = (void *)((int)pvVar15 + __n_00);
            pvVar14 = (void *)((int)pvVar14 + __n_00);
          } while (iVar23 != 0);
        }
        else {
          iVar23 = local_54 + 0xd8;
          if (bVar20 != 0x18) {
            pvVar19 = (void *)(iVar23 * __n_00 + (int)pvVar15);
            do {
              iVar23 = iVar23 + 1;
              memset(pvVar19,uVar9,__n_00);
              pvVar19 = (void *)((int)pvVar19 + __n_00);
            } while (iVar23 != 0xd8);
            goto LAB_000aeac0;
          }
          pvVar24 = (void *)(iVar23 * __n_00 + (int)pvVar15);
          iVar23 = 0;
          pvVar19 = pvVar14;
          do {
            iVar23 = iVar23 + 1;
            pvVar24 = memcpy(pvVar24,pvVar19,__n_00);
            pvVar19 = (void *)((int)pvVar19 + __n_00);
            pvVar24 = (void *)((int)pvVar24 + __n_00);
          } while (-iVar23 != local_54);
LAB_000aea60:
          if (0 < (int)local_50) goto LAB_000aea68;
LAB_000ae5da:
          if (local_50 != 0) {
            pvVar15 = (void *)((int)pvVar15 + local_50 + 300);
            if (bVar20 == 0x18) {
              iVar23 = 0xd8;
              do {
                pvVar15 = memcpy(pvVar15,pvVar14,-local_50);
                iVar23 = iVar23 + -1;
                pvVar15 = (void *)((int)pvVar15 + __n_00);
                pvVar14 = (void *)((int)pvVar14 + __n_00);
              } while (iVar23 != 0);
            }
            else {
              iVar23 = 0xd8;
              do {
                memset(pvVar15,uVar9,-local_50);
                iVar23 = iVar23 + -1;
                pvVar15 = (void *)((int)pvVar15 + __n_00);
              } while (iVar23 != 0);
            }
          }
        }
        piVar3 = (int *)*piVar22;
      }
      else {
        if (bVar20 == 0x18) {
          uVar11 = 0;
          pvVar24 = (void *)(__n_00 * (0xd8 - local_54) + (int)pvVar14);
          pvVar19 = pvVar15;
          do {
            uVar11 = uVar11 + 1;
            pvVar19 = memcpy(pvVar19,pvVar24,__n_00);
            pvVar24 = (void *)((int)pvVar24 + __n_00);
            pvVar19 = (void *)((int)pvVar19 + __n_00);
          } while (local_54 != uVar11);
          goto LAB_000aea60;
        }
        uVar11 = 0;
        pvVar19 = pvVar15;
        do {
          uVar11 = uVar11 + 1;
          pvVar19 = memset(pvVar19,uVar9,__n_00);
          pvVar19 = (void *)((int)pvVar19 + __n_00);
        } while (local_54 != uVar11);
LAB_000aeac0:
        if ((int)local_50 < 1) goto LAB_000ae5da;
LAB_000aeac8:
        iVar23 = 0xd8;
        do {
          memset(pvVar15,uVar9,local_50);
          iVar23 = iVar23 + -1;
          pvVar15 = (void *)((int)pvVar15 + __n_00);
        } while (iVar23 != 0);
        piVar3 = (int *)*piVar22;
      }
    }
    av_frame_unref(piVar3);
    iVar23 = av_frame_ref(*piVar22,param_2);
    if (iVar23 < 0) {
      return iVar23;
    }
    break;
  case 0x1e:
  case 0x1f:
    if (iVar23 != 0x18) {
      av_log(param_1,0x10,"buffer too small for loading palette\n");
      return -0x16;
    }
    iVar23 = *piVar22;
    if (bVar20 == 0x1e) {
      puVar2 = (undefined1 *)0x0;
    }
    if (bVar20 != 0x1e) {
      puVar2 = &DAT_00000008;
    }
    uVar9 = (local_38._1_1_ & 0x3f) + (local_38 & 0xff) * 0x40;
    iVar1 = *(int *)(iVar23 + 4);
    *(uint *)(iVar1 + (int)puVar2 * 4) =
         (uVar9 & 0xf) * 0x11 |
         (((uVar9 & 0xfff) >> 8) * 0x11 & 0xff) << 0x10 |
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 | 0xff000000;
    uVar9 = (local_38._3_1_ & 0x3f) + (uint)local_38._2_1_ * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 1) * 4) =
         (((uVar9 & 0xfff) >> 8) * 0x11 & 0xff) << 0x10 |
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    uVar9 = (local_34[1] & 0x3f) + (uint)local_34[0] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 2) * 4) =
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[0] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    uVar9 = (local_34[3] & 0x3f) + (uint)local_34[2] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 3) * 4) =
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[2] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    uVar9 = (local_34[5] & 0x3f) + (uint)local_34[4] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 4) * 4) =
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[4] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    uVar9 = (local_34[7] & 0x3f) + (uint)local_34[6] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 5) * 4) =
         (uVar9 & 0xf) * 0x11 |
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[6] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | 0xff000000;
    uVar9 = (local_34[9] & 0x3f) + (uint)local_34[8] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 6) * 4) =
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[8] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    uVar9 = (local_34[0xb] & 0x3f) + (uint)local_34[10] * 0x40;
    *(uint *)(iVar1 + (int)(puVar2 + 7) * 4) =
         (((uVar9 & 0xff) >> 4) + (uVar9 & 0xf0)) * 0x100 |
         (((local_34[10] & 0x3f) >> 2) * 0x11 & 0xff) << 0x10 | (uVar9 & 0xf) * 0x11 | 0xff000000;
    *(undefined4 *)(iVar23 + 0x130) = 1;
  }
  if ((*param_2 == 0) && (iVar23 = av_frame_ref(param_2,*piVar22), iVar23 < 0)) {
    return iVar23;
  }
  *param_3 = 1;
LAB_000ae268:
  return *(int *)(param_4 + 0x1c);
}
