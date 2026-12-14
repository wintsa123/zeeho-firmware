// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_result_error、snippet、FUN_0003f390、sqlite3_value_int、sqlite3_value_text，使用字符串 "wrong number of arguments to function snippet…"，并访问全局量 DAT_0008272c，按多分支选择处理路径。
// 名称：FUN_000738a8
// 地址：0x738a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000738a8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  void *__s;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  size_t __n;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  uint local_188;
  uint uStack_184;
  undefined8 local_180;
  int local_170;
  char *local_16c;
  uint local_168;
  int local_158;
  uint local_150;
  uint local_148;
  uint uStack_144;
  undefined *local_140;
  uint local_13c;
  int local_134;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint *local_110;
  undefined *local_10c;
  undefined8 local_108;
  int local_100;
  uint *local_f8;
  uint *local_f4;
  uint local_f0;
  byte *local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [4];
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [4];
  byte *local_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  byte *local_ac;
  byte *local_a8;
  byte *local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  uint local_88 [6];
  uint auStack_70 [19];

  if (6 < param_2) {
    sqlite3_result_error(param_1,"wrong number of arguments to function snippet()",0xffffffff);
    return;
  }
  iVar4 = FUN_0003f390(param_1,"snippet",*param_3,&local_e4);
  if (iVar4 != 0) {
    return;
  }
  switch(param_2) {
  case 2:
    bVar3 = false;
    local_16c = "<b>...</b>";
    local_140 = &DAT_0008272c;
    local_170 = 0xf;
    local_188 = 0xffffffff;
    goto LAB_0007394a;
  case 3:
    bVar3 = false;
    local_16c = "<b>...</b>";
    local_170 = 0xf;
    local_188 = 0xffffffff;
    goto LAB_0007391e;
  case 4:
    local_170 = 0xf;
    local_188 = 0xffffffff;
    goto LAB_000738fa;
  case 5:
    local_170 = 0xf;
    break;
  case 6:
    local_170 = sqlite3_value_int(param_3[5]);
    break;
  default:
    local_16c = "<b>...</b>";
    local_170 = 0xf;
    local_140 = &DAT_0008272c;
    local_188 = 0xffffffff;
    local_10c = &DAT_00082734;
    goto LAB_000739c2;
  }
  local_188 = sqlite3_value_int(param_3[4]);
LAB_000738fa:
  local_16c = (char *)sqlite3_value_text(param_3[3]);
  bVar3 = local_16c == (char *)0x0;
LAB_0007391e:
  local_140 = (undefined *)sqlite3_value_text(param_3[2]);
  if (local_140 == (undefined *)0x0) {
    bVar3 = true;
  }
LAB_0007394a:
  local_10c = (undefined *)sqlite3_value_text(param_3[1]);
  if (local_10c == (undefined *)0x0) {
    bVar3 = true;
  }
  if (bVar3) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  if (local_170 == 0) {
    sqlite3_result_text(param_1,&DAT_00082190,0xffffffff);
    return;
  }
LAB_000739c2:
  local_b8 = FUN_0007315c(param_1,local_e4);
  if (local_b8 != 0) {
    return;
  }
  iVar4 = *(int *)local_e4;
  if (*(int *)(local_e4 + 0xc) == 0) {
    iStack_b4 = local_b8;
    local_b0 = local_b8;
    sqlite3_result_text(param_1,&DAT_00082190,0);
    return;
  }
  iVar20 = *(int *)(iVar4 + 0x18);
  local_f4 = local_88;
  local_f8 = auStack_70;
  local_b8 = 0;
  iStack_b4 = 0;
  local_b0 = 0;
  local_f0 = 0;
  do {
    uVar9 = local_f0 + 1;
    if (local_170 < 0) {
      local_100 = -local_170;
    }
    else {
      local_100 = FUN_0007d5b0(local_170 + local_f0);
    }
    local_108 = 0;
    local_148 = 0;
    uStack_144 = 0;
    local_110 = local_f4;
    do {
      local_110[0] = 0;
      local_110[1] = 0;
      local_110[2] = 0;
      local_110[3] = 0;
      local_110[4] = 0;
      local_110[5] = 0;
      if (0 < iVar20) {
        uVar27 = 0;
        local_134 = -1;
        do {
          if (local_188 == uVar27) {
            pbVar5 = (byte *)0x0;
          }
          else {
            pbVar5 = (byte *)(~local_188 >> 0x1f);
          }
          if (pbVar5 == (byte *)0x0) {
            local_a0 = 0;
            local_98 = 0;
            local_90 = 0;
            local_ac = local_e4;
            local_bc = pbVar5;
            local_a8 = pbVar5;
            local_a4 = pbVar5;
            pbVar5 = (byte *)FUN_0001a818(*(undefined4 *)(local_e4 + 0xc),&local_bc,&LAB_0001a860_1)
            ;
            pbVar8 = local_a8;
            if (pbVar5 != (byte *)0x0) goto LAB_00073a8a;
            __n = (int)local_a8 * 0x18;
            __s = (void *)sqlite3_malloc(__n);
            local_90 = CONCAT44(local_90._4_4_,__s);
            if (__s == (void *)0x0) goto LAB_00073df8;
            memset(__s,0,__n);
            local_a0 = CONCAT44(uVar27,local_e4);
            local_98 = CONCAT44(pbVar8,local_100);
            local_90 = CONCAT44(0xffffffff,(int)local_90);
            local_ac = pbVar5;
            pbVar5 = (byte *)FUN_0001a818(*(undefined4 *)(local_e4 + 0xc),&local_ac,&LAB_00067fc0_1,
                                          &local_a0);
            if (pbVar5 != (byte *)0x0) {
              sqlite3_free((int)local_90);
              goto LAB_00073a8a;
            }
            if (0 < (int)pbVar8) {
              pbVar5 = (byte *)0x0;
              iVar20 = (int)local_90;
              do {
                pbVar6 = pbVar5 + -0x20;
                piVar7 = (int *)(iVar20 + 0xc);
                uVar21 = 0x20 - (int)pbVar5;
                uVar19 = (uint)pbVar5 & 0xff;
                uVar17 = (uint)pbVar5 & 0xff;
                pbVar5 = pbVar5 + 1;
                iVar20 = iVar20 + 0x18;
                if (*piVar7 != 0) {
                  local_108._0_4_ = (uint)local_108 | 1 << uVar17;
                  local_108._4_4_ =
                       local_108._4_4_ |
                       0 << uVar19 | 1 << ((uint)pbVar6 & 0xff) | 1U >> (uVar21 & 0xff);
                }
              } while (pbVar8 != pbVar5);
            }
            local_128 = 0;
            local_124 = 0;
            local_120 = 0;
            local_11c = 0;
            local_12c = 0;
            local_158 = -1;
            iVar20 = (int)local_90;
            iVar13 = local_98._4_4_;
            uVar19 = local_90._4_4_;
LAB_00073bde:
            if ((int)uVar19 < 0) goto LAB_00073dce;
LAB_00073be4:
            if (0 < iVar13) {
              iVar18 = 0x7fffffff;
              iVar14 = iVar20;
              do {
                if (*(int *)(iVar14 + 0xc) != 0) {
                  if (*(int *)(iVar14 + 8) <= iVar18) {
                    iVar18 = *(int *)(iVar14 + 8);
                  }
                }
                iVar14 = iVar14 + 0x18;
              } while (iVar13 * 0x18 + iVar20 != iVar14);
              if (iVar18 != 0x7fffffff) {
                iVar22 = 0;
                iVar14 = (iVar18 - (int)local_98) + 1;
                local_90 = CONCAT44(iVar14,(int)local_90);
                while( true ) {
                  iVar20 = iVar22 * 0x18 + iVar20;
                  iVar22 = iVar22 + 1;
                  FUN_0001a890(iVar20 + 0xc,iVar20 + 8,iVar18 + 1);
                  FUN_0001a890(iVar20 + 0x14,iVar20 + 0x10,iVar14);
                  iVar13 = local_98._4_4_;
                  if (local_98._4_4_ <= iVar22) break;
                  iVar20 = (int)local_90;
                }
                do {
                  uVar26 = local_90._4_4_;
                  uVar21 = 0;
                  local_180 = 0;
                  uVar17 = 0;
                  iVar20 = (int)local_90;
                  if (iVar13 < 1) {
                    iVar14 = 0;
                    uVar19 = local_90._4_4_;
                  }
                  else {
                    iVar14 = 0;
                    uVar19 = 0;
                    do {
                      while( true ) {
                        puVar25 = (uint *)(uVar19 * 0x18 + iVar20);
                        pbVar5 = (byte *)puVar25[5];
                        if (pbVar5 != (byte *)0x0) break;
LAB_00073c82:
                        uVar19 = uVar19 + 1;
                        if (iVar13 <= (int)uVar19) goto LAB_00073da6;
                      }
                      local_ac = (byte *)puVar25[4];
                      local_bc = pbVar5;
                      if ((int)((int)local_98 + uVar26) <= (int)local_ac) goto LAB_00073c82;
                      uVar16 = 0 << (uVar19 & 0xff) | 1 << (uVar19 - 0x20 & 0xff) |
                               1U >> (0x20 - uVar19 & 0xff);
                      uVar15 = 1 << (uVar19 & 0xff);
                      do {
                        uVar10 = (int)local_ac - uVar26;
                        uVar11 = 0 << (uVar10 & 0xff) | 1 << (uVar10 - 0x20 & 0xff) |
                                 1U >> (0x20 - uVar10 & 0xff);
                        if ((uVar16 & (uStack_144 | uVar17)) == 0 &&
                            (uVar15 & (local_148 | uVar21)) == 0) {
                          iVar14 = iVar14 + 1000;
                        }
                        else {
                          iVar14 = iVar14 + 1;
                        }
                        uVar21 = uVar15 | uVar21;
                        uVar17 = uVar16 | uVar17;
                        if (0 < (int)*puVar25) {
                          uVar12 = 0;
                          do {
                            uVar23 = 0x20 - uVar12;
                            uVar24 = uVar12 - 0x20;
                            uVar1 = uVar12 & 0xff;
                            uVar2 = uVar12 & 0xff;
                            uVar12 = uVar12 + 1;
                            local_180._0_4_ =
                                 (uint)local_180 |
                                 (uint)(1 << (uVar10 & 0xff)) >> uVar1 | uVar11 << (uVar23 & 0xff) |
                                 uVar11 >> (uVar24 & 0xff);
                            local_180._4_4_ = local_180._4_4_ | uVar11 >> uVar2;
                          } while (uVar12 != *puVar25);
                        }
                        if ((*local_bc & 0xfe) == 0) break;
                        FUN_0001a7e4(&local_bc,&local_ac);
                      } while ((int)local_ac < (int)((int)local_98 + uVar26));
                      uVar19 = uVar19 + 1;
                      iVar20 = (int)local_90;
                      iVar13 = local_98._4_4_;
                    } while ((int)uVar19 < local_98._4_4_);
LAB_00073da6:
                    uVar19 = local_90._4_4_;
                  }
                  while( true ) {
                    if (iVar14 <= local_158) goto LAB_00073bde;
                    local_128 = (uint)local_180;
                    local_124 = local_180._4_4_;
                    local_158 = iVar14;
                    local_12c = uVar26;
                    local_120 = uVar21;
                    local_11c = uVar17;
                    if (-1 < (int)uVar19) goto LAB_00073be4;
LAB_00073dce:
                    uVar19 = 0;
                    local_90 = local_90 & 0xffffffff;
                    if (0 < iVar13) break;
                    uVar26 = 0;
                    iVar14 = 0;
                    uVar17 = 0;
                    uVar21 = 0;
                    local_180 = 0;
                  }
                  iVar14 = 0;
                  while( true ) {
                    FUN_0001a890(iVar20 + iVar14 + 0xc,iVar20 + iVar14 + 8,(int)local_98);
                    uVar19 = uVar19 + 1;
                    iVar14 = iVar14 + 0x18;
                    iVar13 = local_98._4_4_;
                    if (local_98._4_4_ <= (int)uVar19) break;
                    iVar20 = (int)local_90;
                  }
                } while( true );
              }
            }
            sqlite3_free();
            iVar20 = *(int *)(iVar4 + 0x18);
            if (local_134 < local_158) {
              local_134 = local_158;
              local_110[1] = local_12c;
              *local_110 = uVar27;
              local_110[5] = local_124;
              local_110[2] = local_120;
              local_110[3] = local_11c;
              local_110[4] = local_128;
            }
          }
          uVar27 = uVar27 + 1;
        } while ((int)uVar27 < iVar20);
      }
      puVar25 = local_110 + 6;
      uStack_144 = uStack_144 | local_110[3];
      local_148 = local_148 | local_110[2];
      local_110 = puVar25;
    } while (local_f8 != puVar25);
    if (local_108._4_4_ == uStack_144 && (uint)local_108 == local_148) {
      local_13c = local_f0;
      goto LAB_00073e2a;
    }
    local_f8 = local_f8 + 6;
    if (uVar9 == 4) goto LAB_00073e26;
    local_f0 = uVar9;
  } while( true );
LAB_00073df8:
  pbVar5 = (byte *)0x7;
LAB_00073a8a:
  sqlite3_blob_close(*(undefined4 *)(iVar4 + 0xf4));
  *(undefined4 *)(iVar4 + 0xf4) = 0;
  goto LAB_00073a9a;
LAB_00073e26:
  local_13c = 3;
LAB_00073e2a:
  uVar19 = local_100 - 1;
  uVar27 = 1 << (uVar19 & 0xff);
  uVar19 = 0 << (uVar19 & 0xff) | 1 << (local_100 - 0x21U & 0xff) | 1U >> (0x20 - uVar19 & 0xff);
  local_168 = 0;
  do {
    uVar17 = *local_f4;
    iVar13 = *(int *)local_e4;
    uVar21 = local_f4[1];
    local_e0 = 0;
    local_188 = local_f4[4];
    uStack_184 = local_f4[5];
    iVar20 = sqlite3_column_text(*(undefined4 *)(local_e4 + 8),uVar17 + 1);
    if (iVar20 == 0) {
      iVar20 = sqlite3_column_type(*(undefined4 *)(local_e4 + 8),uVar17 + 1);
      if (iVar20 != 5) goto LAB_00073df8;
      pbVar5 = (byte *)0x0;
    }
    else {
      iVar14 = sqlite3_column_bytes(*(undefined4 *)(local_e4 + 8));
      piVar7 = *(int **)(iVar13 + 0x24);
      iVar18 = *piVar7;
      pbVar5 = (byte *)FUN_0001a4d0(piVar7,*(undefined4 *)(local_e4 + 0x10),iVar20,iVar14,&local_dc)
      ;
      if (pbVar5 != (byte *)0x0) goto LAB_00073a8a;
      bVar3 = false;
      local_158 = 0;
      while( true ) {
        local_d4 = 0xffffffff;
        local_d0 = 0;
        local_cc = 0;
        pbVar5 = (byte *)(**(code **)(iVar18 + 0x14))
                                   (local_dc,auStack_d8,&local_d4,&local_d0,&local_cc,&local_e0);
        if (pbVar5 != (byte *)0x0) break;
        if ((int)uVar21 <= local_e0) {
          if (bVar3) {
LAB_00073ef0:
            if ((int)(local_100 + uVar21) <= local_e0) {
              if (local_168 == local_13c) {
                pbVar5 = (byte *)FUN_00029e7c(&local_b8,local_16c,0xffffffff);
              }
              else {
                pbVar5 = (byte *)0x0;
              }
              goto LAB_00073ff2;
            }
            uVar17 = local_e0 - uVar21;
            uVar17 = (local_188 >> (uVar17 & 0xff) | uStack_184 << (0x20 - uVar17 & 0xff) |
                     uStack_184 >> (uVar17 - 0x20 & 0xff)) & 1;
            if ((int)uVar21 < local_e0) {
              pbVar8 = (byte *)FUN_00029e7c(&local_b8,iVar20 + local_158,local_d0 - local_158);
              uVar26 = uVar17;
              if (pbVar8 != (byte *)0x0) {
                uVar26 = 0;
              }
              if (uVar26 != 0) goto LAB_0007409a;
LAB_00074064:
              if (pbVar8 == (byte *)0x0) {
                pbVar8 = (byte *)FUN_00029e7c(&local_b8,iVar20 + local_d0,local_cc - local_d0);
                if (pbVar8 != (byte *)0x0) {
                  uVar17 = 0;
                }
                if (uVar17 != 0) {
                  pbVar8 = (byte *)FUN_00029e7c(&local_b8,local_140,0xffffffff);
                }
              }
            }
            else {
              if (uVar17 != 0) {
LAB_0007409a:
                pbVar8 = (byte *)FUN_00029e7c(&local_b8,local_10c,0xffffffff);
                goto LAB_00074064;
              }
              pbVar8 = (byte *)FUN_00029e7c(&local_b8,iVar20 + local_d0,local_cc - local_d0);
            }
            local_158 = local_cc;
LAB_00073f42:
            pbVar5 = pbVar8;
            if (pbVar8 != (byte *)0x0) goto LAB_00073ff2;
          }
          else {
            if (local_188 != 0 || uStack_184 != 0) {
              uVar17 = 0;
              if ((local_188 & 1) != 0) {
                if ((uVar19 & uStack_184) == 0 && (uVar27 & local_188) == 0) {
                  local_150 = 0;
                  goto LAB_00073fa0;
                }
                goto LAB_00073fd4;
              }
              uVar26 = 0;
              do {
                local_150 = uVar26 + 1;
                uVar15 = uVar26 - 0x1f;
                uVar26 = local_150;
              } while (((local_188 >> (local_150 & 0xff) | uStack_184 << (0x20 - local_150 & 0xff) |
                        uStack_184 >> (uVar15 & 0xff)) & 1) == 0);
              uVar26 = 0;
              if ((uVar19 & uStack_184) == 0 && (uVar27 & local_188) == 0) {
LAB_00073fa0:
                do {
                  uVar17 = uVar17 + 1;
                  uVar26 = ~uVar17 + local_100;
                } while (((local_188 >> (uVar26 & 0xff) | uStack_184 << (0x20 - uVar26 & 0xff) |
                          uStack_184 >> (uVar26 - 0x20 & 0xff)) & 1) == 0);
                uVar26 = uVar17;
              }
              if ((int)(local_150 - uVar26) < 2) goto LAB_00073fd4;
              piVar7 = *(int **)(iVar13 + 0x24);
              iVar22 = *piVar7;
              local_c8 = 0;
              pbVar5 = (byte *)FUN_0001a4d0(piVar7,*(undefined4 *)(local_e4 + 0x10),
                                            local_d0 + iVar20,iVar14 - local_d0,&local_c4);
              if (pbVar5 == (byte *)0x0) {
                do {
                  if (local_100 + ((int)(local_150 - uVar26) >> 1) <= local_c8) {
                    pbVar8 = (byte *)0x0;
                    (**(code **)(iVar22 + 0x10))(local_c4,auStack_c0,&local_bc);
                    goto LAB_0007419a;
                  }
                  local_a0 = local_a0 & 0xffffffff00000000;
                  local_bc = pbVar5;
                  local_ac = pbVar5;
                  pbVar8 = (byte *)(**(code **)(iVar22 + 0x14))
                                             (local_c4,auStack_c0,&local_bc,&local_ac,&local_a0,
                                              &local_c8);
                } while (pbVar8 == (byte *)0x0);
                (**(code **)(iVar22 + 0x10))(local_c4);
                if (pbVar8 == (byte *)0x65) {
LAB_0007419a:
                  iVar22 = local_c8;
                  if (pbVar8 == (byte *)0x65) {
                    iVar22 = local_c8 + 1;
                  }
                  uVar17 = iVar22 - local_100;
                  if (0 < (int)uVar17) {
                    uVar21 = uVar21 + uVar17;
                    local_188 = local_188 >> (uVar17 & 0xff) | uStack_184 << (0x20 - uVar17 & 0xff)
                                | uStack_184 >> (uVar17 - 0x20 & 0xff);
                    uStack_184 = uStack_184 >> (uVar17 & 0xff);
                  }
                  goto LAB_00073fd4;
                }
                goto LAB_00073f42;
              }
              goto LAB_00073ff2;
            }
LAB_00073fd4:
            uVar17 = uVar21;
            if ((int)uVar21 < 1) {
              uVar17 = local_168;
            }
            if (uVar17 == 0) {
              if (local_d0 != 0) {
                pbVar5 = (byte *)FUN_00029e7c(&local_b8,iVar20);
                goto LAB_00073fee;
              }
            }
            else {
              pbVar5 = (byte *)FUN_00029e7c(&local_b8,local_16c,0xffffffff);
LAB_00073fee:
              if (pbVar5 != (byte *)0x0) goto LAB_00073ff2;
            }
            if ((int)uVar21 <= local_e0) goto LAB_00073ef0;
          }
          bVar3 = true;
        }
      }
      if (pbVar5 == (byte *)0x65) {
        pbVar5 = (byte *)FUN_00029e7c(&local_b8,iVar20 + local_158,0xffffffff);
      }
LAB_00073ff2:
      (**(code **)(iVar18 + 0x10))(local_dc);
    }
    local_f4 = local_f4 + 6;
    local_168 = local_168 + 1;
  } while (pbVar5 == (byte *)0x0 && (int)local_168 < (int)uVar9);
  sqlite3_blob_close(*(undefined4 *)(iVar4 + 0xf4));
  *(undefined4 *)(iVar4 + 0xf4) = 0;
  if (pbVar5 == (byte *)0x0) {
    sqlite3_result_text(param_1,local_b8,0xffffffff,sqlite3_free);
    return;
  }
LAB_00073a9a:
  sqlite3_result_error_code(param_1,pbVar5);
  sqlite3_free(local_b8);
  return;
}
