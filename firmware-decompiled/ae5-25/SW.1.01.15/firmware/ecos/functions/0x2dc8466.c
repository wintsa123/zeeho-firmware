// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d1acd0、FUN_ram_02d1b476、FUN_ram_02d1ab72、FUN_ram_02dc6cd8，使用字符串 "SUPWait"，并访问全局量 LAB_ram_02dc8fba，根据条件分支处理。
// 名称：FUN_ram_02dc8466
// 地址：0x2dc8466
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dc870e) */

void FUN_ram_02dc8466(void)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int iVar15;
  byte *pbVar16;
  ushort uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  byte *pbVar30;
  int unaff_gp;
  ulonglong uVar31;
  undefined8 uVar32;
  uint local_40;
  int local_3c;
  undefined8 local_38;

  local_40 = 0;
  iVar7 = FUN_ram_02d1acd0("SUPWait",1,1,*(int *)(unaff_gp + -0x1e1a8) + 0xa8);
  if (iVar7 != 1) {
    if (*(int *)(unaff_gp + -0xa7c) == 0) {
      uVar8 = FUN_ram_02d1b476(*(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c));
      *(undefined4 *)(unaff_gp + -0xa7c) = uVar8;
    }
    if (*(int *)(unaff_gp + -0xa7c) != 0) {
      *(undefined4 *)(unaff_gp + -0xa70) = 0;
      *(undefined4 *)(unaff_gp + -0xa78) = 0;
      *(undefined4 *)(unaff_gp + -0xa74) = 0;
      do {
        bVar2 = false;
        local_40 = 0;
        FUN_ram_02d1ab72(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_40,4,
                         0xffffffff);
        if (local_40 == 0x40) {
          uVar12 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x14);
          if ((uVar12 == 0xffff) ||
             (*(char *)(*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0x2c) + uVar12 + 0x78) != '\x03'))
          goto LAB_ram_02dc8fba;
          FUN_ram_02dc6cd8();
        }
        else if (local_40 < 0x41) {
          if (local_40 == 8) {
            bVar2 = true;
            *(undefined4 *)(unaff_gp + -0xa94) = 1;
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb0));
          }
          else {
            if (local_40 < 9) {
              if (local_40 == 2) {
                iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                if ((iVar7 != 0) && (*(ushort *)(iVar7 + 0x14) != 0xffff)) {
                  if (*(char *)(*(int *)(iVar7 + 0x2c) + (uint)*(ushort *)(iVar7 + 0x14) + 0x78) ==
                      '\x03') {
                    FUN_ram_02dc6e44();
                    goto LAB_ram_02dc8fbc;
                  }
                  local_38._0_4_ = 0;
                  local_38._4_4_ = 0;
                  iVar7 = FUN_ram_02dc7bd0();
                  if ((((iVar7 == 3) || (iVar7 = FUN_ram_02dc7bd0(), iVar7 == 4)) ||
                      (iVar7 = FUN_ram_02dc7bd0(), iVar7 == 5)) ||
                     (iVar7 = FUN_ram_02dc7bd0(), iVar7 == 6)) {
                    FUN_ram_02dc7414(0);
                  }
                  else {
                    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8),
                                     0xffffffff);
                    if (*(short *)(*(int *)(unaff_gp + -0x1e1a8) + 0x14) == -1)
                    goto LAB_ram_02dc8fba;
                  }
                  iVar7 = FUN_ram_02dc7bd0();
                  uVar31 = CONCAT44(local_38._4_4_,(uint)local_38);
                  if (iVar7 != 1) {
                    if (*(int *)(unaff_gp + -0xac0) == 0) {
                      FUN_ram_02db6d80(&local_38);
                      uVar31 = CONCAT44(local_38._4_4_,(uint)local_38);
                    }
                    else {
                      uVar31 = FUN_ram_02e260fa();
                    }
                    local_38._4_4_ = (int)(uVar31 >> 0x20);
                    local_38._0_4_ = (uint)uVar31;
                    iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                    if (((*(int *)(iVar7 + 8) != 0xffff) && ((longlong)uVar31 < 0x100000000)) &&
                       ((local_38._4_4_ != 0 || ((uint)local_38 <= *(uint *)(iVar7 + 8))))) {
                      local_38 = uVar31;
                      FUN_ram_02d1adb8(*(undefined4 *)(iVar7 + 0xa8));
                      FUN_ram_02dc7414(0);
                      goto LAB_ram_02dc8fba;
                    }
                  }
                  iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                  if (*(short *)(iVar7 + 0x2a) != 0) {
                    *(short *)(iVar7 + 0x26) = *(short *)(iVar7 + 0x26) + *(short *)(iVar7 + 0x2a);
                    *(undefined2 *)(iVar7 + 0x2a) = 0;
                  }
                  local_38 = uVar31;
                  FUN_ram_02dc64a4();
                  *(undefined1 *)(unaff_gp + -0xa66) = 1;
                  uVar5 = *(ushort *)(unaff_gp + -0xa68) & 1;
                  if ((*(ushort *)(unaff_gp + -0xa68) & 1) == 0) {
                    if (*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0x6c) != -1) {
                      iVar7 = FUN_ram_02dc7bd0();
                      if (iVar7 == 1) {
                        uVar8 = *(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x6c);
                        pcVar11 = FUN_ram_02dc8208;
LAB_ram_02dc8e28:
                        FUN_ram_02da39a8(pcVar11,8,uVar8,uVar5);
                      }
                      else {
                        uVar32 = FUN_ram_02dc7bd0();
                        if ((int)uVar32 == 2) {
                          FUN_ram_02dc8208(1,(int)((ulonglong)uVar32 >> 0x20),local_38);
                        }
                        else {
                          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
                          FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),1);
                        }
                        iVar7 = *(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb4);
                        if (iVar7 != 0) {
                          iVar7 = FUN_ram_02d7403c(iVar7,500);
                          if (iVar7 != 0) {
                            FUN_ram_02e6869e("%s(%d): update timer error!\n","pe/gfx/supdec.c",0x3aa
                                            );
                          }
                        }
                      }
                    }
                  }
                  else {
                    uVar31 = local_38;
                    if ((*(ushort *)(unaff_gp + -0xa68) >> 1 & 1) != 0) {
                      iVar7 = FUN_ram_02dc7bd0();
                      uVar31 = local_38;
                      if (iVar7 == 1) {
                        if (*(int *)(unaff_gp + -0xac0) == 0) {
                          while( true ) {
                            iVar7 = FUN_ram_02db6d80(&local_38);
                            uVar31 = local_38;
                            if (iVar7 != 0x12) break;
                            FUN_ram_02d1aff2(5);
                          }
                        }
                        else {
                          uVar31 = FUN_ram_02e260fa();
                        }
                        iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                        uVar12 = *(uint *)(iVar7 + 0x6c) + 0x1000;
                        if ((longlong)(ulonglong)CONCAT14(uVar12 < *(uint *)(iVar7 + 0x6c),uVar12) <
                            (longlong)uVar31) {
                          *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) & 0xfffd;
                          *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar7 + 8);
                          local_38 = uVar31;
                          FUN_ram_02d1adb8(*(undefined4 *)(iVar7 + 0xa8));
                          FUN_ram_02dc7470();
                          goto LAB_ram_02dc8fba;
                        }
                      }
                    }
                    iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                    iVar25 = *(int *)(iVar7 + 0x2c);
                    uVar5 = *(ushort *)(iVar7 + 0x3e);
                    local_38 = uVar31;
                    if ((*(byte *)(iVar7 + 0x80) & 0x60) != 0) {
                      sVar3 = (*(short *)(iVar7 + 0x38) + 1) - *(short *)(iVar7 + 0x36);
                      uVar4 = (*(short *)(iVar7 + 0x3c) + 1) - *(ushort *)(iVar7 + 0x3a);
                      uVar6 = uVar4 >> 1;
                      uVar17 = uVar6;
                      if (((uVar4 & 1) != 0) &&
                         (uVar17 = uVar6 + 1, (*(ushort *)(iVar7 + 0x3a) & 1) != 0)) {
                        uVar17 = uVar6;
                        uVar6 = uVar6 + 1;
                      }
                      FUN_ram_02dc7f8e((uint)*(ushort *)(iVar7 + 0x40) + iVar25,
                                       (uint)*(ushort *)(iVar7 + 0x42) -
                                       (uint)*(ushort *)(iVar7 + 0x40),
                                       *(undefined4 *)(unaff_gp + -0xa7c),sVar3,uVar17,1);
                      uVar12 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x42);
                      FUN_ram_02dc7f8e(*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0x2c) + uVar12,
                                       *(ushort *)((uint)uVar5 + iVar25 + 0x72) - uVar12,
                                       *(undefined4 *)(unaff_gp + -0xa7c),sVar3,uVar6,0);
                      *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x80) = 0;
                    }
                    FUN_ram_02e358bc(0);
                    if (*(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7f) == '\0') {
LAB_ram_02dc8a42:
                      iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                      if (*(short *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x82) != 0) {
                        uVar5 = *(ushort *)(iVar7 + 0x78);
                        uVar6 = *(ushort *)(iVar7 + 0x7a);
                        *(uint *)(unaff_gp + 0x1d670) = (uVar5 & 0xf) << 4 | uVar6 & 0xf;
                        *(uint *)(unaff_gp + 0x1d674) = uVar6 >> 4 & 0xf | uVar5 & 0xf0;
                        *(uint *)(unaff_gp + 0x1d67c) = uVar5 >> 8 & 0xf0 | (uint)uVar6 << 0xc;
                        uVar18 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x86)
                        ;
                        *(uint *)(unaff_gp + 0x1d678) = uVar5 >> 4 & 0xf0 | uVar6 >> 8 & 0xf;
                        uVar9 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x8e);
                        uVar12 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x8a)
                        ;
                        uVar28 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x92)
                        ;
                        uVar27 = (uint)*(ushort *)(iVar7 + 0x38);
                        uVar12 = uVar12 * (uVar12 < uVar27) | uVar27 * (uVar27 <= uVar12);
                        uVar27 = (uint)*(ushort *)(iVar7 + 0x3c);
                        if (uVar12 < uVar18) {
                          uVar12 = 0;
                        }
                        else {
                          uVar12 = (uVar12 - uVar18) + 1;
                        }
                        iVar25 = uVar18 + *(int *)(unaff_gp + -0x1fd78) * uVar9;
                        uVar18 = *(int *)(unaff_gp + -0xa7c) + iVar25;
                        uVar21 = 4 - (uVar18 & 3);
                        if (uVar21 < uVar12) {
                          uVar23 = uVar12 - uVar21 & 3;
                          uVar24 = uVar12 - uVar21 >> 2;
                        }
                        else {
                          uVar24 = 0;
                          uVar23 = 0;
                        }
                        iVar10 = uVar24 * 4;
                        iVar26 = unaff_gp + 0x1d670;
                        iVar15 = (*(int *)(unaff_gp + -0x1fd78) - uVar12) + uVar21 + uVar23 + iVar10
                        ;
                        pbVar16 = (byte *)(uVar18 + uVar21);
                        puVar14 = (uint *)(iVar25 + uVar21 +
                                          *(int *)(iVar7 + (*(byte *)(iVar7 + 0x7d) + 0x1c) * 4));
                        for (; puVar22 = (uint *)((int)puVar14 - uVar21),
                            uVar9 <= (uVar28 * (uVar28 < uVar27) | uVar27 * (uVar27 <= uVar28));
                            uVar9 = uVar9 + 1 & 0xffff) {
                          pbVar29 = pbVar16 + -uVar21;
                          do {
                            bVar1 = *pbVar29;
                            pbVar29 = pbVar29 + 1;
                            *(char *)puVar22 = (char)*(undefined4 *)(iVar26 + (uint)bVar1 * 4);
                            puVar22 = (uint *)((int)puVar22 + 1);
                          } while (puVar22 != puVar14);
                          pbVar30 = pbVar16 + iVar10;
                          puVar22 = puVar14;
                          for (pbVar29 = pbVar16; pbVar29 != pbVar30; pbVar29 = pbVar29 + 4) {
                            *puVar22 = *(int *)(iVar26 + (uint)pbVar29[2] * 4) << 0x10 |
                                       *(int *)(iVar26 + (uint)pbVar29[1] * 4) << 8 |
                                       *(uint *)(iVar26 + (uint)*pbVar29 * 4) |
                                       *(int *)(iVar26 + (uint)pbVar29[3] * 4) << 0x18;
                            puVar22 = puVar22 + 1;
                          }
                          for (puVar22 = puVar14 + uVar24;
                              puVar22 != (uint *)((int)puVar14 + iVar10 + uVar23);
                              puVar22 = (uint *)((int)puVar22 + 1)) {
                            bVar1 = *pbVar30;
                            pbVar30 = pbVar30 + 1;
                            *(char *)puVar22 = (char)*(undefined4 *)(iVar26 + (uint)bVar1 * 4);
                          }
                          pbVar16 = pbVar16 + iVar15;
                          puVar14 = (uint *)((int)puVar14 + iVar15);
                        }
                        *(undefined2 *)
                         (*(int *)(unaff_gp + -0x1e1a8) +
                          (*(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d) + 0x40) * 2 + 2) = 0;
                      }
                    }
                    else {
                      iVar7 = FUN_ram_02dc9176();
                      if (iVar7 != 0) goto LAB_ram_02dc8a42;
                      iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                      if (*(char *)(iVar7 + 0x7e) != '\0') {
                        uVar12 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x96)
                        ;
                        uVar18 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x9a)
                        ;
                        uVar27 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x9e)
                        ;
                        uVar28 = (uint)*(ushort *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0xa2)
                        ;
                        if ((uVar12 != uVar18) && (uVar27 != uVar28)) {
                          iVar25 = *(int *)(unaff_gp + -0x1fd78);
                          uVar21 = uVar12 + iVar25 * uVar27 +
                                   *(int *)(iVar7 + (*(byte *)(iVar7 + 0x7d) + 0x1c) * 4);
                          uVar9 = 0;
                          if (uVar12 <= uVar18) {
                            uVar9 = (uVar18 - uVar12) + 1;
                          }
                          uVar12 = 4 - (uVar21 & 3);
                          if (uVar12 < uVar9) {
                            uVar24 = uVar9 - uVar12 & 3;
                            uVar18 = uVar9 - uVar12 >> 2;
                          }
                          else {
                            uVar18 = 0;
                            uVar24 = 0;
                          }
                          puVar13 = (undefined4 *)(uVar21 + uVar12);
                          for (; puVar19 = (undefined4 *)((int)puVar13 - uVar12), uVar27 <= uVar28;
                              uVar27 = uVar27 + 1 & 0xffff) {
                            do {
                              *(undefined1 *)puVar19 = 0;
                              puVar19 = (undefined4 *)((int)puVar19 + 1);
                            } while (puVar19 != puVar13);
                            puVar20 = puVar13 + uVar18;
                            for (puVar19 = puVar13; puVar19 != puVar20; puVar19 = puVar19 + 1) {
                              *puVar19 = 0;
                            }
                            for (; puVar20 != (undefined4 *)((int)puVar13 + uVar24 + uVar18 * 4);
                                puVar20 = (undefined4 *)((int)puVar20 + 1)) {
                              *(undefined1 *)puVar20 = 0;
                            }
                            puVar13 = (undefined4 *)
                                      ((int)puVar13 +
                                      ((iVar25 + uVar12) - uVar9) + uVar24 + uVar18 * 4);
                          }
                        }
                        *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7e) =
                             *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7e) + -1;
                      }
                      iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                      uVar5 = *(ushort *)(iVar7 + 0x78);
                      uVar6 = *(ushort *)(iVar7 + 0x7a);
                      uVar18 = (uint)*(ushort *)(iVar7 + 0x3a);
                      *(uint *)(unaff_gp + 0x1d670) = (uVar5 & 0xf) << 4 | uVar6 & 0xf;
                      uVar17 = *(ushort *)(iVar7 + 0x3c);
                      *(uint *)(unaff_gp + 0x1d674) = uVar6 >> 4 & 0xf | uVar5 & 0xf0;
                      *(uint *)(unaff_gp + 0x1d67c) = uVar5 >> 8 & 0xf0 | (uint)uVar6 << 0xc;
                      uVar12 = (uint)*(ushort *)(iVar7 + 0x36);
                      uVar4 = *(ushort *)(iVar7 + 0x38);
                      *(uint *)(unaff_gp + 0x1d678) = uVar5 >> 4 & 0xf0 | uVar6 >> 8 & 0xf;
                      if (uVar4 < uVar12) {
                        uVar27 = 0;
                      }
                      else {
                        uVar27 = (uVar4 - uVar12) + 1;
                      }
                      iVar25 = uVar12 + *(int *)(unaff_gp + -0x1fd78) * uVar18;
                      uVar12 = *(int *)(unaff_gp + -0xa7c) + iVar25;
                      uVar28 = 4 - (uVar12 & 3);
                      if (uVar28 < uVar27) {
                        uVar21 = uVar27 - uVar28 & 3;
                        uVar9 = uVar27 - uVar28 >> 2;
                      }
                      else {
                        uVar9 = 0;
                        uVar21 = 0;
                      }
                      iVar10 = uVar9 * 4;
                      iVar26 = unaff_gp + 0x1d670;
                      iVar15 = (*(int *)(unaff_gp + -0x1fd78) - uVar27) + uVar28 + uVar21 + iVar10;
                      pbVar16 = (byte *)(uVar12 + uVar28);
                      puVar14 = (uint *)(iVar25 + uVar28 +
                                        *(int *)(iVar7 + (*(byte *)(iVar7 + 0x7d) + 0x1c) * 4));
                      for (; puVar22 = (uint *)((int)puVar14 - uVar28), uVar18 <= uVar17;
                          uVar18 = uVar18 + 1 & 0xffff) {
                        pbVar29 = pbVar16 + -uVar28;
                        do {
                          bVar1 = *pbVar29;
                          pbVar29 = pbVar29 + 1;
                          *(char *)puVar22 = (char)*(undefined4 *)(iVar26 + (uint)bVar1 * 4);
                          puVar22 = (uint *)((int)puVar22 + 1);
                        } while (puVar22 != puVar14);
                        pbVar30 = pbVar16 + iVar10;
                        puVar22 = puVar14;
                        for (pbVar29 = pbVar16; pbVar29 != pbVar30; pbVar29 = pbVar29 + 4) {
                          *puVar22 = *(int *)(iVar26 + (uint)pbVar29[2] * 4) << 0x10 |
                                     *(int *)(iVar26 + (uint)pbVar29[1] * 4) << 8 |
                                     *(uint *)(iVar26 + (uint)*pbVar29 * 4) |
                                     *(int *)(iVar26 + (uint)pbVar29[3] * 4) << 0x18;
                          puVar22 = puVar22 + 1;
                        }
                        for (puVar22 = puVar14 + uVar9;
                            puVar22 != (uint *)((int)puVar14 + iVar10 + uVar21);
                            puVar22 = (uint *)((int)puVar22 + 1)) {
                          bVar1 = *pbVar30;
                          pbVar30 = pbVar30 + 1;
                          *(char *)puVar22 = (char)*(undefined4 *)(iVar26 + (uint)bVar1 * 4);
                        }
                        pbVar16 = pbVar16 + iVar15;
                        puVar14 = (uint *)((int)puVar14 + iVar15);
                      }
                      iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                      *(undefined2 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x96) =
                           *(undefined2 *)(iVar7 + 0x36);
                      *(undefined2 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x9e) =
                           *(undefined2 *)(iVar7 + 0x3a);
                      *(undefined2 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0x9a) =
                           *(undefined2 *)(iVar7 + 0x38);
                      *(undefined2 *)(iVar7 + (uint)*(byte *)(iVar7 + 0x7d) * 2 + 0xa2) =
                           *(undefined2 *)(iVar7 + 0x3c);
                      *(char *)(iVar7 + 0x7f) = *(char *)(iVar7 + 0x7f) + -1;
                    }
                    if ((*(ushort *)(unaff_gp + -0xa68) >> 1 & 1) != 0) {
                      iVar25 = *(int *)(unaff_gp + -0x1e1a8);
                      iVar7 = *(int *)(iVar25 + 0x2c);
                      uVar12 = (uint)*(ushort *)(iVar25 + 0x62);
                      *(int *)(unaff_gp + -0xa84) = iVar7;
                      *(int *)(unaff_gp + -0xa88) = *(int *)(iVar25 + 0x30) - iVar7;
                      *(uint *)(unaff_gp + -0xa8c) = (uint)*(ushort *)(iVar25 + 0x60);
                      *(undefined2 *)(iVar25 + (uint)*(byte *)(iVar25 + 0x7d) * 2 + 0x86) = 0xffff;
                      *(undefined2 *)(iVar25 + (*(byte *)(iVar25 + 0x7d) + 0x44) * 2 + 2) = 0;
                      *(undefined2 *)(iVar25 + (uint)*(byte *)(iVar25 + 0x7d) * 2 + 0x8e) = 0xffff;
                      *(undefined2 *)(iVar25 + (*(byte *)(iVar25 + 0x7d) + 0x48) * 2 + 2) = 0;
                      *(undefined2 *)(iVar25 + (uint)*(byte *)(iVar25 + 0x7d) * 2 + 0x82) = 1;
                      while (uVar12 != 0) {
                        uVar18 = FUN_ram_02dc7d4e(4);
                        if (uVar18 == 0xfffffff) {
                          uVar12 = uVar12 - 4 & 0xffff;
                          *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) & 0xfffd;
                        }
                        else {
                          uVar5 = FUN_ram_02dc7d4e(2);
                          iVar7 = FUN_ram_02dc7d4e(4);
                          iVar15 = (uVar18 >> 0xc & 0xf) - 1;
                          uVar5 = uVar5 & 0x3ff;
                          for (iVar10 = iVar15; iVar10 != 0; iVar10 = iVar10 + -1) {
                            uVar6 = FUN_ram_02dc7d4e(2);
                            iVar26 = FUN_ram_02dc7d4e(4);
                            if (iVar7 != CONCAT22(*(undefined2 *)
                                                   (*(int *)(unaff_gp + -0x1e1a8) + 0x78),
                                                  *(undefined2 *)
                                                   (*(int *)(unaff_gp + -0x1e1a8) + 0x7a))) {
                              FUN_ram_02dc7dcc(uVar18 & 0x3ff03ff,uVar5,(uVar6 & 0x3ff) - 1);
                            }
                            iVar7 = iVar26;
                            uVar5 = uVar6 & 0x3ff;
                          }
                          uVar12 = (uVar12 - 10 & 0xffff) + iVar15 * -6 & 0xffff;
                          if (iVar7 != CONCAT22(*(undefined2 *)
                                                 (*(int *)(unaff_gp + -0x1e1a8) + 0x78),
                                                *(undefined2 *)
                                                 (*(int *)(unaff_gp + -0x1e1a8) + 0x7a))) {
                            FUN_ram_02dc7dcc(uVar18 & 0x3ff03ff,uVar5,*(undefined2 *)(iVar25 + 0x38)
                                            );
                          }
                        }
                      }
                    }
                    iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                    *(undefined1 *)(iVar7 + 0x7c) = 0x11;
                    if (*(int *)(iVar7 + 0x6c) == -1) {
                      FUN_ram_02d1adb8(*(undefined4 *)(iVar7 + 0xa8));
                      goto LAB_ram_02dc8fba;
                    }
                    iVar7 = FUN_ram_02dc7bd0();
                    if (iVar7 == 1) {
                      local_3c = 0;
                      if (*(int *)(unaff_gp + -0xac0) == 0) {
                        iVar7 = 100;
                        do {
                          FUN_ram_02d81e8c(&local_3c);
                          if (local_3c == 1) {
                            iVar25 = FUN_ram_02db6d80(&local_38);
                            if (iVar25 == 0) goto LAB_ram_02dc8d76;
                          }
                          iVar7 = iVar7 + -1;
                          FUN_ram_02d1aff2(5);
                        } while (iVar7 != 0);
LAB_ram_02dc8d5e:
                        bVar2 = false;
                        uVar31 = local_38;
                      }
                      else {
                        if (*(char *)(unaff_gp + -0x1e321) != '\x03') goto LAB_ram_02dc8d5e;
                        uVar31 = FUN_ram_02e260fa();
                        local_38 = uVar31;
LAB_ram_02dc8d76:
                        bVar2 = true;
                        uVar31 = local_38;
                      }
                      local_38._4_4_ = (int)(uVar31 >> 0x20);
                      local_38._0_4_ = (uint)uVar31;
                      iVar25 = *(int *)(unaff_gp + -0x1e1a8);
                      local_38 = uVar31;
                      if (((longlong)uVar31 < 0) ||
                         ((local_38._4_4_ == 0 && ((uint)local_38 < *(uint *)(iVar25 + 0x6c))))) {
                        if (bVar2) {
                          uVar8 = *(undefined4 *)(iVar25 + 0x6c);
                          pcVar11 = FUN_ram_02dc80aa;
                          uVar5 = 0;
                          goto LAB_ram_02dc8e28;
                        }
                      }
                      else if (bVar2) goto LAB_ram_02dc8db4;
                      uVar31 = 0;
                    }
                    else {
                      FUN_ram_02db6d80(&local_38);
                      iVar7 = FUN_ram_02dc7bd0();
                      iVar25 = *(int *)(unaff_gp + -0x1e1a8);
                      if (iVar7 != 2) {
                        FUN_ram_02d1adb8(*(undefined4 *)(iVar25 + 0xa8));
                        FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),1);
                        goto LAB_ram_02dc8fba;
                      }
                      uVar31 = (ulonglong)*(uint *)(iVar25 + 0x6c);
                    }
LAB_ram_02dc8db4:
                    FUN_ram_02dc80aa(1,iVar25,uVar31);
                  }
                }
              }
              else if (local_40 == 4) {
                FUN_ram_02d1ac68(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac));
                uVar8 = 0;
                goto LAB_ram_02dc8592;
              }
            }
            else if (local_40 == 0x10) {
              iVar7 = *(int *)(unaff_gp + -0x1e1a8);
              if ((*(byte *)(iVar7 + 0x7c) >> 4 & 1) == 0) {
                iVar7 = FUN_ram_02d1a954(*(undefined4 *)(iVar7 + 0xac),&local_40,4);
                if (iVar7 != 0) {
                  FUN_ram_02e6869e("Queue Send error : %d\n",iVar7);
                }
              }
              else {
                *(undefined1 *)(iVar7 + 0x7d) = 0;
                FUN_ram_02dc8294(*(undefined2 *)(iVar7 + 0x36),*(undefined2 *)(iVar7 + 0x38),
                                 *(undefined2 *)(iVar7 + 0x3a),*(undefined2 *)(iVar7 + 0x3c),0);
                iVar7 = *(int *)(unaff_gp + -0x1e1a8);
                FUN_ram_02dc8294(*(undefined2 *)(iVar7 + 0x50),*(undefined2 *)(iVar7 + 0x54),
                                 *(undefined2 *)(iVar7 + 0x58),*(undefined2 *)(iVar7 + 0x5c),1);
                if (*(char *)(unaff_gp + -0xa6a) != '\0') {
                  iVar7 = FUN_ram_02dc9176();
                  if (iVar7 != 0) {
                    FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),0);
                    goto LAB_ram_02dc8fbc;
                  }
                }
              }
            }
            else if ((local_40 == 0x20) &&
                    (iVar7 = *(int *)(unaff_gp + -0x1e1a8), (*(byte *)(iVar7 + 0x7c) >> 4 & 1) != 0)
                    ) {
              *(undefined1 *)(iVar7 + 0x7d) = 0;
              FUN_ram_02dc8294(*(undefined2 *)(iVar7 + 0x96),*(undefined2 *)(iVar7 + 0x9a),
                               *(undefined2 *)(iVar7 + 0x9e),*(undefined2 *)(iVar7 + 0xa2),0);
              goto LAB_ram_02dc8fbc;
            }
LAB_ram_02dc8fba:
            bVar2 = false;
          }
        }
        else if (local_40 == 0x200) {
          FUN_ram_02dc7470();
          FUN_ram_02dc8418();
        }
        else if (local_40 < 0x201) {
          if (local_40 == 0x80) {
            FUN_ram_02dc700c();
          }
          else {
            if (local_40 != 0x100) goto LAB_ram_02dc8fba;
            FUN_ram_02dc6f94();
            FUN_ram_02dc6d98();
          }
        }
        else if (local_40 == 0x800) {
          FUN_ram_02d1ac68(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac));
          uVar8 = 1;
LAB_ram_02dc8592:
          FUN_ram_02dc731e(uVar8);
          *(undefined4 *)(unaff_gp + -0xa70) = 0;
          *(undefined4 *)(unaff_gp + -0xa78) = 0;
          *(undefined4 *)(unaff_gp + -0xa74) = 0;
        }
        else if (local_40 == 0x1000) {
          FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),1);
          FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x70),0,
                           *(int *)(unaff_gp + -0x1fd7c) * *(int *)(unaff_gp + -0x1fd78));
          if (*(int *)(unaff_gp + -0xac0) != 0) goto LAB_ram_02dc8fba;
          FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x74),0,
                           *(int *)(unaff_gp + -0x1fd7c) * *(int *)(unaff_gp + -0x1fd78));
          bVar2 = false;
        }
        else {
          if (local_40 != 0x400) goto LAB_ram_02dc8fba;
          FUN_ram_02dc7470();
        }
LAB_ram_02dc8fbc:
        FUN_ram_02d1aff2(2);
      } while (!bVar2);
      FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
      iVar7 = *(int *)(unaff_gp + -0x1e1a8);
      *(undefined4 *)(iVar7 + 0xa8) = 0;
      FUN_ram_02d1a8e6(*(undefined4 *)(iVar7 + 0xac));
      *(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac) = 0;
      if (*(int *)(unaff_gp + -0xa7c) != 0) {
        FUN_ram_02d1b5be();
        *(undefined4 *)(unaff_gp + -0xa7c) = 0;
      }
      FUN_ram_02d1a134();
    }
  }
  return;
}
