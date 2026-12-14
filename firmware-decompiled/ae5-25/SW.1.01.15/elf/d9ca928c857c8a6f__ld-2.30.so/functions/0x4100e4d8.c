// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41010b3c、FUN_410131d0、FUN_4100f4d8、DataMemoryBarrier、FUN_4100bea0，使用字符串 "idx == nloaded"，并访问全局量 DAT_41029908，根据条件分支处理。
// 名称：FUN_4100e4d8
// 地址：0x4100e4d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100e4d8(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  void *__ptr;
  uint uVar22;
  uint *puVar23;
  void *__ptr_00;
  void *pvVar24;
  char *pcVar25;
  bool bVar26;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_a8 [4];
  int *local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int *piStack_94;
  undefined1 *local_90;
  char *local_8c;
  int *local_88;
  int *local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  undefined1 *local_74;
  undefined4 *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  undefined1 *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  char *local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar9 = *(int *)(param_1 + 0x194) + -1;
  *(int *)(param_1 + 0x194) = iVar9;
  local_6c = param_1;
  local_4c = param_2;
  if ((iVar9 == 0) && ((*(byte *)(param_1 + 0x198) & 3) == 2)) {
    if (DAT_41029908 == 0) {
      local_a0 = 0x4c;
      local_58 = *(int *)(param_1 + 0x18);
      local_78 = local_58 * 0x4c;
      if (local_58 == 0) {
        local_7c = 4;
      }
      else {
        local_7c = 0;
      }
      local_80 = &DAT_41029908;
      local_9c = local_78 + 0x41029070;
      local_88 = (int *)(_rtld_global + local_78);
      local_a4 = (int *)(_rtld_global + local_78);
      puVar19 = auStack_a8;
      local_84 = local_88;
      do {
        pcVar25 = (char *)local_84[1];
        *local_80 = 1;
        uVar10 = (uint)(pcVar25 + 7) & 0xfffffff8;
        iVar9 = -uVar10;
        iVar4 = -((int)pcVar25 * 4 + 7U & 0xfffffff8);
        if (local_4c != 0) {
          *(uint *)(local_6c + 0x20c) = *(uint *)(local_6c + 0x20c) & 0xfffffff7;
        }
        iVar14 = *local_88;
        if (iVar14 == 0) {
          pcVar11 = (char *)0x0;
        }
        else {
          piVar6 = (int *)(puVar19 + iVar4 + uVar10 * -2 + -4);
          pcVar11 = (char *)0x0;
          do {
            *(char **)(iVar14 + 0x214) = pcVar11;
            pcVar11 = pcVar11 + 1;
            piVar6 = piVar6 + 1;
            *piVar6 = iVar14;
            iVar14 = *(int *)(iVar14 + 0xc);
          } while (iVar14 != 0);
        }
        local_74 = puVar19;
        if (pcVar25 != pcVar11) {
          local_54 = puVar19 + iVar4 + uVar10 * -2;
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("idx == nloaded","dl-close.c",0xa5,"_dl_close_worker");
        }
        local_54 = puVar19 + iVar4 + uVar10 * -2;
        FUN_410131d0((int)puVar19 + iVar9,0,pcVar25);
        FUN_410131d0(puVar19 + uVar10 * -2,0,pcVar25);
        puVar3 = local_54;
        if (pcVar25 == (char *)0x0) {
          FUN_4100f4d8(local_54 + local_7c,-(uint)(local_58 == 0),puVar19 + (local_58 == 0),1);
        }
        else {
          pcVar11 = (char *)0x0;
LAB_4100e5fc:
          do {
            if (((puVar19 + uVar10 * -2)[(int)pcVar11] == '\0') &&
               ((((iVar4 = *(int *)(puVar3 + (int)pcVar11 * 4), (*(byte *)(iVar4 + 0x198) & 3) != 2
                  || (*(int *)(iVar4 + 0x194) != 0)) || (*(int *)(iVar4 + 0x20c) << 0x1c < 0)) ||
                ((DataMemoryBarrier(0x1b), *(int *)(iVar4 + 0x24c) != 0 ||
                 (pcVar11[(int)puVar19 + iVar9] != '\0')))))) {
              pcVar11[(int)puVar19 + iVar9] = '\x01';
              iVar14 = *(int *)(iVar4 + 0x1f8);
              (puVar19 + uVar10 * -2)[(int)pcVar11] = 1;
              *(undefined4 *)(iVar4 + 0x214) = 0xffffffff;
              if (iVar14 != 0) {
                piVar6 = (int *)(iVar14 + 4);
                iVar14 = *(int *)(iVar14 + 4);
                while (iVar14 != 0) {
                  pcVar13 = *(char **)(iVar14 + 0x214);
                  if (pcVar13 != (char *)0xffffffff) {
                    if (((int)pcVar13 < 0) || (pcVar25 <= pcVar13)) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xcf,
                                   "_dl_close_worker");
                    }
                    if (pcVar13[(int)puVar19 + iVar9] == '\0') {
                      pcVar13[(int)puVar19 + iVar9] = '\x01';
                      if (*(int *)(*piVar6 + 0x214) <= (int)pcVar11) {
                        pcVar11 = (char *)(*(int *)(*piVar6 + 0x214) + -1);
                      }
                    }
                  }
                  piVar6 = piVar6 + 1;
                  iVar14 = *piVar6;
                }
              }
              puVar23 = *(uint **)(iVar4 + 0x1fc);
              if ((puVar23 != (uint *)0x0) && (*puVar23 != 0)) {
                uVar7 = 0;
                do {
                  uVar22 = puVar23[uVar7 + 1];
                  pcVar13 = *(char **)(uVar22 + 0x214);
                  if (pcVar13 != (char *)0xffffffff) {
                    if (((int)pcVar13 < 0) || (pcVar25 <= pcVar13)) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xe8,
                                   "_dl_close_worker");
                    }
                    if (pcVar13[(int)puVar19 + iVar9] == '\0') {
                      pcVar13[(int)puVar19 + iVar9] = '\x01';
                      iVar14 = *(int *)(uVar22 + 0x214);
                      puVar23 = *(uint **)(iVar4 + 0x1fc);
                      if (iVar14 <= (int)pcVar11) {
                        pcVar11 = (char *)(iVar14 + -1);
                      }
                    }
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < *puVar23);
                pcVar11 = pcVar11 + 1;
                if (pcVar25 <= pcVar11) break;
                goto LAB_4100e5fc;
              }
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar11 < pcVar25);
          FUN_4100f4d8(local_54 + local_7c,(int)pcVar25 - (uint)(local_58 == 0),
                       puVar19 + (uint)(local_58 == 0) + iVar9,1);
          iVar14 = local_58;
          iVar4 = 0;
          if (DAT_41028ab0 == 0) {
LAB_4100e718:
            local_40 = iVar4;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(*local_a4 + 0x199) << 0x1c)) {
              iVar4 = 1;
              goto LAB_4100e718;
            }
            if (pcVar25 == (char *)0x0) goto LAB_4100e932;
            local_40 = 0;
          }
          local_8c = pcVar25;
          local_70 = &_rtld_global_ro;
          pcVar11 = puVar19 + iVar9 + -1;
          local_34 = pcVar25 + (int)(puVar19 + iVar9 + -1);
          piVar6 = (int *)(local_54 + -4);
          local_44 = (char *)0x0;
          local_68 = 0;
          local_3c = (int *)0x0;
          local_38 = (int *)(1 - ((int)puVar19 + iVar9));
          local_30 = (char *)0xffffffff;
          local_90 = puVar19 + iVar9;
          do {
            while( true ) {
              piVar6 = piVar6 + 1;
              piVar20 = (int *)*piVar6;
              local_2c = (char *)((int)local_38 + (int)pcVar11);
              if (iVar14 != piVar20[6]) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("imap->l_ns == nsid","dl-close.c",0x106,"_dl_close_worker");
              }
              pcVar11 = pcVar11 + 1;
              if (*pcVar11 != '\0') break;
              if (((*(byte *)(piVar20 + 0x66) & 3) != 2) || ((piVar20[0x83] & 8U) != 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("imap->l_type == lt_loaded && (imap->l_flags_1 & DF_1_NODELETE) == 0",
                             "dl-close.c",0x10a,"_dl_close_worker");
              }
              if ((int)((uint)*(byte *)(piVar20 + 0x66) << 0x1c) < 0) {
                if (_rtld_global_ro << 0x1e < 0) {
                  FUN_4100bea0("\ncalling fini: %s [%lu]\n\n",piVar20[1],iVar14);
                }
                if (piVar20[0x22] != 0) {
                  puVar17 = (undefined4 *)(*piVar20 + *(int *)(piVar20[0x22] + 4));
                  uVar10 = *(uint *)(piVar20[0x24] + 4) >> 2;
                  if (uVar10 != 0) {
                    puVar21 = puVar17 + (uVar10 - 1);
                    local_3c = piVar20;
                    do {
                      (*(code *)*puVar21)();
                      bVar26 = puVar17 != puVar21;
                      puVar21 = puVar21 + -1;
                    } while (bVar26);
                    piVar20 = local_3c;
                  }
                }
                if (piVar20[0x15] != 0) {
                  (*(code *)(*(int *)(piVar20[0x15] + 4) + *piVar20))();
                }
              }
              local_3c = piVar20;
              if (local_40 != 0) {
                iVar9 = local_70[0x6b];
                if (local_70[0x6c] != 0) {
                  local_48 = piVar6;
                  uVar10 = 0;
                  do {
                    if (*(code **)(iVar9 + 0x1c) != (code *)0x0) {
                      (**(code **)(iVar9 + 0x1c))(piVar20 + uVar10 * 2 + 0x98);
                    }
                    uVar10 = uVar10 + 1;
                    iVar9 = *(int *)(iVar9 + 0x20);
                  } while (uVar10 < DAT_41028ab0);
                  piVar6 = local_48;
                }
              }
              *(byte *)((int)local_3c + 0x199) = *(byte *)((int)local_3c + 0x199) | 0x20;
              if ((int)((uint)*(byte *)(local_3c + 0x66) << 0x1b) < 0) {
                local_44 = local_44 + 1;
              }
              if (local_2c <= local_30) {
                local_30 = local_2c;
              }
              local_3c = (int *)0x1;
LAB_4100e7c8:
              if (pcVar11 == local_34) goto LAB_4100e926;
            }
            if ((*(byte *)(piVar20 + 0x66) & 3) != 2) goto LAB_4100e7c8;
            if (piVar20[0x58] == 0) {
              piVar16 = (int *)piVar20[0x7e];
              local_50 = piVar16;
              if (piVar16 == (int *)0x0) {
                piVar12 = *(int **)piVar20[0x74];
                local_48 = (int *)piVar20[0x74];
                if (piVar12 == (int *)0x0) goto LAB_4100e8fe;
                uVar10 = 1;
LAB_4100e814:
                iVar9 = 0;
                piVar5 = piVar12;
                piVar16 = local_48;
                do {
                  while (piVar20 + 0x5a == piVar5) {
LAB_4100e84a:
                    piVar16 = piVar16 + 1;
                    piVar5 = (int *)*piVar16;
                    uVar10 = uVar10 + 1;
                    if (piVar5 == (int *)0x0) goto LAB_4100e856;
                  }
                  if (iVar14 != piVar5[-0x52]) {
                    /* WARNING: Subroutine does not return */
                    FUN_41010b3c("tmap->l_ns == nsid","dl-close.c",0x16d,"_dl_close_worker");
                  }
                  if (piVar5[0x2d] == -1) goto LAB_4100e84a;
                  iVar9 = 1;
                  piVar16 = piVar16 + 1;
                  piVar5 = (int *)*piVar16;
                } while (piVar5 != (int *)0x0);
LAB_4100e856:
                if (iVar9 == 0) {
                  if (local_50 != (int *)0x0) goto LAB_4100e9ec;
                }
                else {
                  piVar16 = piVar20 + 0x6f;
                  if (uVar10 < 4 && piVar16 != local_48) {
                    local_5c = piVar16;
                    local_64 = 4;
                    piVar5 = local_48;
                  }
                  else {
                    local_64 = piVar20[0x73];
                    local_98 = local_48;
                    piStack_94 = piVar12;
                    local_60 = piVar16;
                    local_5c = malloc(local_64 << 2);
                    piVar5 = local_98;
                    piVar12 = piStack_94;
                    piVar16 = local_60;
                    if (local_5c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                      _dl_signal_error(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  iVar4 = 0;
                  local_60 = piVar20;
                  piVar15 = local_50;
                  do {
                    while ((piVar20 + 0x5a != piVar12 && (piVar12[0x2d] != -1))) {
                      if (piVar15 != (int *)0x0) {
                        local_5c[iVar4] = (int)piVar15;
                        iVar4 = iVar4 + 1;
                        piVar15 = (int *)0x0;
                      }
                      piVar5 = piVar5 + 1;
                      piVar12 = (int *)*piVar5;
                      if (piVar12 == (int *)0x0) goto LAB_4100e8d4;
                    }
                    local_5c[iVar4] = (int)piVar12;
                    iVar4 = iVar4 + 1;
                    piVar5 = piVar5 + 1;
                    piVar12 = (int *)*piVar5;
                  } while (piVar12 != (int *)0x0);
LAB_4100e8d4:
                  local_5c[iVar4] = 0;
                  piVar20[0x74] = (int)local_5c;
                  if (piVar16 == local_48) {
                    local_68 = iVar9;
                  }
                  else {
                    iVar9 = FUN_4100d8c8();
                    if (iVar9 != 0) {
                      local_68 = 0;
                    }
                  }
                  piVar20[0x73] = local_64;
                }
              }
              else {
                if (piVar16[1] == 0) {
                  iVar4 = 8;
                  iVar9 = 1;
                }
                else {
                  piVar12 = piVar16 + 1;
                  iVar9 = 1;
                  do {
                    iVar4 = iVar9;
                    piVar12 = piVar12 + 1;
                    iVar9 = iVar4 + 1;
                  } while (*piVar12 != 0);
                  iVar4 = (iVar4 + 2) * 4;
                }
                piVar20[0x59] = iVar9;
                piVar12 = *(int **)piVar20[0x74];
                local_48 = (int *)piVar20[0x74];
                local_50 = piVar20 + 0x58;
                piVar20[0x58] = (int)((int)piVar16 + iVar4);
                if (piVar12 != (int *)0x0) {
                  uVar10 = 2;
                  goto LAB_4100e814;
                }
LAB_4100e9ec:
                piVar20[0x58] = 0;
                piVar20[0x59] = 0;
              }
            }
            else {
              piVar12 = *(int **)piVar20[0x74];
              local_48 = (int *)piVar20[0x74];
              if (piVar12 != (int *)0x0) {
                uVar10 = 1;
                local_50 = (int *)0x0;
                goto LAB_4100e814;
              }
            }
LAB_4100e8fe:
            if ((piVar20[0x5c] != 0) && (*(int *)(piVar20[0x5c] + 0x214) != -1)) {
              piVar20[0x5c] = 0;
            }
            if (local_2c <= local_30) {
              local_30 = local_2c;
            }
          } while (pcVar11 != local_34);
LAB_4100e926:
          pcVar25 = local_8c;
          puVar19 = local_90;
          if (local_3c != (int *)0x0) {
            if (local_40 != 0) {
              bVar1 = *(byte *)(*(int *)(_rtld_global + local_78) + 0x199);
              uVar10 = bVar1 & 8;
              if (((bVar1 & 8) == 0) && (DAT_41028ab0 != 0)) {
                iVar9 = *(int *)(_rtld_global + local_78) + 0x260;
                puVar17 = DAT_41028aac;
                do {
                  if ((code *)*puVar17 != (code *)0x0) {
                    (*(code *)*puVar17)(iVar9,2);
                  }
                  uVar10 = uVar10 + 1;
                  puVar17 = (undefined4 *)puVar17[8];
                  iVar9 = iVar9 + 8;
                } while (uVar10 < DAT_41028ab0);
              }
            }
            local_48 = (int *)FUN_4100bb1c(0,local_58);
            local_48[3] = 2;
            _dl_debug_state();
            if (local_44 == (char *)0x0) {
              iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              if (*(int *)(iVar9 + -0x4c0) != 0) {
                if (local_68 != 0) goto LAB_4100edbe;
                piVar20 = (int *)_rtld_global._2100_4_;
                if (_rtld_global._2100_4_ != 0) goto LAB_4100edb6;
              }
            }
            else {
              piVar6 = *(int **)(_rtld_global + local_78 + 8);
              pcVar13 = (char *)piVar6[1];
              pcVar11 = pcVar13;
              if (pcVar13 != (char *)0x0) {
                iVar9 = *piVar6;
                piVar20 = (int *)(iVar9 + (int)pcVar13 * 4);
                do {
                  piVar20 = piVar20 + -1;
                  pcVar18 = (char *)(*(byte *)(*piVar20 + 0x199) & 0x20);
                  if ((*(byte *)(*piVar20 + 0x199) & 0x20) == 0) {
                    if (pcVar13 != local_44 + (int)pcVar11) {
                      piVar20 = (int *)(iVar9 + -4);
                      pcVar13 = pcVar18;
                      do {
                        piVar20 = piVar20 + 1;
                        if (-1 < (int)((uint)*(byte *)(*piVar20 + 0x199) << 0x1a)) {
                          if (pcVar13 != pcVar18) {
                            *(int *)(iVar9 + (int)pcVar13 * 4) = *piVar20;
                          }
                          pcVar13 = pcVar13 + 1;
                        }
                        pcVar18 = pcVar18 + 1;
                      } while (pcVar18 != pcVar11);
                      pcVar11 = pcVar13;
                    }
                    break;
                  }
                  pcVar11 = pcVar11 + -1;
                } while (pcVar11 != (char *)0x0);
              }
              iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              piVar20 = (int *)(iVar9 + -0x4c0);
              piVar6[1] = (int)pcVar11;
LAB_4100edb6:
              if (*piVar20 != 0) {
LAB_4100edbe:
                (*(code *)_rtld_global._2096_4_)();
                uVar2 = _rtld_global._2100_4_;
                if (_rtld_global._2100_4_ != 0) {
                  iVar9 = *(int *)_rtld_global._2100_4_;
                  while (iVar9 != 0) {
                    *(int *)uVar2 = iVar9 + -1;
                    free(*(void **)(uVar2 + (iVar9 + -1) * 4 + 4));
                    iVar9 = *(int *)uVar2;
                  }
                }
              }
            }
            (*(code *)_rtld_global._2040_4_)(0x4102953c);
            pcVar11 = local_34;
            iVar4 = local_78;
            iVar9 = local_9c;
            if (local_30 < pcVar25) {
              pcVar25 = local_30 + -1;
              local_2c = local_54 + (int)local_30 * 4;
              local_30 = _rtld_global;
              pcVar25 = pcVar25 + (int)puVar19;
              local_44 = (char *)0x0;
              local_50 = (int *)(_rtld_global + local_78);
              local_38 = (int *)0x0;
              local_34 = (char *)0x0;
              do {
                pcVar25 = pcVar25 + 1;
                if (*pcVar25 == '\0') {
                  __ptr = *(void **)local_2c;
                  if ((*(byte *)((int)__ptr + 0x198) & 3) != 2) {
                    /* WARNING: Subroutine does not return */
                    FUN_41010b3c("imap->l_type == lt_loaded","dl-close.c",0x225,"_dl_close_worker");
                  }
                  if (*(int *)((int)__ptr + 0x238) != 0) {
                    if ((_rtld_global._2064_4_ != 0) &&
                       (iVar14 = FUN_4100e3fc(*(undefined4 *)((int)__ptr + 0x248),
                                              _rtld_global._2064_4_,0,
                                              (*(byte *)((int)__ptr + 0x198) & 0xf) >> 3),
                       iVar14 == 0)) {
                      _rtld_global._2060_4_ = _rtld_global._2068_4_;
                    }
                    iVar14 = *(int *)((int)__ptr + 0x244);
                    if (iVar14 + 1U < 2) {
LAB_4100ed00:
                      local_38 = local_3c;
                    }
                    else if (local_44 == (char *)0x0) {
                      local_38 = local_3c;
                      local_44 = *(char **)((int)__ptr + 0x240);
                      local_34 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                    }
                    else {
                      pcVar13 = *(char **)((int)__ptr + 0x240);
                      if (pcVar13 == local_34) {
                        local_38 = local_3c;
                        local_34 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                      }
                      else {
                        pcVar18 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                        if (pcVar18 == local_44) {
                          local_38 = local_3c;
                          local_44 = pcVar13;
                        }
                        else if (pcVar18 == (char *)_rtld_global._2076_4_) {
                          local_38 = local_3c;
                          _rtld_global._2076_4_ = pcVar13;
                        }
                        else if ((char *)_rtld_global._2076_4_ == local_34) {
                          _rtld_global._2076_4_ = local_44;
                          local_38 = local_3c;
                          local_44 = pcVar13;
                          local_34 = pcVar18;
                        }
                        else {
                          if (pcVar13 <= local_34) goto LAB_4100ed00;
                          local_38 = local_3c;
                          local_44 = pcVar13;
                          local_34 = pcVar18;
                        }
                      }
                    }
                  }
                  if (local_4c != 0) {
                    (*(code *)_rtld_global._2040_4_)(iVar9);
                    puVar17 = *(undefined4 **)(_rtld_global + iVar4 + 0x28);
                    if ((puVar17 != (undefined4 *)0x0) &&
                       (*(int *)(_rtld_global + iVar4 + 0x2c) != 0)) {
                      puVar21 = puVar17 + *(int *)(_rtld_global + iVar4 + 0x2c) * 4;
                      do {
                        if ((puVar17[1] != 0) && (__ptr == (void *)puVar17[3])) {
                          *puVar17 = 0;
                          iVar14 = local_50[0xc];
                          puVar17[1] = 0;
                          local_50[0xc] = iVar14 + -1;
                        }
                        puVar17 = puVar17 + 4;
                      } while (puVar21 != puVar17);
                    }
                    (*(code *)_rtld_global._2044_4_)(iVar9);
                  }
                  FUN_41010228(__ptr);
                  iVar14 = *(int *)((int)__ptr + 0x10);
                  if (iVar14 == 0) {
                    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("nsid != LM_ID_BASE","dl-close.c",0x2b6,"_dl_close_worker");
                    }
                    iVar8 = *(int *)((int)__ptr + 0xc);
                    *(int *)(_rtld_global + iVar4) = iVar8;
                    local_48[1] = iVar8;
                  }
                  else {
                    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
                    iVar8 = *(int *)((int)__ptr + 0xc);
                  }
                  *(int *)(local_30 + iVar4 + 4) = *(int *)(local_30 + iVar4 + 4) + -1;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 0x10) = iVar14;
                  }
                  free(*(void **)((int)__ptr + 0x174));
                  if (*(void **)((int)__ptr + 0x1ac) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x1ac));
                  }
                  free(*(void **)((int)__ptr + 0x1fc));
                  if (_rtld_global_ro << 0x19 < 0) {
                    FUN_4100bea0("\nfile=%s [%lu];  destroying link map\n",
                                 *(undefined4 *)((int)__ptr + 4),*(undefined4 *)((int)__ptr + 0x18))
                    ;
                  }
                  free(*(void **)((int)__ptr + 4));
                  __ptr_00 = *(void **)((int)__ptr + 0x1c);
                  do {
                    pvVar24 = *(void **)((int)__ptr_00 + 4);
                    if (*(int *)((int)__ptr_00 + 8) == 0) {
                      free(__ptr_00);
                    }
                    __ptr_00 = pvVar24;
                  } while (pvVar24 != (void *)0x0);
                  free(*(void **)((int)__ptr + 0x1f8));
                  if (*(void **)((int)__ptr + 0x1d0) != (void *)((int)__ptr + 0x1bc)) {
                    free(*(void **)((int)__ptr + 0x1d0));
                  }
                  if (*(char *)((int)__ptr + 0x198) < '\0') {
                    free(*(void **)((int)__ptr + 0x154));
                  }
                  if (*(void **)((int)__ptr + 0x19c) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x19c));
                  }
                  if (*(void **)((int)__ptr + 0x1f0) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x1f0));
                  }
                  free(__ptr);
                }
                pcVar13 = local_34;
                local_2c = local_2c + 4;
              } while (pcVar11 != pcVar25);
              (*(code *)_rtld_global._2044_4_)(0x4102953c);
              if (local_38 != (int *)0x0) {
                _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
                if (_rtld_global._2088_4_ == 0) {
                  FUN_4100bef4(2,
                               "TLS generation counter wrapped!  Please report as described in <https://bugs.linaro.org/>.\n"
                              );
                    /* WARNING: Subroutine does not return */
                  FUN_41012038(0x7f);
                }
                if ((char *)_rtld_global._2076_4_ == pcVar13) {
                  _rtld_global._2076_4_ = local_44;
                }
              }
            }
            else {
              (*(code *)_rtld_global._2044_4_)(0x4102953c);
            }
            if (local_40 == 0) {
LAB_4100ec3c:
              if ((*(int *)(_rtld_global + local_78) == 0) &&
                 (_rtld_global._1216_4_ + -1 == local_58)) {
                puVar19 = _rtld_global + local_a0 * _rtld_global._1216_4_;
                iVar9 = local_58;
                do {
                  _rtld_global._1216_4_ = iVar9;
                  piVar6 = (int *)(puVar19 + -0x98);
                  puVar19 = puVar19 + -0x4c;
                  iVar9 = _rtld_global._1216_4_ + -1;
                } while (*piVar6 == 0);
              }
            }
            else {
              bVar1 = *(byte *)(*(int *)(_rtld_global + local_78) + 0x199);
              uVar10 = bVar1 & 8;
              if (((bVar1 & 8) == 0) && (DAT_41028ab0 != 0)) {
                iVar9 = *(int *)(_rtld_global + local_78) + 0x260;
                puVar17 = DAT_41028aac;
                do {
                  if ((code *)*puVar17 != (code *)0x0) {
                    (*(code *)*puVar17)(iVar9,0);
                  }
                  uVar10 = uVar10 + 1;
                  puVar17 = (undefined4 *)puVar17[8];
                  iVar9 = iVar9 + 8;
                } while (uVar10 < DAT_41028ab0);
                goto LAB_4100ec3c;
              }
            }
            local_48[3] = 0;
            _dl_debug_state();
          }
        }
LAB_4100e932:
        if (DAT_41029908 != 2) {
          DAT_41029908 = 0;
          return;
        }
        puVar19 = local_74;
      } while( true );
    }
    DAT_41029908 = 2;
  }
  if (_rtld_global_ro << 0x19 < 0) {
    FUN_4100bea0("\nclosing file=%s; direct_opencount=%u\n",*(undefined4 *)(param_1 + 4));
  }
  return;
}
