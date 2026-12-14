// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_uldivmod、HintPreloadData、memcpy、FUN_000a8bcc、memset，操作全局量 LAB_000a9c8c、DAT_000b2dbc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a91c0
// 地址：0xa91c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000a91c0(uint *param_1,int param_2,undefined *param_3,byte *param_4,uint param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint extraout_r2;
  uint *puVar10;
  uint uVar11;
  size_t __n;
  uint *puVar12;
  uint extraout_r3;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined1 *puVar26;
  undefined1 *__s;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined *puVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *pbVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint *puVar39;
  bool bVar40;
  bool bVar41;
  uint local_78;
  uint uStack_74;
  byte *local_70;
  undefined *local_54;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;

  pbVar7 = (byte *)(param_2 + (int)param_1);
  pbVar8 = param_4 + param_5;
  if (param_2 < 5) {
    local_70 = param_4;
LAB_000a9c8c:
    if (pbVar8 != local_70) {
      return false;
    }
    uVar19 = 0;
    pbVar8 = (byte *)((int)param_1 + param_2 + -4);
    do {
      pbVar34 = pbVar8 + 1;
      uVar19 = (uint)*pbVar8 | uVar19 << 8;
      pbVar8 = pbVar34;
    } while (pbVar7 != pbVar34);
    if (param_5 < 0x15b0) {
      uVar23 = 0;
      uVar5 = 1;
    }
    else {
      uVar23 = 0;
      uVar5 = 1;
      do {
        pbVar7 = param_4 + 0x10;
        do {
          pbVar8 = pbVar7 + 0x10;
          iVar6 = pbVar7[-0x10] + uVar5;
          iVar24 = (uint)pbVar7[-0xf] + iVar6;
          iVar14 = iVar24 + (uint)pbVar7[-0xe];
          iVar30 = (uint)pbVar7[-0xd] + iVar14;
          iVar35 = (uint)pbVar7[-0xc] + iVar30;
          iVar15 = (uint)pbVar7[-0xb] + iVar35;
          iVar31 = (uint)pbVar7[-10] + iVar15;
          iVar36 = (uint)pbVar7[-9] + iVar31;
          iVar16 = (uint)pbVar7[-8] + iVar36;
          iVar32 = (uint)pbVar7[-7] + iVar16;
          iVar37 = (uint)pbVar7[-6] + iVar32;
          iVar17 = (uint)pbVar7[-5] + iVar37;
          iVar33 = (uint)pbVar7[-4] + iVar17;
          iVar38 = (uint)pbVar7[-3] + iVar33;
          iVar18 = (uint)pbVar7[-2] + iVar38;
          uVar5 = iVar18 + (uint)pbVar7[-1];
          uVar23 = uVar23 + iVar6 + iVar24 + iVar14 + iVar30 + iVar35 + iVar15 + iVar31 + iVar36 +
                            iVar16 + iVar32 + iVar37 + iVar17 + iVar33 + iVar38 + iVar18 + uVar5;
          pbVar7 = pbVar8;
        } while (param_4 + 0x15c0 != pbVar8);
        param_5 = param_5 - 0x15b0;
        param_4 = param_4 + 0x15b0;
        uVar5 = uVar5 % 0xfff1;
        uVar23 = uVar23 % 0xfff1;
      } while (0x15af < param_5);
    }
    if (0xf < param_5) {
      pbVar7 = param_4 + 0x10;
      do {
        pbVar8 = pbVar7 + 0x10;
        iVar6 = uVar5 + pbVar7[-0x10];
        iVar38 = (uint)pbVar7[-0xf] + iVar6;
        iVar24 = (uint)pbVar7[-0xe] + iVar38;
        iVar14 = iVar24 + (uint)pbVar7[-0xd];
        iVar33 = (uint)pbVar7[-0xc] + iVar14;
        iVar18 = (uint)pbVar7[-0xb] + iVar33;
        iVar15 = (uint)pbVar7[-10] + iVar18;
        iVar35 = (uint)pbVar7[-9] + iVar15;
        iVar30 = (uint)pbVar7[-8] + iVar35;
        iVar16 = (uint)pbVar7[-7] + iVar30;
        iVar36 = (uint)pbVar7[-6] + iVar16;
        iVar31 = (uint)pbVar7[-5] + iVar36;
        iVar17 = (uint)pbVar7[-4] + iVar31;
        iVar37 = (uint)pbVar7[-3] + iVar17;
        iVar32 = (uint)pbVar7[-2] + iVar37;
        uVar5 = (uint)pbVar7[-1] + iVar32;
        uVar23 = uVar23 + iVar6 + iVar38 + iVar24 + iVar14 + iVar33 + iVar18 + iVar15 + iVar35 +
                          iVar30 + iVar16 + iVar36 + iVar31 + iVar17 + iVar37 + iVar32 + uVar5;
        pbVar7 = pbVar8;
      } while (param_4 + (param_5 - 0x10 & 0xfffffff0) + 0x20 != pbVar8);
      param_4 = param_4 + ((param_5 - 0x10 >> 4) + 1) * 0x10;
      param_5 = param_5 & 0xf;
    }
    if (param_5 != 0) {
      pbVar7 = param_4;
      do {
        pbVar8 = pbVar7 + 1;
        uVar5 = uVar5 + *pbVar7;
        uVar23 = uVar23 + uVar5;
        pbVar7 = pbVar8;
      } while (pbVar8 != param_4 + param_5);
    }
    return uVar5 % 0xfff1 + (uVar23 % 0xfff1) * 0x10000 == uVar19;
  }
  local_54 = &DAT_000b2dbc;
  puVar10 = param_1;
  local_70 = param_4;
LAB_000a91f8:
  if (((byte)*puVar10 & 0xf) != 8) {
    return false;
  }
  if (0x7f < (byte)*puVar10) {
    return false;
  }
  uVar19 = *(byte *)((int)puVar10 + 1) & 0x20;
  if ((*(byte *)((int)puVar10 + 1) & 0x20) != 0) {
    return false;
  }
  __aeabi_uldivmod((ushort)*puVar10 << 8 | (ushort)*puVar10 >> 8,0,0x1f,0);
  if (extraout_r2 != 0 || extraout_r3 != 0) {
    return false;
  }
  puVar10 = (uint *)((int)puVar10 + 2);
  local_78 = extraout_r2;
  uStack_74 = extraout_r3;
  if (((uint)puVar10 & 3) == 0) {
    uVar19 = 0;
  }
  else {
    puVar12 = puVar10;
    do {
      puVar10 = (uint *)((int)puVar12 + 1);
      bVar3 = (byte)*puVar12;
      uVar22 = uVar19 - 0x20;
      uVar25 = 0x20 - uVar19;
      uVar5 = uVar19 & 0xff;
      uVar23 = uVar19 & 0xff;
      uVar19 = uVar19 + 8;
      local_78 = local_78 | (uint)bVar3 << uVar23;
      uStack_74 = uStack_74 |
                  0 << uVar5 | (uint)bVar3 << (uVar22 & 0xff) | (uint)(bVar3 >> (uVar25 & 0xff));
      puVar12 = puVar10;
    } while (((uint)puVar10 & 3) != 0);
  }
  do {
    puVar12 = puVar10;
    if (uVar19 < 0xf) {
      if ((int)pbVar7 - (int)puVar10 < 4) {
        return false;
      }
      puVar12 = puVar10 + 1;
      uVar22 = *puVar10;
      uVar25 = uVar19 - 0x20;
      uVar20 = 0x20 - uVar19;
      uVar5 = uVar19 & 0xff;
      uVar23 = uVar19 & 0xff;
      uVar19 = uVar19 + 0x20;
      HintPreloadData(puVar12);
      local_78 = local_78 | uVar22 << uVar23;
      uStack_74 = uStack_74 | 0 << uVar5 | uVar22 << (uVar25 & 0xff) | uVar22 >> (uVar20 & 0xff);
    }
    uVar23 = uVar19 - 3;
    uVar5 = local_78 >> 1 & 3;
    if (uVar5 == 3) {
      return false;
    }
    if (uVar5 == 0) {
      uVar5 = uVar19 - 0xc >> 3;
      uVar19 = ~uVar5;
      pbVar34 = (byte *)((int)puVar12 + uVar19);
      if ((int)pbVar7 - (int)pbVar34 < 4) {
        return false;
      }
      pbVar21 = (byte *)((int)puVar12 + (3 - uVar5));
      uVar19 = (uint)CONCAT11(pbVar34[1],*(byte *)((int)puVar12 + uVar19));
      if (uVar19 != (~(uint)*(ushort *)(pbVar34 + 2) & 0xffff)) {
        return false;
      }
      if ((uint)((int)pbVar7 - (int)pbVar21) < uVar19) {
        return false;
      }
      if ((uint)((int)pbVar8 - (int)local_70) < uVar19) {
        return false;
      }
      pbVar34 = local_70 + uVar19;
      memcpy(local_70,pbVar21,uVar19);
      puVar10 = (uint *)(pbVar21 + uVar19);
      uVar22 = 0;
      uStack_74 = 0;
      uVar19 = 0;
      if (((uint)puVar10 & 3) != 0) {
        uVar19 = 0;
        puVar12 = puVar10;
        do {
          puVar10 = (uint *)((int)puVar12 + 1);
          bVar3 = (byte)*puVar12;
          uVar25 = uVar19 - 0x20;
          uVar20 = 0x20 - uVar19;
          uVar5 = uVar19 & 0xff;
          uVar23 = uVar19 & 0xff;
          uVar19 = uVar19 + 8;
          uVar22 = uVar22 | (uint)bVar3 << uVar23;
          uStack_74 = uStack_74 |
                      0 << uVar5 | (uint)bVar3 << (uVar25 & 0xff) | (uint)(bVar3 >> (uVar20 & 0xff))
          ;
          puVar12 = puVar10;
        } while (((uint)puVar10 & 3) != 0);
      }
    }
    else {
      uVar22 = local_78 >> 3 | uStack_74 << 0x1d;
      uStack_74 = uStack_74 >> 3;
      pbVar34 = local_70;
      if (uVar5 == 1) {
        local_70 = &DAT_000b2bbc;
        puVar29 = local_54;
      }
      else {
        puVar10 = puVar12;
        if (uVar23 < 0xf) {
          if ((int)pbVar7 - (int)puVar12 < 4) {
            return false;
          }
          puVar10 = puVar12 + 1;
          uVar5 = *puVar12;
          HintPreloadData(puVar10);
          uVar22 = uVar22 | uVar5 << (uVar23 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar23 & 0xff) | uVar5 << (uVar19 - 0x23 & 0xff) |
                      uVar5 >> (0x20 - uVar23 & 0xff);
          uVar23 = uVar19 + 0x1d;
        }
        uVar20 = (uVar22 >> 5 & 0x1f) + 1;
        uVar25 = (uVar22 & 0x1f) + 0x101;
        uVar19 = uVar22 >> 10 & 0xf;
        uVar5 = uVar22 >> 0xe | uStack_74 << 0x12;
        bVar41 = 0x1d < uVar20;
        bVar40 = uVar20 == 0x1e;
        if (uVar20 < 0x1f) {
          bVar41 = 0x11d < uVar25;
          bVar40 = uVar25 == 0x11e;
        }
        uVar9 = uStack_74 >> 0xe;
        uVar11 = uVar23 - 0xe;
        if (bVar41 && !bVar40) {
          return false;
        }
        uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_34 = (byte)uVar4;
        local_33 = (byte)((uint)uVar4 >> 8);
        local_32 = (byte)((uint)uVar4 >> 0x10);
        local_31 = 0;
        bStack_30 = 0;
        bStack_2f = 0;
        bStack_2e = 0;
        bStack_2d = (byte)uStack_38;
        puVar39 = puVar10;
        if (uVar11 < 0xf) {
          if ((int)pbVar7 - (int)puVar10 < 4) {
            return false;
          }
          puVar39 = puVar10 + 1;
          uVar22 = *puVar10;
          HintPreloadData(puVar39);
          uVar5 = uVar5 | uVar22 << (uVar11 & 0xff);
          uVar9 = uVar9 | 0 << (uVar11 & 0xff) | uVar22 << (uVar23 - 0x2e & 0xff) |
                          uVar22 >> (0x20 - uVar11 & 0xff);
          uVar11 = uVar23 + 0x12;
        }
        bStack_2b = (byte)(uVar5 >> 3) & 7;
        bStack_2a = (byte)(uVar5 >> 6) & 7;
        bStack_2c = (byte)uVar5 & 7;
        bVar3 = (byte)(uVar5 >> 9) & 7;
        uVar22 = uVar5 >> 0xc | uVar9 << 0x14;
        local_3c = (uint)bVar3;
        uStack_74 = uVar9 >> 0xc;
        puVar12 = puVar39;
        if (uVar19 == 0) {
          uVar23 = uVar11 - 0xc;
        }
        else {
          local_34 = (byte)(uVar5 >> 0xc) & 7;
          uVar23 = uVar11 - 0xf;
          uVar22 = uVar5 >> 0xf | uVar9 << 0x11;
          uStack_74 = uVar9 >> 0xf;
          if (uVar19 != 1) {
            uVar5 = uVar22;
            uVar9 = uStack_74;
            if (uVar23 < 0xf) {
              if ((int)pbVar7 - (int)puVar39 < 4) {
                return false;
              }
              puVar12 = puVar39 + 1;
              uVar9 = *puVar39;
              HintPreloadData(puVar12);
              uVar5 = uVar22 | uVar9 << (uVar23 & 0xff);
              uVar9 = uStack_74 |
                      0 << (uVar23 & 0xff) | uVar9 << (uVar11 - 0x2f & 0xff) |
                      uVar9 >> (0x20 - uVar23 & 0xff);
              uVar23 = uVar11 + 0x11;
            }
            uVar22 = uVar5 >> 3 | uVar9 << 0x1d;
            uStack_38 = CONCAT13((char)uVar5,(undefined3)uStack_38) & 0x7ffffff;
            uStack_74 = uVar9;
            if (uVar19 == 2) {
LAB_000a9c2a:
              uStack_74 = uStack_74 >> 3;
              uVar23 = uVar23 - 3;
            }
            else {
              local_33 = (byte)(uVar5 >> 3) & 7;
              uVar22 = uVar5 >> 6 | uVar9 << 0x1a;
              if (uVar19 == 3) {
LAB_000a9c38:
                uStack_74 = uStack_74 >> 6;
                uVar23 = uVar23 - 6;
              }
              else {
                uStack_38 = CONCAT13(uStack_38._3_1_,
                                     CONCAT12((char)(uVar5 >> 6),(undefined2)uStack_38)) &
                            0xff07ffff;
                uVar22 = uVar5 >> 9 | uVar9 << 0x17;
                if (uVar19 == 4) {
LAB_000a9c22:
                  uStack_74 = uStack_74 >> 9;
                  uVar23 = uVar23 - 9;
                }
                else {
                  local_32 = (byte)(uVar5 >> 9) & 7;
                  uVar22 = uVar5 >> 0xc | uVar9 << 0x14;
                  uStack_74 = uVar9 >> 0xc;
                  if (uVar19 == 5) {
                    uVar23 = uVar23 - 0xc;
                  }
                  else {
                    uVar22 = uVar5 >> 0xf | uVar9 << 0x11;
                    uVar11 = uVar23 - 0xf;
                    uStack_74 = uVar9 >> 0xf;
                    uStack_38 = CONCAT22(uStack_38._2_2_,
                                         CONCAT11((char)(uVar5 >> 0xc),(undefined1)uStack_38)) &
                                0xffff07ff;
                    if (uVar19 == 6) {
                      uVar23 = uVar11;
                    }
                    else {
                      uVar5 = uVar22;
                      uVar9 = uStack_74;
                      puVar10 = puVar12;
                      if (uVar11 < 0xf) {
                        if ((int)pbVar7 - (int)puVar12 < 4) {
                          return false;
                        }
                        puVar10 = puVar12 + 1;
                        uVar9 = *puVar12;
                        HintPreloadData(puVar10);
                        uVar5 = uVar22 | uVar9 << (uVar11 & 0xff);
                        uVar9 = uStack_74 |
                                0 << (uVar11 & 0xff) | uVar9 << (uVar23 - 0x2f & 0xff) |
                                uVar9 >> (0x20 - uVar11 & 0xff);
                        uVar11 = uVar23 + 0x11;
                      }
                      local_31 = (byte)uVar5 & 7;
                      uVar22 = uVar5 >> 3 | uVar9 << 0x1d;
                      uStack_74 = uVar9 >> 3;
                      puVar12 = puVar10;
                      if (uVar19 == 7) {
                        uVar23 = uVar11 - 3;
                      }
                      else {
                        uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar5 >> 3)) & 0xffffff07;
                        uVar22 = uVar5 >> 6 | uVar9 << 0x1a;
                        uStack_74 = uVar9 >> 6;
                        if (uVar19 == 8) {
                          uVar23 = uVar11 - 6;
                        }
                        else {
                          bStack_30 = (byte)(uVar5 >> 6) & 7;
                          uVar22 = uVar5 >> 9 | uVar9 << 0x17;
                          uStack_74 = uVar9 >> 9;
                          if (uVar19 == 9) {
                            uVar23 = uVar11 - 9;
                          }
                          else {
                            local_3c._0_3_ = (uint3)bVar3;
                            local_3c = CONCAT13((char)(uVar5 >> 9),(uint3)local_3c) & 0x7ffffff;
                            uVar22 = uVar5 >> 0xc | uVar9 << 0x14;
                            uStack_74 = uVar9 >> 0xc;
                            if (uVar19 == 10) {
                              uVar23 = uVar11 - 0xc;
                            }
                            else {
                              bStack_2f = (byte)(uVar5 >> 0xc) & 7;
                              uVar22 = uVar5 >> 0xf | uVar9 << 0x11;
                              uVar23 = uVar11 - 0xf;
                              uStack_74 = uVar9 >> 0xf;
                              if (uVar19 != 0xb) {
                                uVar5 = uVar22;
                                if (uVar23 < 0xf) {
                                  if ((int)pbVar7 - (int)puVar10 < 4) {
                                    return false;
                                  }
                                  puVar12 = puVar10 + 1;
                                  uVar9 = *puVar10;
                                  HintPreloadData(puVar12);
                                  uVar5 = uVar22 | uVar9 << (uVar23 & 0xff);
                                  uStack_74 = uStack_74 |
                                              0 << (uVar23 & 0xff) | uVar9 << (uVar11 - 0x2f & 0xff)
                                              | uVar9 >> (0x20 - uVar23 & 0xff);
                                  uVar23 = uVar11 + 0x11;
                                }
                                uVar22 = uVar5 >> 3 | uStack_74 << 0x1d;
                                local_3c = CONCAT13(local_3c._3_1_,
                                                    CONCAT12((char)uVar5,(undefined2)local_3c)) &
                                           0xff07ffff;
                                if (uVar19 == 0xc) goto LAB_000a9c2a;
                                bStack_2e = (byte)(uVar5 >> 3) & 7;
                                uVar22 = uVar5 >> 6 | uStack_74 << 0x1a;
                                if (uVar19 == 0xd) goto LAB_000a9c38;
                                local_3c = CONCAT22(local_3c._2_2_,
                                                    CONCAT11((char)(uVar5 >> 6),(undefined1)local_3c
                                                            )) & 0xffff07ff;
                                uVar22 = uVar5 >> 9 | uStack_74 << 0x17;
                                if (uVar19 == 0xe) goto LAB_000a9c22;
                                uVar22 = uVar5 >> 0xc | uStack_74 << 0x14;
                                uStack_74 = uStack_74 >> 0xc;
                                bStack_2d = (byte)(uVar5 >> 9) & 7;
                                uVar23 = uVar23 - 0xc;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar6 = FUN_000a8bcc(&local_3c,0x13,param_3,param_3);
        if (iVar6 == 0) {
          return false;
        }
        puVar13 = param_3 + 0x1278;
        puVar28 = puVar13 + uVar25 + uVar20;
        __s = puVar13;
joined_r0x000a968a:
        if (__s < puVar28) {
          puVar10 = puVar12;
          if (uVar23 < 0xf) {
            if ((int)pbVar7 - (int)puVar12 < 4) {
              return false;
            }
            puVar10 = puVar12 + 1;
            uVar19 = *puVar12;
            HintPreloadData(puVar10);
            uVar22 = uVar22 | uVar19 << (uVar23 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar23 & 0xff) | uVar19 << (uVar23 - 0x20 & 0xff) |
                        uVar19 >> (0x20 - uVar23 & 0xff);
            uVar23 = uVar23 + 0x20;
          }
          uVar2 = *(ushort *)(param_3 + (uVar22 & 0xff) * 2);
          uVar19 = (uint)uVar2;
          if ((uVar2 & 0x1000) != 0) {
            return false;
          }
          uVar5 = (uVar19 & 0xfff) >> 9;
          iVar24 = uVar23 - uVar5;
          iVar6 = uVar5 + 1;
          uVar9 = uVar19 & 0x1ff;
          uVar22 = uVar22 >> iVar6 | uStack_74 << (0x20U - iVar6 & 0xff) |
                   uStack_74 >> (uVar5 - 0x1f & 0xff);
          uStack_74 = uStack_74 >> iVar6;
          puVar12 = puVar10;
          if ((uVar2 & 0x1f0) == 0) {
            uVar23 = iVar24 - 1;
            *__s = (char)uVar9;
            __s = __s + 1;
            goto joined_r0x000a968a;
          }
          if (uVar9 == 0x10) {
            if (puVar13 == __s) {
              return false;
            }
            uVar19 = (uVar22 & 3) + 3;
            uVar22 = uVar22 >> 2 | uStack_74 << 0x1e;
            uVar23 = iVar24 - 3;
            uStack_74 = uStack_74 >> 2;
            if ((uint)((int)puVar28 - (int)__s) < uVar19) {
              return false;
            }
            uVar1 = __s[-1];
            puVar26 = __s;
            if (uVar19 == 5) {
LAB_000a9858:
              __s = puVar26 + 1;
              *puVar26 = uVar1;
            }
            else {
              if (uVar19 == 6) {
                puVar26 = __s + 1;
                *__s = uVar1;
                goto LAB_000a9858;
              }
              if (uVar19 != 4) {
                *__s = uVar1;
                __s[1] = uVar1;
                __s[2] = uVar1;
                __s = __s + 3;
                goto joined_r0x000a968a;
              }
            }
            *__s = uVar1;
            __s[1] = uVar1;
            __s[2] = uVar1;
            __s[3] = uVar1;
            __s = __s + 4;
            goto joined_r0x000a968a;
          }
          if (uVar9 == 0x11) {
            uVar19 = uVar22 & 7;
            uVar22 = uVar22 >> 3 | uStack_74 << 0x1d;
            uVar23 = iVar24 - 4;
            uStack_74 = uStack_74 >> 3;
            if ((uint)((int)puVar28 - (int)__s) < uVar19 + 3) {
              return false;
            }
            puVar26 = __s;
            puVar27 = __s;
            switch(uVar19) {
            case 7:
              puVar27 = __s + 1;
              *__s = 0;
            case 6:
              puVar26 = puVar27 + 1;
              *puVar27 = 0;
            case 5:
              __s = puVar26 + 1;
              *puVar26 = 0;
            case 4:
              puVar26 = __s + 1;
              *__s = 0;
            case 3:
              __s = puVar26 + 1;
              *puVar26 = 0;
            case 2:
              puVar26 = __s + 1;
              *__s = 0;
            case 1:
              __s = puVar26 + 1;
              *puVar26 = 0;
            default:
              *__s = 0;
              __s[1] = 0;
              __s[2] = 0;
              __s = __s + 3;
            }
          }
          else {
            if (uVar9 != 0x12) {
              return false;
            }
            __n = (uVar22 & 0x7f) + 0xb;
            uVar22 = uVar22 >> 7 | uStack_74 << 0x19;
            uVar23 = iVar24 - 8;
            uStack_74 = uStack_74 >> 7;
            if ((uint)((int)puVar28 - (int)__s) < __n) {
              return false;
            }
            memset(__s,uVar19 & 0x1000,__n);
            __s = __s + __n;
          }
          goto joined_r0x000a968a;
        }
        if (param_3[0x1378] == '\0') {
          return false;
        }
        iVar6 = FUN_000a8bcc(puVar13,uVar25,param_3,param_3);
        if (iVar6 == 0) {
          return false;
        }
        local_70 = param_3 + 0x800;
        iVar6 = FUN_000a8bcc(puVar13 + uVar25,uVar20,param_3);
        puVar29 = param_3;
        if (iVar6 == 0) {
          return false;
        }
      }
      while( true ) {
        while( true ) {
          puVar10 = puVar12;
          if (uVar23 < 0xf) {
            if ((int)pbVar7 - (int)puVar12 < 4) {
              return false;
            }
            puVar10 = puVar12 + 1;
            uVar19 = *puVar12;
            HintPreloadData(puVar10);
            uVar22 = uVar22 | uVar19 << (uVar23 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar23 & 0xff) | uVar19 << (uVar23 - 0x20 & 0xff) |
                        uVar19 >> (0x20 - uVar23 & 0xff);
            uVar23 = uVar23 + 0x20;
          }
          uVar19 = (uint)*(ushort *)(puVar29 + (uVar22 & 0xff) * 2);
          uVar25 = (uVar19 & 0xfff) >> 9;
          uVar5 = uVar19 & 0x1ff;
          if ((int)(uVar19 << 0x13) < 0) {
            uVar20 = (*(ushort *)
                       (puVar29 +
                       (uVar5 + ((uVar22 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar25)) + 0x100) * 2)
                     & 0xfff) >> 9;
            uVar5 = *(ushort *)
                     (puVar29 +
                     (uVar5 + ((uVar22 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar25)) + 0x100) * 2) &
                    0x1ff;
            iVar6 = uVar20 + 8;
            uVar19 = (uVar23 - 8) - uVar20;
            uVar22 = uVar22 >> iVar6 | uStack_74 << (0x20U - iVar6 & 0xff) |
                     uStack_74 >> (uVar20 - 0x18 & 0xff);
          }
          else {
            iVar6 = uVar25 + 1;
            uVar19 = (uVar23 - 1) - uVar25;
            uVar22 = uVar22 >> iVar6 | uStack_74 << (0x20U - iVar6 & 0xff) |
                     uStack_74 >> (uVar25 - 0x1f & 0xff);
          }
          uStack_74 = uStack_74 >> iVar6;
          if (0xff < uVar5) break;
          if (pbVar8 == pbVar34) {
            return false;
          }
          *pbVar34 = (byte)uVar5;
          HintPreloadData(pbVar34 + 1);
          uVar23 = uVar19;
          pbVar34 = pbVar34 + 1;
          puVar12 = puVar10;
        }
        if (uVar5 == 0x100) break;
        if (uVar5 < 0x109) {
          uVar5 = uVar5 - 0xfe;
        }
        else if (uVar5 == 0x11d) {
          uVar5 = 0x102;
        }
        else {
          if (0x11d < uVar5) {
            return false;
          }
          puVar12 = puVar10;
          if (uVar19 < 0xf) {
            if ((int)pbVar7 - (int)puVar10 < 4) {
              return false;
            }
            puVar12 = puVar10 + 1;
            uVar23 = *puVar10;
            HintPreloadData(puVar12);
            uVar22 = uVar22 | uVar23 << (uVar19 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar19 & 0xff) | uVar23 << (uVar19 - 0x20 & 0xff) |
                        uVar23 >> (0x20 - uVar19 & 0xff);
            uVar19 = uVar19 + 0x20;
          }
          uVar25 = uVar5 - 0x109 >> 2;
          uVar23 = uVar25 + 1;
          uVar5 = ((uVar5 - 0x109 & 3) << (uVar23 & 0xff)) + (1 << (uVar25 & 0xff)) * 8 + 3 +
                  (uVar22 & ~(-1 << (uVar23 & 0xff)));
          uVar19 = uVar19 - uVar23;
          uVar22 = uVar22 >> (uVar23 & 0xff) | uStack_74 << (0x20 - uVar23 & 0xff) |
                   uStack_74 >> (uVar25 - 0x1f & 0xff);
          uStack_74 = uStack_74 >> (uVar23 & 0xff);
          puVar10 = puVar12;
        }
        puVar39 = puVar10;
        if (uVar19 < 0xf) {
          if ((int)pbVar7 - (int)puVar10 < 4) {
            return false;
          }
          puVar39 = puVar10 + 1;
          uVar23 = *puVar10;
          HintPreloadData(puVar39);
          uVar22 = uVar22 | uVar23 << (uVar19 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar19 & 0xff) | uVar23 << (uVar19 - 0x20 & 0xff) |
                      uVar23 >> (0x20 - uVar19 & 0xff);
          uVar19 = uVar19 + 0x20;
        }
        uVar2 = *(ushort *)(local_70 + (uVar22 & 0xff) * 2);
        uVar23 = (uint)uVar2;
        uVar20 = (uVar23 & 0xfff) >> 9;
        uVar25 = uVar23 & 0x1ff;
        if ((int)(uVar23 << 0x13) < 0) {
          uVar2 = *(ushort *)
                   (local_70 +
                   (((uVar22 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar20)) + uVar25 + 0x100) * 2);
          uVar20 = (uVar2 & 0xfff) >> 9;
          uVar25 = uVar2 & 0x1ff;
          iVar6 = uVar20 + 8;
          uVar23 = (uVar19 - 8) - uVar20;
          uVar22 = uVar22 >> iVar6 | uStack_74 << (0x20U - iVar6 & 0xff) |
                   uStack_74 >> (uVar20 - 0x18 & 0xff);
        }
        else {
          iVar6 = uVar20 + 1;
          uVar23 = (uVar19 - 1) - uVar20;
          uVar22 = uVar22 >> iVar6 | uStack_74 << (0x20U - iVar6 & 0xff) |
                   uStack_74 >> (uVar20 - 0x1f & 0xff);
        }
        uStack_74 = uStack_74 >> iVar6;
        puVar12 = puVar39;
        if ((uVar2 & 0x1ff) == 0) {
          if (param_4 == pbVar34) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)pbVar34) < uVar5) {
            return false;
          }
          memset(pbVar34,(uint)pbVar34[-1],uVar5);
          pbVar34 = pbVar34 + uVar5;
        }
        else {
          if (0x1d < uVar25) {
            return false;
          }
          if (uVar25 < 4) {
            uVar25 = uVar25 + 1;
          }
          else {
            if (uVar23 < 0xf) {
              if ((int)pbVar7 - (int)puVar39 < 4) {
                return false;
              }
              puVar12 = puVar39 + 1;
              uVar19 = *puVar39;
              HintPreloadData(puVar12);
              uVar22 = uVar22 | uVar19 << (uVar23 & 0xff);
              uStack_74 = uStack_74 |
                          0 << (uVar23 & 0xff) | uVar19 << (uVar23 - 0x20 & 0xff) |
                          uVar19 >> (0x20 - uVar23 & 0xff);
              uVar23 = uVar23 + 0x20;
            }
            uVar20 = uVar25 - 4 >> 1;
            uVar19 = uVar20 + 1;
            uVar25 = (uVar22 & ~(-1 << (uVar19 & 0xff))) +
                     ((uVar25 - 4 & 1) << (uVar19 & 0xff)) + (1 << (uVar20 & 0xff)) * 4 + 1;
            uVar23 = uVar23 - uVar19;
            uVar22 = uVar22 >> (uVar19 & 0xff) | uStack_74 << (0x20 - uVar19 & 0xff) |
                     uStack_74 >> (uVar20 - 0x1f & 0xff);
            uStack_74 = uStack_74 >> (uVar19 & 0xff);
          }
          if ((uint)((int)pbVar34 - (int)param_4) < uVar25) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)pbVar34) < uVar5) {
            return false;
          }
          if (uVar25 < uVar5) {
            pbVar21 = pbVar34;
            do {
              uVar19 = uVar25;
              if (uVar5 <= uVar25) {
                uVar19 = uVar5;
              }
              pbVar34 = pbVar21 + uVar19;
              memcpy(pbVar21,pbVar21 + -uVar25,uVar19);
              uVar5 = uVar5 - uVar19;
              pbVar21 = pbVar34;
            } while (uVar5 != 0);
          }
          else {
            memcpy(pbVar34,pbVar34 + -uVar25,uVar5);
            pbVar34 = pbVar34 + uVar5;
          }
        }
      }
    }
    if ((local_78 & 1) != 0) break;
    local_70 = pbVar34;
    local_78 = uVar22;
  } while( true );
  local_70 = pbVar34;
  if ((int)pbVar7 - (int)puVar10 < 5) goto LAB_000a9c8c;
  goto LAB_000a91f8;
}
