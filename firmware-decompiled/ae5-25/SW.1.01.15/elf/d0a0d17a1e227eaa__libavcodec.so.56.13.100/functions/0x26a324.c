// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、VectorShiftRight、FUN_003e7d00、FUN_00269e80，使用字符串 "dc<0 at %dx%d "，并访问全局量 LAB_0026ab30，根据条件分支处理。
// 名称：FUN_0026a324
// 地址：0x26a324
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0026a324(int param_1,short *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  short sVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  int iStack_5c;
  int local_54;
  uint local_4c;
  short *local_48;
  uint local_40;
  short *local_38;

  if (param_5 == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + (param_3 + 4) * 4) = 0xffffffff;
      return 0;
    }
    if (param_6 == 0) {
      if (*(int *)(param_1 + 0x1698) == 0) {
        iVar4 = 0x8c4;
        goto LAB_0026ab30;
      }
      iVar4 = 0x8c4;
    }
    else {
      if (*(int *)(param_1 + 0x1698) == 0) {
        iVar4 = 0x118c;
LAB_0026ab30:
        iVar9 = param_1 + 0xcc;
        iVar5 = *(int *)(param_1 + 0x788);
        iVar15 = -1;
        local_48 = *(short **)((int)&__DT_PLTGOT + iVar4);
        local_4c = iVar5 - 1U | 1;
        local_54 = iVar5 << 1;
        iVar4 = *(int *)((int)local_48 + iVar5 * 4 + 0x2c);
        goto LAB_0026a43c;
      }
      iVar4 = 0x118c;
    }
    iVar9 = param_1 + 0xcc;
    local_4c = 0;
    local_54 = 1;
    iVar15 = -1;
    local_48 = *(short **)((int)&__DT_PLTGOT + iVar4);
    iVar4 = *(int *)((int)local_48 + 0x2c);
    goto LAB_0026a43c;
  }
  if (*(int *)(param_1 + 0x19f4) == 0) {
    iVar4 = param_1 + param_3 * 4;
    uVar3 = *(int *)(param_1 + 8);
    uVar14 = *(uint *)(iVar4 + 0x10d8);
    iVar15 = *(int *)(iVar4 + 0x10c0);
    bVar19 = *(int *)(param_1 + 0x16e0) != 0 && param_3 != 3;
    local_4c = *(int *)(param_1 + 4);
    puVar16 = (undefined2 *)(*(int *)(param_1 + 0x734) + iVar15 * 2);
    local_48 = puVar16 + ~uVar14;
    local_38 = puVar16 + -uVar14;
    iVar4 = local_4c;
    if (3 < (int)param_3) {
      iVar4 = uVar3;
    }
    iVar5 = (int)(short)puVar16[-1];
    iVar9 = (int)(short)puVar16[~uVar14];
    iVar17 = (int)(short)puVar16[-uVar14];
    iVar7 = iVar5;
    if (bVar19) {
      if (param_3 != 2) {
        iVar17 = 0x400;
        iVar9 = 0x400;
        if (param_3 == 1) goto LAB_0026a600;
      }
      iVar13 = *(int *)(param_1 + 0x10ac);
      if (iVar13 == *(int *)(param_1 + 0x1570)) {
        iVar9 = 0x400;
        iVar7 = 0x400;
        goto LAB_0026ab9c;
      }
    }
    else {
LAB_0026a600:
      iVar13 = *(int *)(param_1 + 0x10ac);
      if (iVar13 == *(int *)(param_1 + 0x1570)) {
LAB_0026ab9c:
        if ((*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x1574) + 1) &&
           (param_3 == 4 || (param_3 == 0 || param_3 == 5))) {
          iVar9 = 0x400;
        }
      }
    }
    iVar6 = iVar7 - iVar9;
    iVar9 = iVar9 - iVar17;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 <= iVar6) {
      iVar17 = iVar7;
    }
    uVar14 = iVar17 + (iVar4 >> 1);
    local_40 = (uint)(iVar6 < iVar9);
    uVar18 = *(uint *)(param_1 + 0x1594) & 0x40002;
    iVar9 = *(int *)(&DAT_0045df88 + iVar4 * 4) * ((int)uVar14 >> 0x1f) +
            (int)((ulonglong)uVar14 * (ulonglong)*(uint *)(&DAT_0045df88 + iVar4 * 4) >> 0x20);
    if (uVar18 == 0) {
LAB_0026a67e:
      uVar14 = iVar9 * iVar4;
      if ((uVar14 & 0xfffff800) == 0) {
LAB_0026a9f6:
        uVar12 = (undefined2)uVar14;
      }
      else if ((int)uVar14 < 0) {
        uVar12 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x2a4) << 0x13 < 0) goto LAB_0026a9f6;
        uVar12 = 0x7ff;
      }
      *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar15 * 2) = uVar12;
      if (param_4 == 0) goto LAB_0026aaaa;
    }
    else {
      if (iVar9 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc<0 at %dx%d\n",iVar13,
               *(undefined4 *)(param_1 + 0x10b0));
      }
      else {
        if (iVar9 * iVar4 <= iVar4 + 0x800) goto LAB_0026a67e;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc overflow at %dx%d\n",iVar13,
               *(undefined4 *)(param_1 + 0x10b0));
      }
      if (param_4 == 0) {
        param_4 = 0xffffffff;
        goto LAB_0026aa24;
      }
    }
    iVar15 = -1;
    if (param_6 != 0) goto LAB_0026a3d2;
LAB_0026a6c0:
    local_48 = (short *)&DAT_005c5320;
    iVar9 = *(int *)(param_1 + 0xc);
    iVar4 = DAT_005c534c;
  }
  else {
    if (*(int *)(param_1 + 0x165c) == 0) {
      iVar4 = *(int *)(param_1 + 0x1704);
      uVar3 = *(uint *)(param_1 + 0x170c);
      if ((int)param_3 < 4) {
        iVar15 = DAT_007dd620;
      }
      else {
        iVar15 = DAT_007dd630;
      }
      uVar14 = *(uint *)(iVar4 + (uVar3 >> 3));
      uVar18 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << (uVar3 & 7)) >> 0x17;
      uVar14 = (uint)*(short *)(iVar15 + uVar18 * 4);
      uVar3 = uVar3 + (int)*(short *)(iVar15 + uVar18 * 4 + 2);
      *(uint *)(param_1 + 0x170c) = uVar3;
      if (9 < uVar14) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal dc vlc\n");
        return 0xffffffff;
      }
      if (uVar14 == 0) {
        uVar3 = *(uint *)(param_1 + 0x1594);
        local_54 = 0;
      }
      else {
        uVar8 = *(uint *)(iVar4 + (uVar3 >> 3));
        uVar18 = uVar3 + uVar14;
        uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar3 & 7);
        *(uint *)(param_1 + 0x170c) = uVar18;
        uVar3 = (int)~uVar8 >> 0x1f;
        local_54 = ((uVar8 ^ uVar3) >> (0x20 - uVar14 & 0xff) ^ uVar3) - uVar3;
        if (uVar14 == 9) {
          bVar1 = *(byte *)(iVar4 + (uVar18 >> 3));
          *(uint *)(param_1 + 0x170c) = uVar18 + 1;
          if ((int)(((uint)bVar1 << (uVar18 & 7)) << 0x18) < 0) {
            uVar3 = *(uint *)(param_1 + 0x1594);
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x1594);
            if ((uVar3 & 0x20002) != 0) {
              av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc marker bit missing\n");
              return 0xffffffff;
            }
          }
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x1594);
        }
      }
      iVar4 = param_1 + param_3 * 4;
      iVar7 = *(int *)(param_1 + 0x734);
      uVar14 = *(uint *)(iVar4 + 0x10d8);
      iVar9 = *(int *)(iVar4 + 0x10c0);
      iVar5 = iVar7 + iVar9 * 2;
      iVar4 = (int)*(short *)(iVar5 + -2);
      iVar15 = *(int *)(param_1 + 8);
      if ((int)param_3 < 4) {
        iVar15 = *(int *)(param_1 + 4);
      }
      iVar17 = (int)*(short *)(iVar5 + ~uVar14 * 2);
      iVar5 = (int)*(short *)(iVar5 + uVar14 * -2);
      if (*(int *)(param_1 + 0x16e0) == 0 || param_3 == 3) {
LAB_0026ac1c:
        iVar13 = *(int *)(param_1 + 0x10ac);
        if (iVar13 == *(int *)(param_1 + 0x1570)) goto LAB_0026ad9c;
      }
      else {
        if (param_3 != 2) {
          iVar5 = 0x400;
          iVar17 = 0x400;
          if (param_3 == 1) goto LAB_0026ac1c;
        }
        iVar13 = *(int *)(param_1 + 0x10ac);
        if (iVar13 == *(int *)(param_1 + 0x1570)) {
          iVar17 = 0x400;
          iVar4 = 0x400;
LAB_0026ad9c:
          if ((*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x1574) + 1) &&
             (param_3 == 4 || (param_3 == 0 || param_3 == 5))) {
            iVar17 = 0x400;
          }
        }
      }
      iVar6 = iVar4 - iVar17;
      iVar17 = iVar17 - iVar5;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar17 < 0) {
        iVar17 = -iVar17;
      }
      if (iVar17 <= iVar6) {
        iVar5 = iVar4;
      }
      uVar14 = iVar5 + (iVar15 >> 1);
      local_40 = (uint)(iVar6 < iVar17);
      uVar20 = VectorShiftRight(CONCAT44(uVar14,uVar14),0x20);
      iStack_5c = (int)((ulonglong)uVar20 >> 0x20);
      local_54 = local_54 +
                 *(uint *)(&DAT_0045df88 + iVar15 * 4) * iStack_5c +
                 (int)((ulonglong)uVar14 * (ulonglong)*(uint *)(&DAT_0045df88 + iVar15 * 4) >> 0x20)
      ;
      if ((uVar3 & 0x40002) == 0) {
        if ((local_54 * iVar15 & 0xfffff800U) == 0) {
LAB_0026acdc:
          sVar11 = (short)local_54 * (short)iVar15;
        }
        else if (local_54 * iVar15 < 0) {
          sVar11 = 0;
        }
        else {
          if (*(int *)(param_1 + 0x2a4) << 0x13 < 0) goto LAB_0026acdc;
          sVar11 = 0x7ff;
        }
        *(short *)(iVar7 + iVar9 * 2) = sVar11;
        if (local_54 < 0) {
          return 0xffffffff;
        }
      }
      else {
        if (local_54 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc<0 at %dx%d\n",iVar13,
                 *(undefined4 *)(param_1 + 0x10b0));
          return 0xffffffff;
        }
        uVar3 = local_54 * iVar15;
        if (iVar15 + 0x800 < (int)uVar3) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc overflow at %dx%d\n",iVar13,
                 *(undefined4 *)(param_1 + 0x10b0));
          return 0xffffffff;
        }
        if ((uVar3 & 0xfffff800) != 0) {
          if ((int)uVar3 < 0) {
            *(undefined2 *)(iVar7 + iVar9 * 2) = 0;
            goto LAB_0026a3bc;
          }
          if (*(int *)(param_1 + 0x2a4) << 0x13 < 0) goto LAB_0026acdc;
          uVar3 = 0x7ff;
        }
        *(short *)(iVar7 + iVar9 * 2) = (short)uVar3;
      }
    }
    else {
      if ((int)param_3 < 4) {
        iVar4 = *(int *)(param_1 + 4);
      }
      else {
        iVar4 = *(int *)(param_1 + 8);
      }
      uVar3 = (int)*(short *)(*(int *)(param_1 + 0x734) +
                             *(int *)(param_1 + (param_3 + 0x430) * 4) * 2) + (iVar4 >> 1);
      local_54 = *(uint *)(&DAT_0045df88 + iVar4 * 4) * ((int)uVar3 >> 0x1f) +
                 (int)((ulonglong)uVar3 * (ulonglong)*(uint *)(&DAT_0045df88 + iVar4 * 4) >> 0x20);
      local_40 = (uint)*(byte *)(*(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) +
                                 *(int *)(param_1 + 0x774) + *(int *)(param_1 + 0x10ac)) <<
                 (param_3 & 0xff) & 0x20;
    }
LAB_0026a3bc:
    iVar15 = 0;
    *param_2 = (short)local_54;
    if (param_4 == 0) goto LAB_0026a94c;
    if (param_6 == 0) goto LAB_0026a6c0;
LAB_0026a3d2:
    local_48 = (short *)&DAT_005c53cc;
    iVar9 = *(int *)(param_1 + 0xc);
    iVar4 = DAT_005c53f8;
  }
  if (iVar9 == 0) {
    iVar9 = param_1 + 0xcc;
    local_54 = 1;
    local_4c = 0;
  }
  else if (local_40 == 0) {
    iVar9 = param_1 + 0x1d4;
    local_54 = 1;
    local_4c = 0;
  }
  else {
    iVar9 = param_1 + 0x150;
    local_4c = 0;
    local_54 = 1;
  }
LAB_0026a43c:
  uVar3 = *(uint *)(param_1 + 0x170c);
  puVar10 = (uint *)(param_1 + 0x1594);
  do {
    iVar7 = *(int *)(param_1 + 0x1704);
    uVar14 = *(uint *)(iVar7 + (uVar3 >> 3));
    uVar14 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18) << (uVar3 & 7);
    iVar17 = iVar4 + (uVar14 >> 0x17) * 4;
    iVar5 = (int)*(short *)(iVar4 + (uVar14 >> 0x17) * 4);
    uVar18 = (uint)*(char *)(iVar17 + 2);
    if ((int)uVar18 < 0) {
      uVar14 = uVar14 << 9;
      uVar3 = uVar3 + 9;
      iVar5 = iVar5 + (uVar14 >> (uVar18 + 0x20 & 0xff));
      iVar17 = iVar4 + iVar5 * 4;
      iVar5 = (int)*(short *)(iVar4 + iVar5 * 4);
      uVar18 = (uint)*(char *)(iVar17 + 2);
    }
    uVar14 = uVar14 << (uVar18 & 0xff);
    iVar13 = uVar3 + uVar18;
    if (iVar5 != 0) {
      uVar2 = (ushort)((int)uVar14 >> 0x1f);
      sVar11 = ((ushort)iVar5 ^ uVar2) - uVar2;
      uVar3 = iVar13 + 1;
      iVar15 = iVar15 + (uint)*(byte *)(iVar17 + 3);
      goto joined_r0x0026a4be;
    }
    if (param_6 == 0) {
      if ((int)uVar14 < 0) {
        if ((int)(uVar14 << 1) < 0) {
          uVar3 = *(uint *)(iVar7 + (iVar13 + 9U >> 3));
          iVar5 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18) << (iVar13 + 9U & 7);
          if (iVar5 < 0) {
            iVar7 = (iVar5 << 1) >> 0x14;
            if (-1 < iVar5 << 0xd) goto LAB_0026a872;
LAB_0026a784:
            if (iVar7 < 1) goto LAB_0026a89e;
LAB_0026a78e:
            uVar18 = iVar7 * local_54 + local_4c;
          }
          else {
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"1. marker bit missing in 3. esc\n");
            if ((*puVar10 & 0x8000) == 0) {
              return 0xffffffff;
            }
            iVar7 = (iVar5 << 1) >> 0x14;
            if (iVar5 << 0xd < 0) goto LAB_0026a784;
LAB_0026a872:
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"2. marker bit missing in 3. esc\n");
            if ((*puVar10 & 0x8000) == 0) {
              return 0xffffffff;
            }
            if (0 < iVar7) goto LAB_0026a78e;
LAB_0026a89e:
            uVar18 = iVar7 * local_54 - local_4c;
          }
          uVar3 = iVar13 + 0x17;
          if (0xfff < uVar18 + 0x800) {
            bVar19 = true;
            if (((*puVar10 & 0x40002) != 0) &&
               (bVar19 = 0x13ff < uVar18 + 0xa00, 0x1400 < uVar18 + 0xa00)) {
              av_log(*(undefined4 *)(param_1 + 0x254),0x10,"|level| overflow in 3. esc, qp=%d\n",
                     *(undefined4 *)(param_1 + 0x788));
              return 0xffffffff;
            }
            uVar18 = (int)uVar18 >> 0x20 & 0xf800;
            if (!bVar19) {
              uVar18 = 0x7ff;
            }
          }
          sVar11 = (short)uVar18;
          iVar15 = iVar15 + ((uVar14 & 0x1fffffff) >> 0x17) + 1;
          if ((uVar14 & 0x3fffffff) >> 0x1d != 0) goto LAB_0026a4b6;
        }
        else {
          uVar3 = (uVar14 & 0x3fffffff) >> 0x15;
          uVar14 = uVar14 << 2;
          iVar5 = iVar4 + uVar3 * 4;
          iVar17 = (int)*(short *)(iVar4 + uVar3 * 4);
          uVar3 = (uint)*(char *)(iVar5 + 2);
          if ((int)uVar3 < 0) {
            uVar18 = iVar13 + 0xb;
            uVar14 = *(uint *)(iVar7 + (uVar18 >> 3));
            uVar14 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18) << (uVar18 & 7);
            iVar17 = iVar17 + (uVar14 >> (uVar3 + 0x20 & 0xff));
            iVar5 = iVar4 + iVar17 * 4;
            iVar17 = (int)*(short *)(iVar4 + iVar17 * 4);
            uVar3 = (uint)*(char *)(iVar5 + 2);
          }
          else {
            uVar18 = iVar13 + 2;
          }
          bVar1 = *(byte *)(iVar5 + 3);
          uVar2 = (ushort)((int)(uVar14 << (uVar3 & 0xff)) >> 0x1f);
          uVar3 = uVar18 + 1 + uVar3;
          iVar5 = FUN_003e7d00(iVar17,local_54);
          sVar11 = ((ushort)iVar17 ^ uVar2) - uVar2;
          iVar15 = iVar15 + (uint)bVar1 +
                            (int)*(char *)(*(int *)((int)local_48 +
                                                   (((int)(uint)bVar1 >> 7) + 8) * 4 + 4) + iVar5) +
                            1;
        }
      }
      else {
        uVar3 = (uVar14 & 0x7fffffff) >> 0x16;
        uVar14 = uVar14 << 1;
        iVar5 = iVar4 + uVar3 * 4;
        sVar11 = *(short *)(iVar4 + uVar3 * 4);
        uVar18 = (uint)*(char *)(iVar5 + 2);
        if ((int)uVar18 < 0) {
          uVar3 = iVar13 + 10;
          uVar14 = *(uint *)(iVar7 + (uVar3 >> 3));
          uVar14 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << (uVar3 & 7);
          iVar7 = (int)sVar11 + (uVar14 >> (uVar18 + 0x20 & 0xff));
          iVar5 = iVar4 + iVar7 * 4;
          sVar11 = *(short *)(iVar4 + iVar7 * 4);
          uVar18 = (uint)*(char *)(iVar5 + 2);
        }
        else {
          uVar3 = iVar13 + 1;
        }
        uVar8 = (uint)*(byte *)(iVar5 + 3);
        iVar15 = iVar15 + uVar8;
        uVar3 = uVar3 + 1 + uVar18;
        uVar2 = (ushort)((int)(uVar14 << (uVar18 & 0xff)) >> 0x1f);
        sVar11 = ((short)local_54 *
                  (short)*(char *)(*(int *)((int)local_48 + (((int)uVar8 >> 7) + 6) * 4 + 4) +
                                  (uVar8 - 1 & 0x3f)) + sVar11 ^ uVar2) - uVar2;
      }
    }
    else {
      if (-1 < (int)uVar14) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"1. marker bit missing in rvlc esc\n");
        return 0xffffffff;
      }
      uVar3 = *(uint *)(iVar7 + (iVar13 + 8U >> 3));
      uVar18 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (iVar13 + 8U & 7);
      if (-1 < (int)uVar18) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"2. marker bit missing in rvlc esc\n");
        return 0xffffffff;
      }
      if ((uVar18 & 0xfffff) >> 0xf != 0x10) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"reverse esc missing\n");
        return 0xffffffff;
      }
      iVar15 = iVar15 + ((uVar14 & 0x3fffffff) >> 0x18) + 1;
      uVar3 = iVar13 + 0x1a;
      sVar11 = ((ushort)((int)(uVar18 << 0x11) >> 0x1f) ^
               (((ushort)(uVar18 >> 0x10) & 0x7fff) >> 4) * (short)local_54 + (short)local_4c) -
               (short)((int)(uVar18 << 0x11) >> 0x1f);
      if (-1 < (int)(uVar14 << 1)) goto joined_r0x0026a4be;
LAB_0026a4b6:
      iVar15 = iVar15 + 0xc0;
    }
joined_r0x0026a4be:
    if (0x3e < iVar15) break;
    param_2[*(byte *)(iVar9 + iVar15)] = sVar11;
  } while( true );
  param_4 = iVar15 - 0xc0;
  if ((param_4 & 0xffffffc0) != 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"ac-tex damaged at %d %d\n",
           *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
    return 0xffffffff;
  }
  param_2[*(byte *)(iVar9 + param_4)] = sVar11;
  *(uint *)(param_1 + 0x170c) = uVar3;
  if (param_5 == 0) goto LAB_0026a54e;
LAB_0026aa24:
  if (*(int *)(param_1 + 0x19f4) == 0) {
    param_4 = param_4 - ((int)param_4 >> 0x1f);
    iVar4 = param_1 + param_3 * 4;
    uVar3 = *(uint *)(iVar4 + 0x10d8);
    puVar16 = (undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(iVar4 + 0x10c0) * 2);
    iVar13 = *(int *)(param_1 + 0x10ac);
    local_48 = puVar16 + ~uVar3;
    local_38 = puVar16 + -uVar3;
    local_4c = *(int *)(param_1 + 4);
    iVar5 = (int)(short)puVar16[-1];
    bVar19 = *(int *)(param_1 + 0x16e0) != 0 && param_3 != 3;
    uVar3 = *(int *)(param_1 + 8);
    uVar18 = *(uint *)(param_1 + 0x1594) & 0x40002;
LAB_0026aaaa:
    if ((int)param_3 < 4) {
      uVar3 = local_4c;
    }
    iVar4 = (int)*local_48;
    iVar15 = (int)*local_38;
    if (bVar19) {
      if (param_3 == 2) {
        if (*(int *)(param_1 + 0x1570) == iVar13) {
          iVar5 = 0x400;
          iVar4 = 0x400;
          goto LAB_0026a8c0;
        }
        goto LAB_0026a8e4;
      }
      if (param_3 == 1) {
        if (*(int *)(param_1 + 0x1570) != iVar13) goto LAB_0026adda;
        iVar4 = 0x400;
        iVar15 = 0x400;
LAB_0026a8c0:
        if ((*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x1574) + 1) &&
           (param_3 == 4 || (param_3 == 0 || param_3 == 5))) {
          iVar4 = 0x400;
        }
        goto LAB_0026a8e4;
      }
      if (*(int *)(param_1 + 0x1570) == iVar13) {
        iVar4 = 0x400;
        iVar15 = 0x400;
        iVar5 = 0x400;
        goto LAB_0026a8c0;
      }
LAB_0026adda:
      local_40 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x1570) == iVar13) goto LAB_0026a8c0;
LAB_0026a8e4:
      iVar9 = iVar5 - iVar4;
      iVar4 = iVar4 - iVar15;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar9 < iVar4) {
        iVar5 = iVar15;
      }
      local_40 = (uint)(iVar9 < iVar4);
    }
    uVar14 = iVar5 + ((int)uVar3 >> 1);
    iVar4 = (int)*param_2 +
            *(uint *)(&DAT_0045df88 + uVar3 * 4) * ((int)uVar14 >> 0x1f) +
            (int)((ulonglong)uVar14 * (ulonglong)*(uint *)(&DAT_0045df88 + uVar3 * 4) >> 0x20);
    if (uVar18 == 0) {
LAB_0026a920:
      uVar3 = iVar4 * uVar3;
      if ((uVar3 & 0xfffff800) == 0) {
LAB_0026a942:
        uVar12 = (undefined2)uVar3;
      }
      else if ((int)uVar3 < 0) {
        uVar12 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x2a4) << 0x13 < 0) goto LAB_0026a942;
        uVar12 = 0x7ff;
      }
      *puVar16 = uVar12;
    }
    else if (iVar4 < 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc<0 at %dx%d\n",iVar13,
             *(undefined4 *)(param_1 + 0x10b0));
      iVar4 = -1;
    }
    else {
      if ((int)(iVar4 * uVar3) <= (int)(uVar3 + 0x800)) goto LAB_0026a920;
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc overflow at %dx%d\n",iVar13,
             *(undefined4 *)(param_1 + 0x10b0));
      iVar4 = -1;
    }
    *param_2 = (short)iVar4;
  }
LAB_0026a94c:
  FUN_00269e80(param_1,param_2,param_3,local_40);
  if (*(int *)(param_1 + 0xc) != 0) {
    param_4 = 0x3f;
  }
LAB_0026a54e:
  *(uint *)(param_1 + (param_3 + 4) * 4) = param_4;
  return 0;
}
