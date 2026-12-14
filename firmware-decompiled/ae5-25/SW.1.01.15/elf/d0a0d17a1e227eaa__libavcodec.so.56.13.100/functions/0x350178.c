// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00282284、av_log、FUN_0034c624、FUN_0035b270、FUN_000da118，使用字符串 "Illegal DC VLC "，并访问全局量 DAT_00ac8ae4，根据条件分支处理。
// 名称：FUN_00350178
// 地址：0x350178
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00350178(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  undefined4 uVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  short *psVar22;
  code *pcVar23;
  short sVar24;
  int *piVar25;
  uint uVar26;
  short *psVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  short *psVar31;
  int iVar32;
  uint uVar33;
  undefined2 *puVar34;
  undefined4 uVar35;
  byte *pbVar36;
  undefined2 *puVar37;
  char *pcVar38;
  short *psVar39;
  byte *pbVar40;
  int iVar41;
  short *psVar42;
  int iVar43;
  short *psVar44;
  undefined4 *puVar45;
  int iVar46;
  uint uVar47;
  bool bVar48;
  uint local_f0;
  uint local_ec;
  int local_e4;
  int *local_e0;
  uint local_dc;
  int local_d8;
  int *local_d4;
  short *local_cc;
  ushort local_c8;
  undefined4 local_c0;
  short *local_b8;
  short *local_b4;
  short *local_b0;
  short *local_ac;
  short *local_a8;
  int local_4c;
  int local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar13 = *(int *)(param_1 + 0x1f9c);
  if (iVar13 == 1) {
    *(undefined4 *)(param_1 + 0x1fb0) = 0;
  }
  else if (iVar13 == 2) {
    *(undefined4 *)(param_1 + 0x1fb0) = 4;
  }
  else if (iVar13 == 0) {
    if (*(int *)(param_1 + 0x1fb8) < 9) {
      uVar10 = 6;
    }
    else {
      uVar10 = 2;
    }
    *(undefined4 *)(param_1 + 0x1fb0) = uVar10;
  }
  iVar13 = *(int *)(param_1 + 0x1f98);
  if (iVar13 == 1) {
    *(undefined4 *)(param_1 + 0x1fb4) = 1;
  }
  else if (iVar13 == 2) {
    *(undefined4 *)(param_1 + 0x1fb4) = 5;
  }
  else if (iVar13 == 0) {
    if (*(int *)(param_1 + 0x1fb8) < 9) {
      uVar10 = 7;
    }
    else {
      uVar10 = 3;
    }
    *(undefined4 *)(param_1 + 0x1fb4) = uVar10;
  }
  pbVar36 = (byte *)(param_1 + 0x1e80);
  piVar28 = (int *)(param_1 + 0x16e0);
  *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + (uint)*pbVar36);
  iVar13 = *(int *)(param_1 + 0x32c);
  *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + (uint)*pbVar36);
  *(undefined4 *)(param_1 + 0x10b0) = 0;
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x10b8) = 1;
  *piVar28 = 1;
  if (0 < iVar13) {
    pcVar38 = (char *)(param_1 + 0x1fe1);
    piVar14 = (int *)(param_1 + 0x10ac);
    piVar15 = (int *)(param_1 + 0x10b0);
    do {
      *piVar14 = 0;
      FUN_00282284(param_1);
      if ((*(int *)(param_1 + 0x2cf4) != 0) &&
         (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
        iVar8 = **(int **)(param_1 + 0x720);
        *(int *)(param_1 + 0x10f0) = *(int *)(iVar8 + 0x20) + *(int *)(param_1 + 0x10f0);
        iVar13 = *(int *)(iVar8 + 0x28);
        *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + *(int *)(iVar8 + 0x24);
        *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar13;
      }
      if (*piVar14 < *(int *)(param_1 + 0x2da8)) {
        piVar25 = (int *)(param_1 + 0x10c0);
        piVar16 = (int *)(param_1 + 0x10f0);
        piVar17 = (int *)(param_1 + 0x10f4);
        piVar18 = (int *)(param_1 + 0x10f8);
        piVar19 = (int *)(param_1 + 0x17e4);
        piVar20 = (int *)(param_1 + 0x1704);
        do {
          uVar21 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
          *piVar25 = *piVar25 + 2;
          local_2c = 8 >> (uVar21 & 0xff);
          local_40 = *piVar16 + local_2c * 2;
          *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
          local_38 = local_40 + *(int *)(param_1 + 0x2e0) * 8;
          local_34 = local_38 + 8;
          *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
          local_3c = local_40 + 8;
          *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
          *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
          *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
          *piVar16 = local_40;
          local_30 = *piVar17 + local_2c;
          *piVar17 = local_30;
          local_2c = local_2c + *piVar18;
          *piVar18 = local_2c;
          (**(code **)(param_1 + 0x7ec))(*piVar19);
          iVar8 = *(int *)(param_1 + 0x654);
          iVar13 = *(int *)(param_1 + 0x2c4) * *piVar15 + *piVar14;
          *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar13 * 4) = 1;
          *(byte *)(iVar8 + iVar13) = *pbVar36;
          iVar13 = *piVar25;
          uVar21 = *(uint *)(param_1 + 0x170c);
          iVar8 = *(int *)(param_1 + 0x664);
          iVar29 = *piVar20;
          *(undefined2 *)(iVar8 + iVar13 * 4) = 0;
          *(undefined2 *)(iVar8 + iVar13 * 4 + 2) = 0;
          uVar4 = *(uint *)(iVar29 + (uVar21 >> 3));
          uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar21 & 7)) >> 0x17;
          uVar26 = *(uint *)(param_1 + 0x1714);
          local_dc = (uint)*(short *)(DAT_00ac8ae4 + uVar4 * 4);
          iVar13 = (int)*(short *)(DAT_00ac8ae4 + uVar4 * 4 + 2);
          if (iVar13 < 0) {
            uVar21 = uVar21 + 9;
            if (uVar26 <= uVar21) {
              uVar21 = uVar26;
            }
            uVar4 = *(uint *)(iVar29 + (uVar21 >> 3));
            iVar13 = local_dc +
                     (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18) << (uVar21 & 7)) >> (iVar13 + 0x20U & 0xff));
            local_dc = (uint)*(short *)(DAT_00ac8ae4 + iVar13 * 4);
            iVar13 = (int)*(short *)(DAT_00ac8ae4 + iVar13 * 4 + 2);
          }
          uVar4 = iVar13 + uVar21;
          if (uVar26 <= iVar13 + uVar21) {
            uVar4 = uVar26;
          }
          *(uint *)(param_1 + 0x170c) = uVar4;
          uVar21 = uVar4 & 7;
          bVar2 = *(byte *)(iVar29 + (uVar4 >> 3));
          if ((int)uVar4 < (int)uVar26) {
            uVar4 = uVar4 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar4;
          *(uint *)(param_1 + 0xc) = ((uint)bVar2 << uVar21 & 0xff) >> 7;
          local_f0 = 0;
          local_e0 = piVar25;
          local_d4 = &local_40;
          do {
            uVar21 = 5 - local_f0;
            local_ec = (int)local_dc >> (uVar21 & 0xff) & 1;
            if ((int)local_f0 < 4) {
              iVar13 = *local_e0;
              iVar8 = *(int *)(param_1 + 0x750);
              uVar26 = (uint)*(byte *)(iVar8 + (iVar13 - *(int *)(param_1 + 0x2d0)));
              uVar4 = (uint)*(byte *)(iVar8 + iVar13 + -1);
              if (*(byte *)(iVar8 + ((iVar13 + -1) - *(int *)(param_1 + 0x2d0))) != uVar26) {
                uVar4 = uVar26;
              }
              local_ec = local_ec ^ uVar4;
              *(char *)(iVar8 + iVar13) = (char)local_ec;
              uVar4 = *(uint *)(param_1 + 0x170c);
              iVar29 = *piVar20;
              local_dc = local_dc | local_ec << (uVar21 & 0xff);
              uVar21 = *(uint *)(iVar29 + (uVar4 >> 3));
              uVar30 = *(uint *)(param_1 + 0x1714);
              psVar39 = (short *)(*piVar19 + local_f0 * 0x80);
              iVar32 = (&DAT_00ac7ac4)[*(int *)(param_1 + 0x16d4) * 4];
              uVar26 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                         (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar4 & 7)) >> 0x17;
              uVar21 = (uint)*(short *)(iVar32 + uVar26 * 4);
              iVar8 = (int)*(short *)(iVar32 + uVar26 * 4 + 2);
              iVar13 = iVar8;
              if (iVar8 < 0) {
                uVar4 = uVar4 + 9;
                if (uVar30 <= uVar4) {
                  uVar4 = uVar30;
                }
                uVar26 = *(uint *)(iVar29 + (uVar4 >> 3));
                iVar13 = uVar21 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                     (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7))
                                  >> (iVar8 + 0x20U & 0xff));
                uVar21 = (uint)*(short *)(iVar32 + iVar13 * 4);
                iVar13 = (int)*(short *)(iVar32 + iVar13 * 4 + 2);
                if (iVar13 < 0) {
                  uVar4 = uVar4 - iVar8;
                  if (uVar30 <= uVar4) {
                    uVar4 = uVar30;
                  }
                  uVar26 = *(uint *)(iVar29 + (uVar4 >> 3));
                  iVar13 = uVar21 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                       (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7)
                                     ) >> (iVar13 + 0x20U & 0xff));
                  uVar21 = (uint)*(short *)(iVar32 + iVar13 * 4);
                  iVar13 = (int)*(short *)(iVar32 + iVar13 * 4 + 2);
                }
              }
              local_c0 = *(undefined4 *)(param_1 + 0x1fb0);
              uVar26 = uVar4 + iVar13;
              if (uVar30 <= uVar4 + iVar13) {
                uVar26 = uVar30;
              }
              *(uint *)(param_1 + 0x170c) = uVar26;
              if (-1 < (int)uVar21) goto LAB_0035059a;
LAB_00350b4e:
              local_e4 = local_f0 << 7;
              av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Illegal DC VLC\n");
            }
            else {
              uVar4 = *(uint *)(param_1 + 0x170c);
              iVar29 = *piVar20;
              uVar26 = *(uint *)(iVar29 + (uVar4 >> 3));
              local_dc = local_dc | local_ec << (uVar21 & 0xff);
              uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                         (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7)) >> 0x17;
              uVar30 = *(uint *)(param_1 + 0x1714);
              psVar39 = (short *)(*piVar19 + local_f0 * 0x80);
              local_c0 = *(undefined4 *)(param_1 + 0x1fb4);
              iVar32 = (&DAT_00ac8af4)[*(int *)(param_1 + 0x16d4) * 4];
              uVar21 = (uint)*(short *)(iVar32 + uVar26 * 4);
              iVar8 = (int)*(short *)(iVar32 + uVar26 * 4 + 2);
              iVar13 = iVar8;
              if (iVar8 < 0) {
                uVar4 = uVar4 + 9;
                if (uVar30 <= uVar4) {
                  uVar4 = uVar30;
                }
                uVar26 = *(uint *)(iVar29 + (uVar4 >> 3));
                iVar13 = uVar21 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                     (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7))
                                  >> (iVar8 + 0x20U & 0xff));
                uVar21 = (uint)*(short *)(iVar32 + iVar13 * 4);
                iVar13 = (int)*(short *)(iVar32 + iVar13 * 4 + 2);
                if (iVar13 < 0) {
                  uVar4 = uVar4 - iVar8;
                  if (uVar30 <= uVar4) {
                    uVar4 = uVar30;
                  }
                  uVar26 = *(uint *)(iVar29 + (uVar4 >> 3));
                  iVar13 = uVar21 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                       (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar4 & 7)
                                     ) >> (iVar13 + 0x20U & 0xff));
                  uVar21 = (uint)*(short *)(iVar32 + iVar13 * 4);
                  iVar13 = (int)*(short *)(iVar32 + iVar13 * 4 + 2);
                }
              }
              uVar26 = uVar4 + iVar13;
              if (uVar30 <= uVar4 + iVar13) {
                uVar26 = uVar30;
              }
              *(uint *)(param_1 + 0x170c) = uVar26;
              if ((int)uVar21 < 0) goto LAB_00350b4e;
LAB_0035059a:
              local_e4 = local_f0 * 0x80;
              bVar2 = *pbVar36;
              if (uVar21 != 0) {
                if (uVar21 == 0x77) {
                  uVar21 = uVar26 >> 3;
                  uVar4 = uVar26 & 7;
                  if (bVar2 == 1) {
                    uVar21 = *(uint *)(iVar29 + uVar21);
                    uVar5 = uVar26 + 10;
                    if (uVar30 <= uVar26 + 10) {
                      uVar5 = uVar30;
                    }
                    uVar33 = uVar5 & 7;
                    *(uint *)(param_1 + 0x170c) = uVar5;
                    pbVar40 = (byte *)(iVar29 + (uVar5 >> 3));
                    uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                               (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << uVar4) >> 0x16;
                    uVar4 = uVar5;
                  }
                  else if (bVar2 == 2) {
                    uVar21 = *(uint *)(iVar29 + uVar21);
                    uVar5 = uVar26 + 9;
                    if (uVar30 <= uVar26 + 9) {
                      uVar5 = uVar30;
                    }
                    uVar33 = uVar5 & 7;
                    *(uint *)(param_1 + 0x170c) = uVar5;
                    pbVar40 = (byte *)(iVar29 + (uVar5 >> 3));
                    uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                               (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << uVar4) >> 0x17;
                    uVar4 = uVar5;
                  }
                  else {
                    uVar21 = *(uint *)(iVar29 + uVar21);
                    uVar5 = uVar26 + 8;
                    if (uVar30 <= uVar26 + 8) {
                      uVar5 = uVar30;
                    }
                    uVar33 = uVar5 & 7;
                    *(uint *)(param_1 + 0x170c) = uVar5;
                    pbVar40 = (byte *)(iVar29 + (uVar5 >> 3));
                    uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                               (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << uVar4) >> 0x18;
                    uVar4 = uVar5;
                  }
                }
                else if (bVar2 == 1) {
                  uVar4 = *(uint *)(iVar29 + (uVar26 >> 3));
                  uVar5 = uVar26 + 2;
                  if (uVar30 <= uVar26 + 2) {
                    uVar5 = uVar30;
                  }
                  pbVar40 = (byte *)(iVar29 + (uVar5 >> 3));
                  *(uint *)(param_1 + 0x170c) = uVar5;
                  uVar33 = uVar5 & 7;
                  uVar21 = uVar21 * 4 + -3 +
                           (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar26 & 7)) >> 0x1e)
                  ;
                  uVar4 = uVar5;
                }
                else {
                  uVar5 = uVar26;
                  uVar4 = uVar26;
                  if (bVar2 == 2) {
                    uVar47 = uVar26 >> 3;
                    uVar33 = uVar26 & 7;
                    pbVar1 = (byte *)(iVar29 + uVar47);
                    if ((int)uVar26 < (int)uVar30) {
                      uVar4 = uVar26 + 1;
                    }
                    if ((int)uVar26 < (int)uVar30) {
                      uVar47 = uVar4 >> 3;
                    }
                    pbVar40 = (byte *)(iVar29 + uVar47);
                    iVar13 = (uint)*pbVar1 << uVar33;
                    if ((int)uVar26 < (int)uVar30) {
                      uVar5 = uVar4;
                    }
                    if ((int)uVar26 < (int)uVar30) {
                      uVar33 = uVar4 & 7;
                    }
                    uVar21 = (uVar21 * 2 + -1) - ((iVar13 << 0x18) >> 0x1f);
                    *(uint *)(param_1 + 0x170c) = uVar4;
                  }
                  else {
                    pbVar40 = (byte *)(iVar29 + (uVar26 >> 3));
                    uVar33 = uVar26 & 7;
                  }
                }
                bVar3 = *pbVar40;
                if ((int)uVar4 < (int)uVar30) {
                  uVar5 = uVar4 + 1;
                }
                *(uint *)(param_1 + 0x170c) = uVar5;
                if ((int)(((uint)bVar3 << uVar33) << 0x18) < 0) {
                  uVar21 = -uVar21;
                }
              }
              sVar11 = (short)uVar21;
              iVar32 = *(int *)(param_1 + 0x734);
              uVar4 = local_e0[6];
              iVar29 = *local_e0;
              iVar8 = iVar32 + iVar29 * 2;
              iVar43 = *(int *)(param_1 + 4);
              sVar24 = *(short *)(iVar8 + uVar4 * -2);
              uVar21 = (uint)sVar24;
              iVar41 = *(int *)(param_1 + 8);
              iVar13 = (int)*(short *)(iVar8 + ~uVar4 * 2);
              local_c8 = *(ushort *)(iVar8 + -2);
              if ((int)local_f0 < 4) {
                iVar8 = iVar43;
              }
              else {
                iVar8 = iVar41;
              }
              bVar48 = *(int *)(param_1 + 0x1e60) == 0;
              if ((bVar48 || 7 < bVar2) && (!bVar48 && bVar2 != 8)) {
                if ((*piVar28 == 0) || (local_f0 - 2 < 2)) {
                  if (*piVar14 != 0) goto LAB_00350ddc;
                  if ((local_f0 & 0xfffffffd) == 1) goto LAB_00350f2a;
                  if ((int)uVar21 < 0) {
                    uVar21 = -uVar21;
                  }
                  uVar21 = uVar21 & 0xffff;
                  iVar13 = 0;
                  local_c8 = 0;
                  goto LAB_00350d90;
                }
                if ((*piVar14 != 0) || ((local_f0 & 0xfffffffd) == 1)) goto LAB_00350d5a;
                bVar48 = true;
LAB_00350b88:
                *(short *)(iVar32 + iVar29 * 2) = sVar11;
                if ((int)local_f0 < 4) goto LAB_0035065e;
                *psVar39 = (short)iVar41 * sVar11;
                if (local_ec == 0) goto LAB_00350ba6;
LAB_00350670:
                bVar2 = *pbVar36;
                bVar3 = *(byte *)(param_1 + 0x1fd8);
                local_4c = 0;
                if (*(int *)(param_1 + 0xc) == 0) {
                  iVar13 = param_1 + 0x1ec2;
                  local_d8 = *(int *)(param_1 + 0x758) + iVar29 * 0x20;
                  if (bVar48) goto LAB_00350f16;
LAB_003506a8:
                  local_b4 = (short *)(local_d8 + uVar4 * -0x20);
                }
                else {
                  if (!bVar48) {
                    iVar13 = param_1 + 0x1f02;
                    local_d8 = *(int *)(param_1 + 0x758) + iVar29 * 0x20;
                    goto LAB_003506a8;
                  }
                  iVar13 = param_1 + 0x1f42;
                  local_d8 = *(int *)(param_1 + 0x758) + iVar29 * 0x20;
LAB_00350f16:
                  local_b4 = (short *)(local_d8 + -0x20);
                }
                local_ec = 1;
                do {
                  FUN_0034c624(param_1,&local_4c,&local_48,local_44,local_c0);
                  uVar21 = local_48 + local_ec;
                  local_ec = uVar21 + 1;
                  if (0x3f < (int)uVar21) {
                    local_ec = uVar21;
                    break;
                  }
                  psVar39[*(byte *)(iVar13 + uVar21)] = local_44._0_2_;
                } while (local_4c == 0);
                iVar13 = *(int *)(param_1 + 0xc);
                if (iVar13 == 0) {
                  uVar21 = *(uint *)(param_1 + 0x1f84);
                  local_cc = psVar39 + (3 << (uVar21 & 0xff));
                  uVar4 = *(uint *)(param_1 + 0x1f88);
                  local_b8 = psVar39 + (4 << (uVar21 & 0xff));
                  iVar8 = 2 << (uVar21 & 0xff);
                  iVar29 = 2 << (uVar4 & 0xff);
                  puVar37 = (undefined2 *)((int)psVar39 + iVar8);
                  local_b0 = psVar39 + (3 << (uVar4 & 0xff));
                  psVar6 = psVar39 + iVar8;
                  psVar31 = psVar39 + (6 << (uVar21 & 0xff));
                  local_ac = psVar39 + (5 << (uVar4 & 0xff));
                  psVar22 = psVar39 + (7 << (uVar21 & 0xff));
                  puVar34 = (undefined2 *)((int)psVar39 + iVar29);
                  psVar42 = psVar39 + (4 << (uVar4 & 0xff));
                  psVar27 = psVar39 + (6 << (uVar4 & 0xff));
                  psVar9 = psVar39 + iVar29;
                  local_a8 = psVar39 + (7 << (uVar4 & 0xff));
                  local_b4 = psVar39 + (5 << (uVar21 & 0xff));
                }
                else if (bVar48) {
                  uVar21 = *(uint *)(param_1 + 0x1f84);
                  iVar43 = 2 << (uVar21 & 0xff);
                  iVar32 = 4 << (uVar21 & 0xff);
                  iVar41 = 3 << (uVar21 & 0xff);
                  *(short *)((int)psVar39 + iVar43) =
                       *(short *)((int)psVar39 + iVar43) + *(short *)((int)local_b4 + 2);
                  uVar4 = *(uint *)(param_1 + 0x1f88);
                  iVar8 = 5 << (uVar21 & 0xff);
                  local_cc = psVar39 + iVar41;
                  iVar29 = 2 << (uVar4 & 0xff);
                  psVar39[iVar43] = psVar39[iVar43] + *(short *)((int)local_b4 + 4);
                  local_b0 = psVar39 + (3 << (uVar4 & 0xff));
                  psVar39[iVar41] = psVar39[iVar41] + *(short *)((int)local_b4 + 6);
                  psVar42 = psVar39 + (4 << (uVar4 & 0xff));
                  iVar41 = 6 << (uVar21 & 0xff);
                  psVar39[iVar32] = psVar39[iVar32] + *(short *)((int)local_b4 + 8);
                  local_b8 = psVar39 + iVar32;
                  iVar32 = 7 << (uVar21 & 0xff);
                  local_a8 = psVar39 + (7 << (uVar4 & 0xff));
                  psVar39[iVar8] = psVar39[iVar8] + *(short *)((int)local_b4 + 10);
                  local_ac = psVar39 + (5 << (uVar4 & 0xff));
                  psVar27 = psVar39 + (6 << (uVar4 & 0xff));
                  psVar39[iVar41] = psVar39[iVar41] + *(short *)((int)local_b4 + 0xc);
                  psVar22 = psVar39 + iVar32;
                  psVar31 = psVar39 + iVar41;
                  puVar37 = (undefined2 *)((int)psVar39 + iVar43);
                  psVar6 = psVar39 + iVar43;
                  psVar39[iVar32] = psVar39[iVar32] + *(short *)((int)local_b4 + 0xe);
                  puVar34 = (undefined2 *)((int)psVar39 + iVar29);
                  psVar9 = psVar39 + iVar29;
                  local_b4 = psVar39 + iVar8;
                }
                else {
                  uVar21 = *(uint *)(param_1 + 0x1f88);
                  iVar29 = 2 << (uVar21 & 0xff);
                  iVar8 = 3 << (uVar21 & 0xff);
                  iVar43 = 4 << (uVar21 & 0xff);
                  local_b0 = psVar39 + iVar8;
                  *(short *)((int)psVar39 + iVar29) =
                       *(short *)((int)psVar39 + iVar29) + *(short *)((int)local_b4 + 0x12);
                  iVar32 = 6 << (uVar21 & 0xff);
                  iVar41 = 5 << (uVar21 & 0xff);
                  iVar46 = 7 << (uVar21 & 0xff);
                  psVar39[iVar29] = psVar39[iVar29] + *(short *)((int)local_b4 + 0x14);
                  psVar39[iVar8] = psVar39[iVar8] + *(short *)((int)local_b4 + 0x16);
                  uVar21 = *(uint *)(param_1 + 0x1f84);
                  psVar39[iVar43] = psVar39[iVar43] + *(short *)((int)local_b4 + 0x18);
                  iVar8 = 2 << (uVar21 & 0xff);
                  psVar42 = psVar39 + iVar43;
                  psVar39[iVar41] = psVar39[iVar41] + *(short *)((int)local_b4 + 0x1a);
                  local_ac = psVar39 + iVar41;
                  psVar27 = psVar39 + iVar32;
                  psVar39[iVar32] = psVar39[iVar32] + *(short *)((int)local_b4 + 0x1c);
                  puVar34 = (undefined2 *)((int)psVar39 + iVar29);
                  psVar9 = psVar39 + iVar29;
                  psVar31 = psVar39 + (6 << (uVar21 & 0xff));
                  local_cc = psVar39 + (3 << (uVar21 & 0xff));
                  local_b8 = psVar39 + (4 << (uVar21 & 0xff));
                  psVar39[iVar46] = psVar39[iVar46] + *(short *)((int)local_b4 + 0x1e);
                  psVar22 = psVar39 + (7 << (uVar21 & 0xff));
                  puVar37 = (undefined2 *)((int)psVar39 + iVar8);
                  psVar6 = psVar39 + iVar8;
                  local_a8 = psVar39 + iVar46;
                  local_b4 = psVar39 + (5 << (uVar21 & 0xff));
                }
                psVar44 = psVar39 + 0x3f;
                *(undefined2 *)(local_d8 + 2) = *puVar37;
                *(undefined2 *)(local_d8 + 0x12) = *puVar34;
                *(short *)(local_d8 + 4) = *psVar6;
                *(short *)(local_d8 + 0x14) = *psVar9;
                *(short *)(local_d8 + 6) = *local_cc;
                *(short *)(local_d8 + 0x16) = *local_b0;
                *(short *)(local_d8 + 8) = *local_b8;
                *(short *)(local_d8 + 0x18) = *psVar42;
                *(short *)(local_d8 + 10) = *local_b4;
                *(short *)(local_d8 + 0x1a) = *local_ac;
                *(short *)(local_d8 + 0xc) = *psVar31;
                *(short *)(local_d8 + 0x1c) = *psVar27;
                *(short *)(local_d8 + 0xe) = *psVar22;
                *(short *)(local_d8 + 0x1e) = *local_a8;
                do {
                  psVar39 = psVar39 + 1;
                  sVar24 = *psVar39 * ((ushort)bVar3 + (ushort)bVar2 * 2);
                  if ((*psVar39 != 0) && (*psVar39 = sVar24, *pcVar38 == '\0')) {
                    uVar12 = (ushort)*pbVar36;
                    if (sVar24 < 0) {
                      uVar12 = -(ushort)*pbVar36;
                    }
                    *psVar39 = sVar24 + uVar12;
                  }
                } while (psVar44 != psVar39);
                if (iVar13 != 0) {
                  local_ec = 0x3f;
                }
              }
              else {
                if ((*piVar28 == 0) || (local_f0 - 2 < 2)) {
                  if (*piVar14 == 0) {
                    if ((local_f0 & 0xfffffffd) == 1) {
LAB_00350f2a:
                      uVar21 = uVar21 - iVar13;
                      iVar13 = iVar13 - (short)local_c8;
                      if ((int)uVar21 < 0) {
                        uVar21 = -uVar21;
                      }
                      if (iVar13 < 0) {
                        iVar13 = -iVar13;
                      }
                    }
                    else {
                      local_c8 = *(ushort *)(&DAT_0056f24c + iVar8 * 2);
                      uVar21 = uVar21 - local_c8;
                      iVar13 = 0;
                      if ((int)uVar21 < 0) {
                        uVar21 = -uVar21;
                      }
                    }
                  }
                  else {
LAB_00350ddc:
                    uVar21 = uVar21 - iVar13;
                    uVar26 = iVar13 - (short)local_c8;
                    if ((int)uVar21 < 0) {
                      uVar21 = -uVar21;
                    }
                    uVar30 = (int)uVar26 >> 0x1f;
                    iVar13 = (uVar26 ^ uVar30) - uVar30;
                  }
LAB_00350d90:
                  if ((int)uVar21 <= iVar13) goto LAB_00350d5a;
                  sVar11 = sVar11 + sVar24;
                  bVar48 = false;
                  goto LAB_00350b88;
                }
                if (*piVar14 != 0) {
LAB_00350d5a:
                  sVar11 = sVar11 + local_c8;
                  bVar48 = true;
                  goto LAB_00350b88;
                }
                if ((local_f0 & 0xfffffffd) != 1) {
                  local_c8 = *(ushort *)(&DAT_0056f24c + iVar8 * 2);
                  goto LAB_00350d5a;
                }
                sVar11 = sVar11 + local_c8;
                *(short *)(iVar32 + iVar29 * 2) = sVar11;
                bVar48 = true;
LAB_0035065e:
                *psVar39 = (short)iVar43 * sVar11;
                if (local_ec != 0) goto LAB_00350670;
LAB_00350ba6:
                iVar13 = *(int *)(param_1 + 0x758);
                bVar3 = *(byte *)(param_1 + 0x1fd8);
                bVar2 = *pbVar36;
                puVar45 = (undefined4 *)(iVar13 + iVar29 * 0x20);
                *puVar45 = 0;
                puVar45[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar45[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar45[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                sVar24 = (ushort)bVar2 * 2 + (ushort)bVar3;
                puVar45[4] = 0;
                puVar45[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar45[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar45[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                if (bVar48) {
                  if (*(int *)(param_1 + 0xc) != 0) {
                    uVar35 = puVar45[-7];
                    uVar7 = puVar45[-6];
                    uVar10 = puVar45[-5];
                    *(undefined4 *)(iVar13 + iVar29 * 0x20) = puVar45[-8];
                    puVar45[1] = uVar35;
                    puVar45[2] = uVar7;
                    puVar45[3] = uVar10;
                    if (*(int *)(param_1 + 0xc) != 0) {
                      uVar21 = *(uint *)(param_1 + 0x1f84);
                      sVar11 = *(short *)((int)puVar45 + -0x1e) * sVar24;
                      iVar13 = 2 << (uVar21 & 0xff);
                      *(short *)((int)psVar39 + iVar13) = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        *(ushort *)((int)psVar39 + iVar13) = sVar11 + uVar12;
                      }
                      iVar13 = 2 << (uVar21 & 0xff);
                      sVar11 = *(short *)(puVar45 + -7) * sVar24;
                      psVar39[iVar13] = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        psVar39[iVar13] = sVar11 + uVar12;
                      }
                      iVar13 = 3 << (uVar21 & 0xff);
                      sVar11 = *(short *)((int)puVar45 + -0x1a) * sVar24;
                      psVar39[iVar13] = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        psVar39[iVar13] = sVar11 + uVar12;
                      }
                      iVar13 = 4 << (uVar21 & 0xff);
                      sVar11 = *(short *)(puVar45 + -6) * sVar24;
                      psVar39[iVar13] = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        psVar39[iVar13] = sVar11 + uVar12;
                      }
                      iVar13 = 5 << (uVar21 & 0xff);
                      sVar11 = *(short *)((int)puVar45 + -0x16) * sVar24;
                      psVar39[iVar13] = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        psVar39[iVar13] = sVar11 + uVar12;
                      }
                      iVar13 = 6 << (uVar21 & 0xff);
                      sVar11 = *(short *)(puVar45 + -5) * sVar24;
                      psVar39[iVar13] = sVar11;
                      if (*pcVar38 == '\0' && sVar11 != 0) {
                        if (sVar11 < 0) {
                          uVar12 = -(ushort)*pbVar36;
                        }
                        else {
                          uVar12 = (ushort)*pbVar36;
                        }
                        psVar39[iVar13] = sVar11 + uVar12;
                      }
                      sVar11 = *(short *)((int)puVar45 + -0x12);
                      goto LAB_00350d28;
                    }
                  }
                }
                else if (*(int *)(param_1 + 0xc) != 0) {
                  iVar13 = local_e0[6];
                  uVar35 = puVar45[iVar13 * -8 + 5];
                  uVar7 = puVar45[iVar13 * -8 + 6];
                  uVar10 = puVar45[iVar13 * -8 + 7];
                  puVar45[4] = puVar45[iVar13 * -8 + 4];
                  puVar45[5] = uVar35;
                  puVar45[6] = uVar7;
                  puVar45[7] = uVar10;
                  if (*(int *)(param_1 + 0xc) != 0) {
                    uVar21 = *(uint *)(param_1 + 0x1f88);
                    sVar11 = *(short *)((int)puVar45 + iVar13 * -0x20 + 0x12) * sVar24;
                    iVar8 = 2 << (uVar21 & 0xff);
                    *(short *)((int)psVar39 + iVar8) = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      *(ushort *)((int)psVar39 + iVar8) = sVar11 + uVar12;
                    }
                    iVar8 = 2 << (uVar21 & 0xff);
                    sVar11 = *(short *)(puVar45 + iVar13 * -8 + 5) * sVar24;
                    psVar39[iVar8] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      psVar39[iVar8] = sVar11 + uVar12;
                    }
                    iVar8 = 3 << (uVar21 & 0xff);
                    sVar11 = *(short *)((int)puVar45 + iVar13 * -0x20 + 0x16) * sVar24;
                    psVar39[iVar8] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      psVar39[iVar8] = sVar11 + uVar12;
                    }
                    iVar8 = 4 << (uVar21 & 0xff);
                    sVar11 = *(short *)(puVar45 + iVar13 * -8 + 6) * sVar24;
                    psVar39[iVar8] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      psVar39[iVar8] = sVar11 + uVar12;
                    }
                    iVar8 = 5 << (uVar21 & 0xff);
                    sVar11 = *(short *)((int)puVar45 + iVar13 * -0x20 + 0x1a) * sVar24;
                    psVar39[iVar8] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      psVar39[iVar8] = sVar11 + uVar12;
                    }
                    iVar8 = 6 << (uVar21 & 0xff);
                    sVar11 = *(short *)(puVar45 + iVar13 * -8 + 7) * sVar24;
                    psVar39[iVar8] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      psVar39[iVar8] = sVar11 + uVar12;
                    }
                    sVar11 = *(short *)((int)puVar45 + iVar13 * -0x20 + 0x1e);
LAB_00350d28:
                    sVar11 = sVar11 * sVar24;
                    iVar13 = 7 << (uVar21 & 0xff);
                    psVar39[iVar13] = sVar11;
                    if (*pcVar38 == '\0' && sVar11 != 0) {
                      if (sVar11 < 0) {
                        uVar12 = -(ushort)*pbVar36;
                      }
                      else {
                        uVar12 = (ushort)*pbVar36;
                      }
                      local_ec = 0x3f;
                      psVar39[iVar13] = sVar11 + uVar12;
                    }
                    else {
                      local_ec = 0x3f;
                    }
                  }
                }
              }
              *(uint *)(param_1 + 0x10 + local_f0 * 4) = local_ec;
            }
            if (((int)local_f0 < 4) || (-1 < *(int *)(param_1 + 0x28c) << 0x12)) {
              (**(code **)(param_1 + 0x1c64))(*piVar19 + local_e4);
              if ((*pbVar36 < 9) || (*(int *)(param_1 + 0x1e60) == 0)) {
                if (*(char *)(param_1 + 0x2c24) == '\0') {
                  local_e4 = *piVar19 + local_e4;
                }
                else {
                  local_e4 = *piVar19 + local_e4;
                  psVar39 = (short *)(local_e4 + -2);
                  do {
                    psVar39 = psVar39 + 1;
                    *psVar39 = (*psVar39 + -0x40) * 2;
                  } while (psVar39 != (short *)(local_e4 + 0x7e));
                }
                uVar7 = *(undefined4 *)(param_1 + 0x2e0);
                uVar10 = *(undefined4 *)(param_1 + 0x2e4);
                pcVar23 = *(code **)(param_1 + 0x8f0);
              }
              else {
                if (*(char *)(param_1 + 0x2c24) == '\0') {
                  local_e4 = *piVar19 + local_e4;
                }
                else {
                  local_e4 = *piVar19 + local_e4;
                  psVar39 = (short *)(local_e4 + -2);
                  do {
                    psVar39 = psVar39 + 1;
                    *psVar39 = *psVar39 << 1;
                  } while (psVar39 != (short *)(local_e4 + 0x7e));
                }
                uVar7 = *(undefined4 *)(param_1 + 0x2e0);
                uVar10 = *(undefined4 *)(param_1 + 0x2e4);
                pcVar23 = *(code **)(param_1 + 0x8f4);
              }
              if ((local_f0 & 4) == 0) {
                uVar10 = uVar7;
              }
              (*pcVar23)(local_e4,*local_d4,uVar10);
            }
            local_f0 = local_f0 + 1;
            local_d4 = local_d4 + 1;
            local_e0 = local_e0 + 1;
          } while (local_f0 != 6);
          if ((8 < *pbVar36) && (*(int *)(param_1 + 0x1e60) != 0)) {
            if (*piVar14 != 0) {
              (**(code **)(param_1 + 0x1c88))(*piVar16,*(undefined4 *)(param_1 + 0x2e0));
              (**(code **)(param_1 + 0x1c88))(*piVar16 + *(int *)(param_1 + 0x2e0) * 8);
              if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
                (**(code **)(param_1 + 0x1c88))(*piVar17,*(undefined4 *)(param_1 + 0x2e4));
                (**(code **)(param_1 + 0x1c88))(*piVar18,*(undefined4 *)(param_1 + 0x2e4));
              }
            }
            (**(code **)(param_1 + 0x1c88))(*piVar16 + 8,*(undefined4 *)(param_1 + 0x2e0));
            (**(code **)(param_1 + 0x1c88))(*(int *)(param_1 + 0x2e0) * 8 + 8 + *piVar16);
            if (*piVar28 == 0) {
              (**(code **)(param_1 + 0x1c84))(*piVar16,*(undefined4 *)(param_1 + 0x2e0));
              (**(code **)(param_1 + 0x1c84))(*piVar16 + 8,*(undefined4 *)(param_1 + 0x2e0));
              if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
                (**(code **)(param_1 + 0x1c84))(*piVar17,*(undefined4 *)(param_1 + 0x2e4));
                (**(code **)(param_1 + 0x1c84))(*piVar18,*(undefined4 *)(param_1 + 0x2e4));
              }
            }
            (**(code **)(param_1 + 0x1c84))(*piVar16 + *(int *)(param_1 + 0x2e0) * 8);
            (**(code **)(param_1 + 0x1c84))(*(int *)(param_1 + 0x2e0) * 8 + 8 + *piVar16);
          }
          if (*(int *)(param_1 + 0x15f4) != 0) {
            FUN_0035b270(param_1,*pbVar36);
          }
          if (*(int *)(param_1 + 0x1ddc) < *(int *)(param_1 + 0x170c)) {
            FUN_000da118(param_1 + 0x1854,0,0,*(undefined4 *)(param_1 + 0x10ac),
                         *(undefined4 *)(param_1 + 0x10b0),0xe);
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Bits overconsumption: %i > %i\n",
                   *(int *)(param_1 + 0x170c),*(int *)(param_1 + 0x1ddc));
            return;
          }
          iVar13 = *piVar14;
          *piVar14 = iVar13 + 1;
        } while (iVar13 + 1 < *(int *)(param_1 + 0x2da8));
      }
      if (*(int *)(param_1 + 0x15f4) == 0) {
        FUN_00282244(param_1,*piVar15 << 4,0x10);
        iVar8 = *piVar15;
      }
      else {
        iVar8 = 0;
        if (*piVar15 != 0) {
          FUN_00282244(param_1,(*piVar15 + -1) * 0x10,0x10);
          iVar8 = *piVar15;
        }
      }
      iVar13 = *(int *)(param_1 + 0x32c);
      *piVar28 = 0;
      *piVar15 = iVar8 + 1;
    } while (iVar8 + 1 < iVar13);
  }
  if (*(int *)(param_1 + 0x15f4) != 0) {
    FUN_00282244(param_1,(iVar13 + -1) * 0x10,0x10);
  }
  FUN_000da118(param_1 + 0x1854,0,0,*(int *)(param_1 + 0x2c4) + -1,*(int *)(param_1 + 0x2c8) + -1,
               0x70);
  return;
}
