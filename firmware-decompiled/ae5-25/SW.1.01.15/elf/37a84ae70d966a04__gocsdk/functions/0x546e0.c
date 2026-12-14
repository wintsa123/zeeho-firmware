// 功能：实现 thunk_FUN_00066a3c：处理相关业务逻辑；调用 FUN_000660ec、FUN_000667dc、memcpy、FUN_00065b34、FUN_00087bc0，操作全局量 LAB_00066b8c、LAB_000672f0，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00066a3c
// 地址：0x546e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void thunk_FUN_00066a3c(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  size_t __n;
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *__dest;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  short *psVar14;
  short sVar15;
  undefined2 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  ushort *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  void *pvVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  ushort uVar30;
  int iVar31;
  uint uVar32;
  short *psVar33;
  bool bVar34;
  uint *puStack_cb0;
  int iStack_cac;
  int iStack_ca4;
  undefined4 uStack_ca0;
  short sStack_c98;
  int iStack_c78;
  undefined4 *puStack_c64;
  undefined4 *puStack_c60;
  short sStack_c56;
  int iStack_c54;
  undefined4 uStack_c50;
  ushort auStack_c4c [129];
  undefined2 uStack_b4a;
  ushort auStack_b48 [130];
  ushort auStack_a44 [130];
  ushort auStack_940 [128];
  uint uStack_840;
  uint auStack_83c [129];
  uint auStack_638 [128];
  int iStack_438;
  int aiStack_434 [128];
  uint uStack_234;
  uint auStack_230 [129];
  int iStack_2c;

  iStack_c54 = 0;
  uStack_c50 = 0;
  iStack_2c = __stack_chk_guard;
  puVar8 = auStack_c4c;
  if (param_3 < 2) {
    FUN_000660ec(param_1,*param_2,puVar8);
    if (*(int *)(param_1 + 0x12a0) != 0) {
      FUN_000667dc(param_1,*param_4);
      goto LAB_00066b8c;
    }
    iStack_c78 = 0;
    puStack_c64 = (undefined4 *)0x0;
    puStack_c60 = (undefined4 *)0x0;
  }
  else {
    puStack_c64 = param_2 + 1;
    FUN_000660ec(param_1,*param_2,puVar8);
    puStack_c60 = param_4 + 1;
    iStack_c78 = param_3 + -1;
    if (*(int *)(param_1 + 0x12a0) != 0) {
      FUN_000667dc(param_1,*param_4);
      iVar31 = *(int *)(param_1 + 0x3134);
      pvVar24 = (void *)(param_1 + 0x2d28);
      iVar27 = 1;
      do {
        __n = (*(int *)(param_1 + 0xc28) - iVar31) * 2;
        memcpy(pvVar24,(void *)((int)pvVar24 + iVar31 * 2),__n);
        memcpy((void *)((int)pvVar24 + __n),(void *)param_2[iVar27],*(int *)(param_1 + 0x3134) << 1)
        ;
        iVar31 = *(int *)(param_1 + 0x3134);
        if (iVar31 != 0) {
          puVar16 = (undefined2 *)((int)pvVar24 + -2);
          puVar9 = (undefined2 *)(param_4[iVar27] + -2);
          do {
            puVar16 = puVar16 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = *puVar16;
          } while (puVar16 != (undefined2 *)(param_1 + (iVar31 + iVar27 * 0x100 + 0x1593) * 2));
        }
        iVar27 = iVar27 + 1;
        pvVar24 = (void *)((int)pvVar24 + 0x200);
      } while (iVar27 != param_3);
      goto LAB_00066b8c;
    }
  }
  sStack_c98 = (short)*(undefined4 *)(param_1 + 0x3540) - (short)*(undefined4 *)(param_1 + 0xc38);
  *(int *)(param_1 + 0x15ac) = *(int *)(param_1 + 0x15ac) + 1;
  FUN_00065b34(param_1,puVar8);
  (*WebRtcNsx_NoiseEstimation)(param_1,puVar8,auStack_83c,&sStack_c56);
  iVar27 = *(int *)(param_1 + 0xc30);
  if (iVar27 != 0) {
    puVar9 = &uStack_b4a;
    puVar10 = (uint *)(param_1 + 0x12a0);
    do {
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
      *puVar9 = (short)(*puVar10 >> 0xb);
    } while (puVar10 != (uint *)(param_1 + (iVar27 + 0x4a8) * 4));
  }
  iVar31 = *(int *)(param_1 + 0x15ac);
  if (iVar31 < 0x32) {
    iVar17 = *(int *)(param_1 + 0x129c) - *(int *)(param_1 + 0xc38);
    iVar19 = (int)sStack_c56;
    if (iVar17 <= sStack_c56) {
      iVar19 = iVar17;
    }
    if (*(int *)(param_1 + 0x1298) == 0) {
      iStack_c54 = *(int *)(param_1 + 0x108c);
      uStack_c50 = FUN_00087bc0(iStack_c54,iVar31 + 1);
      sVar15 = 0;
      uStack_ca0 = 0;
    }
    else {
      sVar15 = FUN_0007c724(*(int *)(param_1 + 0x1298),(int)(short)((short)iVar31 + 1));
      uStack_ca0 = FUN_0007c724(*(undefined4 *)(param_1 + 0x1294),
                                (int)(short)((short)*(undefined4 *)(param_1 + 0x15ac) + 1));
      FUN_000651f4(param_1,(int)sVar15,uStack_ca0,5,&iStack_c54,&uStack_c50);
      iVar27 = *(int *)(param_1 + 0xc30);
      iVar31 = *(int *)(param_1 + 0x15ac);
    }
    if (iVar27 != 0) {
      uVar22 = 0;
      puVar10 = (uint *)(param_1 + 0x108c);
      while( true ) {
        puVar10 = puVar10 + 1;
        uVar18 = *puVar10;
        uVar30 = *(ushort *)(param_1 + 0x50c);
        auStack_940[uVar22] = uVar30;
        if (uVar18 != 0) {
          uVar11 = iStack_c54 * (uint)*(ushort *)(param_1 + 0x50a);
          if (uVar11 < uVar18 * 0x100) {
            uVar11 = uVar18 * 0x100 - uVar11;
            if (uVar11 == 0) {
              uVar6 = 6;
              uVar4 = 0;
            }
            else {
              if ((uVar11 & 0xffff0000) == 0) {
                uVar4 = 0x10;
              }
              else {
                uVar4 = 0;
              }
              uVar6 = uVar11 << uVar4;
              if ((uVar6 & 0xff000000) == 0) {
                uVar4 = uVar4 + 8;
                uVar6 = uVar11 << uVar4;
              }
              if ((uVar6 & 0xf0000000) == 0) {
                uVar4 = uVar4 + 4;
                uVar6 = uVar11 << uVar4;
              }
              if ((uVar6 & 0xc0000000) == 0) {
                uVar4 = uVar4 + 2;
                uVar6 = uVar11 << uVar4;
              }
              if (-1 < (int)uVar6) {
                uVar4 = uVar4 + 1;
              }
              if (uVar4 < 7) {
                uVar6 = 6 - uVar4;
              }
              else {
                uVar6 = 0;
                uVar4 = 6;
              }
            }
            uVar18 = uVar18 >> (uVar6 & 0xff);
            if (uVar18 == 0) {
              uVar18 = 1;
            }
            uVar18 = FUN_00087bc0(uVar11 << uVar4,uVar18);
            if (uVar18 < 0x4001) {
              if (uVar18 < uVar30) {
                uVar18 = (uint)uVar30;
              }
              uVar30 = (ushort)uVar18;
            }
            else {
              uVar30 = 0x4000;
            }
            auStack_940[uVar22] = uVar30;
          }
        }
        uVar18 = auStack_83c[uVar22] >> (sStack_c56 - iVar19 & 0xffU);
        bVar34 = (uVar18 & 0xfc000000) != 0;
        uVar11 = uStack_c50 >>
                 ((*(int *)(param_1 + 0x129c) - *(int *)(param_1 + 0xc38)) - iVar19 & 0xffU);
        if (bVar34) {
          uVar18 = uVar18 >> 6;
        }
        iVar27 = 0;
        if (bVar34) {
          uVar11 = uVar11 >> 6;
          iVar27 = 6;
        }
        iVar31 = FUN_0007c708((0x32 - iVar31) * uVar11 + iVar31 * uVar18,0x32);
        uVar18 = *(uint *)(param_1 + 0xc30);
        auStack_83c[uVar22] = iVar31 << iVar27;
        uVar22 = uVar22 + 1;
        if (uVar18 <= uVar22) break;
        if (*(int *)(param_1 + 0x1298) != 0 && 4 < uVar22) {
          iStack_c54 = 0;
          uStack_c50 = 0;
          FUN_000651f4(param_1,(int)sVar15,uStack_ca0,uVar22,&iStack_c54,&uStack_c50);
        }
        iVar31 = *(int *)(param_1 + 0x15ac);
      }
      iVar31 = *(int *)(param_1 + 0x15ac);
    }
    sStack_c56 = (short)iVar19;
  }
  if (iVar31 < 200) {
    iVar27 = *(int *)(param_1 + 0x1088) +
             (*(uint *)(param_1 + 0x1078) >>
             ((*(int *)(param_1 + 0xc38) + *(int *)(param_1 + 0x3540) * 2) - 1U & 0xff));
    *(int *)(param_1 + 0x1088) = iVar27;
    uVar5 = FUN_0007c708(iVar27,iVar31 + 1U & 0xffff);
    *(undefined4 *)(param_1 + 0x1084) = uVar5;
  }
  iVar31 = *(int *)(param_1 + 0xc30);
  iVar19 = (int)sStack_c98;
  iVar27 = *(int *)(param_1 + 0x312c);
  iVar17 = *(int *)(param_1 + 0x3130);
  uVar22 = (iVar19 + 6) - (int)sStack_c56;
  if (iVar31 != 0) {
    puVar12 = &uStack_234;
    puStack_cb0 = (uint *)(param_1 + 0x12a0);
    puVar29 = (ushort *)(param_1 + 0x14a6);
    puVar28 = (ushort *)(param_1 + 0x406);
    puVar20 = (ushort *)((int)&uStack_c50 + 2);
    piVar26 = &iStack_438;
    iVar25 = 0;
    puVar10 = auStack_638;
    do {
      puVar20 = puVar20 + 1;
      uVar30 = *puVar20;
      if ((int)uVar22 < 0) {
        uVar18 = -uVar22;
      }
      else {
        uVar18 = uVar22;
      }
      *puVar10 = 0x800;
      uVar11 = auStack_83c[iVar25];
      if ((int)uVar22 < 0) {
        uVar11 = uVar11 >> (uVar18 & 0xff);
      }
      else {
        uVar11 = uVar11 << (uVar18 & 0xff);
      }
      if (uVar11 < (uint)uVar30 << 6) {
        if (uVar11 == 0) {
          *puVar10 = 0xfffff;
          iVar23 = 0x28eb9d7;
        }
        else {
          uVar18 = FUN_00087bc0((uint)uVar30 << 0x11);
          if (0xffffe < uVar18) {
            uVar18 = 0xfffff;
          }
          *puVar10 = uVar18;
          iVar23 = uVar18 * 0x29 + -0x14600;
        }
      }
      else {
        iVar23 = 0x200;
      }
      puVar29 = puVar29 + 1;
      puStack_cb0 = puStack_cb0 + 1;
      puVar28 = puVar28 + 1;
      if (*puStack_cb0 >> ((5 - iVar17) + iVar27 & 0xffU) == 0) {
        iVar7 = 0x7d6ff829;
        uVar18 = 0xfffff;
      }
      else {
        uVar18 = FUN_00087bc0((uint)*puVar28 * (uint)*puVar29 * 8);
        if (0xffffe < uVar18) {
          uVar18 = 0xfffff;
        }
        iVar7 = uVar18 * 0x7d7;
      }
      iVar25 = iVar25 + 1;
      puVar12 = puVar12 + 1;
      *puVar12 = uVar18;
      puVar10 = puVar10 + 1;
      piVar26 = piVar26 + 1;
      *piVar26 = ((uint)(iVar7 + iVar23) >> 10) + 0x800;
    } while (iVar25 != iVar31);
  }
  FUN_00065d38(param_1,puVar8);
  iVar27 = *(int *)(param_1 + 0x15b4) + 1;
  *(int *)(param_1 + 0x15b4) = iVar27;
  bVar34 = iVar27 == *(int *)(param_1 + 0x15b0);
  FUN_00065764(param_1,bVar34);
  if (bVar34) {
    uVar18 = *(uint *)(param_1 + 0x1084);
    *(undefined4 *)(param_1 + 0x15b4) = 0;
    uVar22 = *(uint *)(param_1 + 0x1080) >> 9;
    uVar11 = uVar18 + 1 + uVar22;
    *(uint *)(param_1 + 0x1080) = uVar22;
    uVar22 = uVar11 >> 1;
    if ((uVar18 != uVar22) && (uVar4 = *(uint *)(param_1 + 0xe5c), uVar4 != 0 && uVar18 != 0)) {
      if (uVar11 >> 0x11 == 0) {
        uVar18 = 0;
        uVar11 = uVar22;
      }
      else {
        uVar18 = 0;
        uVar6 = uVar22;
        do {
          uVar18 = uVar18 + 1;
          uVar32 = uVar6 >> 0x11;
          uVar11 = uVar6 >> 1;
          uVar6 = uVar6 >> 1;
        } while (uVar32 != 0);
      }
      uVar6 = uVar4 & 0xffff0000;
      while (uVar6 != 0) {
        uVar18 = uVar18 + 1;
        uVar6 = uVar4 >> 0x11;
        uVar4 = uVar4 >> 1;
      }
      uVar11 = FUN_00087bc0(uVar11 * uVar4);
      if (uVar11 == 0) {
        iVar27 = 0;
      }
      else {
        if ((uVar11 & 0xffff0000) == 0) {
          iVar27 = 0x10;
        }
        else {
          iVar27 = 0;
        }
        uVar4 = uVar11 << iVar27;
        if ((uVar4 & 0xff000000) == 0) {
          iVar27 = iVar27 + 8;
          uVar4 = uVar11 << iVar27;
        }
        if ((uVar4 & 0xf0000000) == 0) {
          iVar27 = iVar27 + 4;
          uVar4 = uVar11 << iVar27;
        }
        if ((uVar4 & 0xc0000000) == 0) {
          iVar27 = iVar27 + 2;
          uVar4 = uVar11 << iVar27;
        }
        if (-1 < (int)uVar4) {
          iVar27 = iVar27 + 1;
        }
      }
      if (iVar27 < (int)uVar18) {
        *(undefined4 *)(param_1 + 0xe5c) = 0x7fffff;
      }
      else {
        uVar11 = uVar11 << (uVar18 & 0xff);
        if (0x7ffffe < uVar11) {
          uVar11 = 0x7fffff;
        }
        *(uint *)(param_1 + 0xe5c) = uVar11;
      }
    }
    *(uint *)(param_1 + 0x1084) = uVar22;
    *(undefined4 *)(param_1 + 0x1080) = 0;
  }
  FUN_00067bb0(param_1,auStack_a44,aiStack_434,auStack_638);
  iVar27 = *(int *)(param_1 + 0x312c);
  uVar18 = iVar27 - iVar19;
  uVar22 = *(int *)(param_1 + 0x3130) - iVar19;
  sStack_c56 = (short)iVar27;
  if (*(int *)(param_1 + 0xc30) == 0) {
    sStack_c56 = sStack_c56 + -5;
    *(int *)(param_1 + 0x3130) = iVar19;
    *(int *)(param_1 + 0x312c) = (int)sStack_c56;
  }
  else {
    iStack_ca4 = *(int *)(param_1 + 0xc30) << 1;
    puVar12 = (uint *)(param_1 + 0x12a0);
    iVar17 = 0;
    uVar4 = -uVar22;
    uVar6 = 0;
    iVar31 = 0x1a;
    uVar11 = uVar4;
    puVar20 = puVar8;
    piVar26 = (int *)(param_1 + 0xe74);
    puVar10 = puVar12;
    do {
      if ((int)uVar18 < 0) {
        uVar11 = -uVar18;
      }
      puVar10 = puVar10 + 1;
      uVar32 = *puVar10;
      if ((int)uVar18 < 0) {
        uVar11 = (int)(uint)*puVar20 >> (uVar11 & 0xff);
      }
      else {
        uVar11 = (uint)*puVar20 << (uVar18 & 0xff);
      }
      uVar13 = (uint)*(ushort *)((int)auStack_b48 + iVar17);
      if (uVar11 < uVar13) {
        iVar25 = uVar13 - uVar11;
        iVar23 = -1;
      }
      else {
        iVar25 = uVar11 - uVar13;
        iVar23 = 1;
      }
      uVar13 = (uint)*(ushort *)((int)auStack_a44 + iVar17);
      uVar11 = uVar32;
      if (iVar25 == 0) {
        uVar21 = 0;
LAB_000672f0:
        if (uVar13 < 0xcd) {
          iVar25 = 3;
        }
        else {
          iVar25 = 0x1a;
        }
        if (iVar25 != iVar31) {
          if ((uVar21 & 0x7c000000) == 0) {
            uVar21 = uVar21 * iVar25 >> 5;
          }
          else {
            uVar21 = (uVar21 >> 5) * iVar25;
          }
LAB_000671e8:
          if (iVar23 != 1) {
            uVar21 = -uVar21;
          }
          iVar31 = iVar25;
          if (uVar21 + uVar32 <= uVar11) {
            uVar11 = uVar21 + uVar32;
          }
        }
      }
      else {
        if (uVar13 != 0) {
          uVar21 = uVar13 * iVar25;
          if ((uVar21 & 0x7c000000) == 0) {
            uVar11 = iVar31 * uVar21 >> 5;
          }
          else {
            uVar11 = iVar31 * (uVar21 >> 5);
          }
          if (iVar23 == 1) {
            uVar11 = uVar11 + uVar32;
          }
          else {
            uVar11 = uVar32 - uVar11;
          }
          goto LAB_000672f0;
        }
        if (iVar31 != 3) {
          iVar25 = 3;
          uVar21 = 0;
          goto LAB_000671e8;
        }
      }
      if (uVar6 < uVar11) {
        uVar6 = uVar11;
      }
      *(uint *)((int)auStack_83c + iVar17 * 2) = uVar11;
      if ((int)uVar4 < 0) {
        uVar11 = uVar22;
      }
      if ((int)uVar4 < 0) {
        iVar25 = *piVar26 >> (uVar11 & 0xff);
      }
      else {
        iVar25 = *piVar26 << (uVar4 & 0xff);
      }
      if (0xcd < uVar13) {
        if ((int)uVar22 < 0) {
          uVar11 = (int)(((uint)*puVar20 - iVar25) * 0xd + 0x80) >> 8;
        }
        else {
          uVar11 = (int)((0x80 << (uVar22 & 0xff)) +
                        (((uint)*puVar20 << (uVar22 & 0xff)) - *piVar26) * 0xd) >>
                   (uVar22 + 8 & 0xff);
        }
        iVar25 = iVar25 + uVar11;
      }
      *piVar26 = iVar25;
      iVar17 = iVar17 + 2;
      puVar20 = puVar20 + 1;
      piVar26 = piVar26 + 1;
    } while (iVar17 != iStack_ca4);
    if (uVar6 == 0) {
      sStack_c56 = sStack_c56 + -5;
      uVar22 = (iVar27 + 0xb) - iVar19;
      iStack_cac = 0;
      iStack_ca4._0_2_ = 0;
    }
    else {
      if ((uVar6 & 0xffff0000) == 0) {
        iStack_cac = 0x10;
      }
      else {
        iStack_cac = 0;
      }
      uVar22 = uVar6 << iStack_cac;
      if ((uVar22 & 0xff000000) == 0) {
        iStack_cac = iStack_cac + 8;
        uVar22 = uVar6 << iStack_cac;
      }
      if ((uVar22 & 0xf0000000) == 0) {
        iStack_cac = iStack_cac + 4;
        uVar22 = uVar6 << iStack_cac;
      }
      if ((uVar22 & 0xc0000000) == 0) {
        iStack_cac = iStack_cac + 2;
        uVar22 = uVar6 << iStack_cac;
      }
      if (-1 < (int)uVar22) {
        iVar31 = iStack_cac + 1;
      }
      else {
        iVar31 = iStack_cac;
        iStack_ca4 = iStack_cac;
      }
      sStack_c56 = (short)iVar31 + sStack_c56 + -5;
      if (-1 < (int)uVar22) {
        iStack_cac = iVar31;
        iStack_ca4._0_2_ = (short)iVar31;
      }
      uVar22 = (iVar27 + 0xb) - iVar19;
    }
    puStack_cb0 = (uint *)0xfffff;
    puVar9 = (undefined2 *)(param_1 + 0x406);
    uVar18 = 0;
    do {
      if ((int)uVar22 < 0) {
        uVar11 = (uint)*puVar8;
        uVar4 = auStack_83c[uVar18] << (-uVar22 & 0xff);
      }
      else if ((int)uVar22 < 0x12) {
        uVar4 = auStack_83c[uVar18];
        uVar11 = (uint)*puVar8 << (uVar22 & 0xff);
      }
      else {
        uVar11 = (uint)*puVar8 << 0x11;
        uVar4 = auStack_83c[uVar18] >> (uVar22 - 0x11 & 0xff);
      }
      if (uVar4 < uVar11) {
        uVar11 = uVar11 - uVar4;
        if (uVar11 == 0) {
          uVar11 = 0xb;
          puVar10 = (uint *)0x0;
        }
        else {
          if ((uVar11 & 0xffff0000) == 0) {
            uVar30 = 0x10;
          }
          else {
            uVar30 = 0;
          }
          uVar6 = uVar11 << uVar30;
          if ((uVar6 & 0xff000000) == 0) {
            uVar30 = uVar30 + 8;
            uVar6 = uVar11 << uVar30;
          }
          if ((uVar6 & 0xf0000000) == 0) {
            uVar30 = uVar30 + 4;
            uVar6 = uVar11 << uVar30;
          }
          if ((uVar6 & 0xc0000000) == 0) {
            uVar30 = uVar30 + 2;
            uVar6 = uVar11 << uVar30;
          }
          if (-1 < (int)uVar6) {
            uVar30 = uVar30 + 1;
          }
          if (uVar30 < 0xc) {
            if ((uVar11 & 0xffff0000) == 0) {
              iVar27 = 0x10;
            }
            else {
              iVar27 = 0;
            }
            puVar10 = (uint *)(uVar11 << iVar27);
            if (((uint)puVar10 & 0xff000000) == 0) {
              iVar27 = iVar27 + 8;
              puVar10 = (uint *)(uVar11 << iVar27);
            }
            if (((uint)puVar10 & 0xf0000000) == 0) {
              iVar27 = iVar27 + 4;
              puVar10 = (uint *)(uVar11 << iVar27);
            }
            if (((uint)puVar10 & 0xc0000000) == 0) {
              iVar27 = iVar27 + 2;
              puVar10 = (uint *)(uVar11 << iVar27);
            }
            if (-1 < (int)puVar10) {
              iVar27 = iVar27 + 1;
              puVar10 = (uint *)(uVar11 << iVar27);
            }
            uVar11 = 0xb - iVar27;
          }
          else {
            puVar10 = (uint *)(uVar11 * 0x800);
            uVar11 = 0;
          }
        }
        if (uVar4 >> (uVar11 & 0xff) != 0) {
          puVar10 = (uint *)FUN_00087bc0();
        }
        if (0xffffe < puVar10) {
          puVar10 = puStack_cb0;
        }
        iVar27 = (int)puVar10 * 0x29;
      }
      else {
        iVar27 = 0;
      }
      iVar27 = auStack_230[uVar18] * 0x7d7 + iVar27;
      uVar11 = FUN_00087bc0(iVar27 + ((uint)*(ushort *)(param_1 + 0x50a) + (iVar27 + 0x2000U >> 0xe)
                                     >> 1));
      uVar11 = uVar11 & 0xffff;
      if (uVar11 < 0x4001) {
        if (uVar11 < *(ushort *)(param_1 + 0x50c)) {
          uVar11 = (uint)*(ushort *)(param_1 + 0x50c);
        }
      }
      else {
        uVar11 = 0x4000;
      }
      iVar27 = *(int *)(param_1 + 0x15ac);
      puVar9 = puVar9 + 1;
      *puVar9 = (short)uVar11;
      if (iVar27 < 0x32) {
        uVar3 = FUN_0007c708(uVar11 * iVar27 + (0x32 - iVar27) * (uint)auStack_940[uVar18],0x32);
        *puVar9 = uVar3;
      }
      uVar11 = *(uint *)(param_1 + 0xc30);
      uVar18 = uVar18 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar18 < uVar11);
    *(int *)(param_1 + 0x312c) = (int)sStack_c56;
    *(int *)(param_1 + 0x3130) = iVar19;
    if ((short)iStack_ca4 < 6) {
      if (uVar11 != 0) {
        puVar10 = &uStack_840;
        uVar22 = 0;
        puVar9 = (undefined2 *)(param_1 + 0x14a6);
        puVar16 = (undefined2 *)((int)&uStack_c50 + 2);
        do {
          puVar10 = puVar10 + 1;
          uVar22 = uVar22 + 1;
          puVar16 = puVar16 + 1;
          uVar3 = *puVar16;
          puVar12 = puVar12 + 1;
          *puVar12 = *puVar10 >> (5U - iStack_cac & 0xff);
          puVar9 = puVar9 + 1;
          *puVar9 = uVar3;
        } while (uVar22 != uVar11);
      }
    }
    else if (uVar11 != 0) {
      puVar10 = &uStack_840;
      uVar22 = 0;
      puVar9 = (undefined2 *)(param_1 + 0x14a6);
      puVar16 = (undefined2 *)((int)&uStack_c50 + 2);
      do {
        puVar10 = puVar10 + 1;
        uVar22 = uVar22 + 1;
        puVar16 = puVar16 + 1;
        uVar3 = *puVar16;
        puVar12 = puVar12 + 1;
        *puVar12 = *puVar10 << (iStack_cac - 5U & 0xff);
        puVar9 = puVar9 + 1;
        *puVar9 = uVar3;
      } while (uVar22 != uVar11);
    }
  }
  FUN_000667dc(param_1,*param_4);
  if (1 < param_3) {
    if (iStack_c78 != 0) {
      iVar27 = 0;
      puStack_c64 = puStack_c64 + -1;
      pvVar24 = (void *)(param_1 + 0x2d28);
      do {
        iVar27 = iVar27 + 1;
        memcpy(pvVar24,(void *)((int)pvVar24 + *(int *)(param_1 + 0x3134) * 2),
               (*(int *)(param_1 + 0xc28) - *(int *)(param_1 + 0x3134)) * 2);
        puStack_c64 = puStack_c64 + 1;
        __dest = (void *)((int)pvVar24 +
                         (*(int *)(param_1 + 0xc28) - *(int *)(param_1 + 0x3134)) * 2);
        pvVar24 = (void *)((int)pvVar24 + 0x200);
        memcpy(__dest,(void *)*puStack_c64,*(int *)(param_1 + 0x3134) << 1);
      } while (iVar27 != iStack_c78);
    }
    uVar22 = *(uint *)(param_1 + 0xc2c);
    uVar18 = uVar22 - (uVar22 >> 2);
    if (uVar18 < uVar22) {
      iVar27 = uVar18 + 0x7fffffff;
      uVar11 = 0;
      puVar8 = (ushort *)(param_1 + iVar27 * 2 + 0x408);
      uVar18 = 0;
      puVar20 = auStack_a44 + iVar27;
      do {
        puVar8 = puVar8 + 1;
        puVar20 = puVar20 + 1;
        uVar18 = uVar18 + *puVar8;
        uVar11 = uVar11 + *puVar20 & 0xffff;
      } while (puVar8 != (ushort *)(param_1 + (uVar22 + 0x203) * 2));
      sVar1 = 0x1000 - (short)((int)uVar11 >> (*(int *)(param_1 + 0xc38) - 7U & 0xff));
      if (sVar1 < 0xe17) {
        sVar15 = sVar1;
      }
      else {
        sVar15 = 0xe17;
      }
      sVar2 = (short)(uVar18 >> (*(int *)(param_1 + 0xc38) - 3U & 0xff));
      if (sVar1 < 0x800) {
        sVar15 = (sVar2 >> 1) + sVar15 * 2;
      }
      else {
        sVar15 = sVar15 + (short)(sVar2 * 3 >> 2);
      }
    }
    else {
      sVar15 = 0xe17;
    }
    if (sVar15 < 0x4001) {
      if (sVar15 < *(short *)(param_1 + 0x50c)) {
        sVar15 = *(short *)(param_1 + 0x50c);
      }
    }
    else {
      sVar15 = 0x4000;
    }
    if (iStack_c78 != 0) {
      iVar27 = 0;
      iVar31 = *(int *)(param_1 + 0x3134);
      psVar33 = (short *)(param_1 + 0x2d26);
      do {
        if (iVar31 != 0) {
          puVar9 = (undefined2 *)(puStack_c60[iVar27] + -2);
          psVar14 = psVar33;
          do {
            psVar14 = psVar14 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = (short)((int)*psVar14 * (int)sVar15 >> 0xe);
          } while (psVar33 + iVar31 != psVar14);
        }
        iVar27 = iVar27 + 1;
        psVar33 = psVar33 + 0x100;
      } while (iVar27 != iStack_c78);
    }
  }
LAB_00066b8c:
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
