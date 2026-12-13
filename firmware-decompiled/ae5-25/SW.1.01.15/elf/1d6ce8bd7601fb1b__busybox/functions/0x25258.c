// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_00025258
// 地址：0x25258
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

int FUN_00025258(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  byte local_94;
  undefined1 auStack_90 [80];
  undefined4 local_40;

  local_94 = 0;
  local_9c = 0;
  local_98 = 0;
  local_a0 = FUN_000976be(8);
  do {
    pcVar13 = (char *)*param_1;
    if (pcVar13 == (char *)0x0) {
      return local_a0;
    }
    iVar2 = FUN_00097a02("-follow",pcVar13);
    pcVar11 = (char *)param_1[1];
    if (iVar2 < 0xf) {
      if (iVar2 == 0) {
        DAT_000d9244._0_1_ = (byte)DAT_000d9244 | 0x42;
LAB_000252bc:
      }
      else {
        if (iVar2 != 1) goto LAB_0002529a;
        DAT_000d9240 = 1;
      }
    }
    else {
      if (pcVar11 == (char *)0x0) {
LAB_00025386:
        pcVar11 = "%s requires an argument";
LAB_00025388:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar11,pcVar13);
      }
      param_1 = param_1 + 1;
LAB_0002529a:
      if (iVar2 - 0x1fU < 2) {
        uVar3 = FUN_00090300(pcVar11);
        (&DAT_000d9228)[iVar2 + -0x1d] = uVar3;
      }
      else {
        if (iVar2 == 2) {
          DAT_000d9244._0_1_ = (byte)DAT_000d9244 | 8;
          goto LAB_000252bc;
        }
        if ((iVar2 != 3) && (iVar2 != 6)) {
          if ((iVar2 == 4) || (iVar2 == 7)) {
            iVar2 = local_9c + 3;
            local_9c = local_9c + 1;
            local_a0 = FUN_00097564(local_a0,iVar2 * 4);
            *(undefined4 *)(local_a0 + (local_9c + 1) * 4) = 0;
            local_98 = 0;
          }
          else if ((iVar2 == 5) || (iVar2 == 8)) {
            local_94 = local_94 ^ 1;
          }
          else {
            if (iVar2 == 9) {
              DAT_000d923c = 0;
              puVar6 = &LAB_000910d4_1;
            }
            else if (iVar2 == 10) {
              DAT_000d923c = 0;
              puVar6 = &LAB_0001fd24_1;
            }
            else if (iVar2 == 0xb) {
              puVar6 = &LAB_00090d48_1;
            }
            else {
              if (iVar2 != 0xc) {
                if (iVar2 == 0xd) {
                  DAT_000d923c = 0;
                  iVar2 = FUN_00090f44(&local_a0,0x20,&LAB_000207ec_1);
                  *(undefined4 **)(iVar2 + 8) = param_1 + 1;
                  param_1 = param_1 + 1;
                  while( true ) {
                    pbVar8 = (byte *)*param_1;
                    if (pbVar8 == (byte *)0x0) {
                      pcVar13 = "-exec";
                      goto LAB_00025386;
                    }
                    if (((*pbVar8 & 0xef) == 0x2b) && (pbVar8[1] == 0)) break;
                    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
                    param_1 = param_1 + 1;
                  }
                  if (*pbVar8 == 0x2b) {
                    uVar3 = FUN_000976be(4);
                    *(undefined4 *)(iVar2 + 0x14) = uVar3;
                  }
                  if (*(int *)(iVar2 + 0x10) == 0) goto LAB_00025386;
                  iVar15 = 0;
                  uVar3 = FUN_00097610(*(int *)(iVar2 + 0x10) << 2);
                  iVar14 = *(int *)(iVar2 + 0x10);
                  *(undefined4 *)(iVar2 + 0xc) = uVar3;
                  while (iVar14 != 0) {
                    iVar14 = iVar14 + -1;
                    iVar9 = *(int *)(iVar2 + 0xc);
                    iVar12 = *(int *)(*(int *)(iVar2 + 8) + iVar14 * 4);
                    iVar4 = FUN_0008b934("{}");
                    iVar7 = 0;
                    while (iVar12 = FUN_0008be0c(iVar12,"{}"), iVar12 != 0) {
                      iVar7 = iVar7 + 1;
                      iVar12 = iVar12 + iVar4;
                    }
                    *(int *)(iVar9 + iVar14 * 4) = iVar7;
                    iVar15 = iVar15 + *(int *)(*(int *)(iVar2 + 0xc) + iVar14 * 4);
                  }
                  if ((iVar15 != 1) && (*(int *)(iVar2 + 0x14) != 0)) {
                    pcVar13 = "only one \'{}\' allowed for -exec +";
LAB_000253d4:
                    /* WARNING: Subroutine does not return */
                    FUN_000974c8(pcVar13);
                  }
                }
                else if (iVar2 == 0xe) {
                  iVar2 = 1;
                  puVar10 = param_1;
                  do {
                    while( true ) {
                      puVar10 = puVar10 + 1;
                      pcVar13 = (char *)*puVar10;
                      if (pcVar13 == (char *)0x0) {
                        pcVar13 = "unpaired \'(\'";
                        goto LAB_000253d4;
                      }
                      if (*pcVar13 != '(') break;
                      if (pcVar13[1] == '\0') {
                        iVar2 = iVar2 + 1;
                      }
                    }
                  } while (((*pcVar13 != ')') || (pcVar13[1] != '\0')) ||
                          (iVar2 = iVar2 + -1, iVar2 != 0));
                  *puVar10 = 0;
                  iVar2 = FUN_00090f44(&local_a0,0xc,&LAB_00090e7c_1);
                  uVar3 = FUN_00025258(param_1 + 1);
                  *(undefined4 *)(iVar2 + 8) = uVar3;
                  *puVar10 = &DAT_000b58ee;
                  param_1 = puVar10;
                }
                else {
                  if (iVar2 - 0xfU < 2) {
                    iVar14 = FUN_00090f44(&local_a0,0x10,0x9110f);
                    *(char **)(iVar14 + 8) = pcVar11;
                    bVar16 = iVar2 == 0x10;
                  }
                  else {
                    if (2 < iVar2 - 0x11U) {
                      if (iVar2 == 0x14) {
                        iVar2 = FUN_00090f44(&local_a0,0x28,0x910df);
                        FUN_0001aed8(iVar2 + 8,pcVar11,0);
                      }
                      else if (iVar2 == 0x15) {
                        iVar2 = FUN_00090f44(&local_a0,0xc,&LAB_00090d4c_1);
                        cVar1 = *pcVar11;
                        if (cVar1 == 'b') {
                          uVar3 = 0x6000;
                        }
                        else if (cVar1 == 'c') {
                          uVar3 = 0x2000;
                        }
                        else if (cVar1 == 'd') {
                          uVar3 = 0x4000;
                        }
                        else if (cVar1 == 'p') {
                          uVar3 = 0x1000;
                        }
                        else if (cVar1 == 'f') {
                          uVar3 = 0x8000;
                        }
                        else if (cVar1 == 'l') {
                          uVar3 = 0xa000;
                        }
                        else {
                          if (cVar1 != 's') goto LAB_000254f0;
                          uVar3 = 0xc000;
                        }
                        if (pcVar11[1] != '\0') {
LAB_000254f0:
                    /* WARNING: Subroutine does not return */
                          FUN_000974c8("invalid argument \'%s\' to \'%s\'",pcVar11,"-type");
                        }
                        *(undefined4 *)(iVar2 + 8) = uVar3;
                      }
                      else if (iVar2 == 0x16) {
                        iVar2 = FUN_00090f44(&local_a0,0x10,&LAB_00090d5c_1);
                        cVar1 = *pcVar11;
                        *(char *)(iVar2 + 8) = cVar1;
                        if (cVar1 == '/') {
                          pcVar13 = pcVar11 + 1;
                        }
                        else {
                          pcVar13 = (char *)FUN_00090e2a(pcVar11);
                        }
                        iVar14 = FUN_0001d78c(pcVar13,*(undefined4 *)(iVar2 + 0xc));
                        *(int *)(iVar2 + 0xc) = iVar14;
                        if (iVar14 == -1) {
                          pcVar11 = "invalid mode \'%s\'";
                          goto LAB_00025388;
                        }
                      }
                      else {
                        if (iVar2 == 0x17) {
                          puVar6 = &LAB_000201e8_1;
                        }
                        else {
                          if (iVar2 != 0x18) {
                            if (iVar2 == 0x19) {
                              iVar2 = FUN_00090f44(&local_a0,0xc,&LAB_00090d90_1);
                              FUN_00080ca4(pcVar11,auStack_90);
                              *(undefined4 *)(iVar2 + 8) = local_40;
                            }
                            else if (iVar2 == 0x1a) {
                              iVar2 = FUN_00090f44(&local_a0,0x10,&LAB_00090d9e_1);
                              uVar3 = FUN_000902d4(pcVar11);
                              *(undefined4 *)(iVar2 + 8) = uVar3;
                              *(undefined4 *)(iVar2 + 0xc) = 0;
                            }
                            else if (iVar2 == 0x1b) {
                              iVar2 = FUN_00090f44(&local_a0,0xc,&LAB_00090db2_1);
                              uVar3 = FUN_00096e28(pcVar11,0,10);
                              *(undefined4 *)(iVar2 + 8) = uVar3;
                              piVar5 = (int *)FUN_000986b4();
                              if (*piVar5 != 0) {
                                uVar3 = FUN_000913a0(pcVar11);
LAB_00025654:
                                *(undefined4 *)(iVar2 + 8) = uVar3;
                              }
                            }
                            else if (iVar2 == 0x1c) {
                              iVar2 = FUN_00090f44(&local_a0,0xc,&LAB_00090dbe_1);
                              uVar3 = FUN_00096e28(pcVar11,0,10);
                              *(undefined4 *)(iVar2 + 8) = uVar3;
                              piVar5 = (int *)FUN_000986b4();
                              if (*piVar5 != 0) {
                                uVar3 = FUN_00091396(pcVar11);
                                goto LAB_00025654;
                              }
                            }
                            else {
                              if (iVar2 != 0x1d) {
                                if (iVar2 != 0x1e) {
                                  FUN_000974ac("unrecognized: %s",pcVar13);
                                  FUN_000812cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
                                  halt_baddata();
                                }
                                puVar6 = &LAB_00090dfe_1;
                                goto LAB_000255c2;
                              }
                              iVar2 = FUN_00090f44(&local_a0,0x18,&LAB_00090dca_1);
                              *(char *)(iVar2 + 8) = *pcVar11;
                              uVar3 = FUN_00090e2a(pcVar11);
                              uVar17 = FUN_0009032c(uVar3,&DAT_000a2c4c);
                              *(undefined8 *)(iVar2 + 0x10) = uVar17;
                            }
                            goto LAB_000252c8;
                          }
                          puVar6 = &LAB_0009101e_1;
                        }
LAB_000255c2:
                        iVar2 = FUN_00090f44(&local_a0,0x10,puVar6);
                        *(char *)(iVar2 + 8) = *pcVar11;
                        FUN_00090e2a(pcVar11);
                        uVar3 = FUN_000902d4();
                        *(undefined4 *)(iVar2 + 0xc) = uVar3;
                      }
                      goto LAB_000252c8;
                    }
                    iVar14 = FUN_00090f44(&local_a0,0x10,0x91173);
                    *(char **)(iVar14 + 8) = pcVar11;
                    bVar16 = iVar2 == 0x13;
                  }
                  *(bool *)(iVar14 + 0xc) = bVar16;
                }
                goto LAB_000252c8;
              }
              DAT_000d923c = 0;
              DAT_000d9244._0_1_ = (byte)DAT_000d9244 | 8;
              puVar6 = &LAB_00091062_1;
            }
            FUN_00090f44(&local_a0,8,puVar6);
          }
        }
      }
    }
LAB_000252c8:
    param_1 = param_1 + 1;
  } while( true );
}
