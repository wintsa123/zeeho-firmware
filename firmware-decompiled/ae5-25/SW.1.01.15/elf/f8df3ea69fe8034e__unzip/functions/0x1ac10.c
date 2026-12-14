// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，操作全局量 LAB_0001b3c2、LAB_0001acf4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ac10
// 地址：0x1ac10
// 组件：unzip
// 反编译器：Ghidra 12.2

bool FUN_0001ac10(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                 uint *param_7)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  uint uVar18;
  uint local_604;
  uint local_600;
  uint local_5f8;
  uint local_5f4;
  uint local_5e8;
  uint *local_5e4;
  uint *local_5dc;
  int local_5c8;
  undefined4 local_5bc;
  int local_5b8;
  int local_5b4 [15];
  uint auStack_578 [35];
  uint local_4ec [17];
  undefined1 auStack_4a8 [1156];

  puVar2 = auStack_578 + 1;
  if (param_2 < 0x101) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = param_1[0x100];
  }
  memset(puVar2,0,0x44);
  piVar5 = param_1;
  uVar15 = param_2;
  do {
    uVar15 = uVar15 - 1;
    puVar2[*piVar5] = puVar2[*piVar5] + 1;
    piVar5 = piVar5 + 1;
  } while (uVar15 != 0);
  if (auStack_578[1] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
    return false;
  }
  if (auStack_578[2] == 0) {
    if (auStack_578[3] != 0) {
      local_604 = 2;
      goto LAB_0001b3c2;
    }
    if (auStack_578[4] != 0) {
      local_604 = 3;
      goto LAB_0001b3c2;
    }
    if (auStack_578[5] != 0) {
      local_604 = 4;
      goto LAB_0001b3c2;
    }
    if (auStack_578[6] != 0) {
      local_604 = 5;
      goto LAB_0001b3c2;
    }
    if (auStack_578[7] != 0) {
      local_604 = 6;
      goto LAB_0001b3c2;
    }
    if (auStack_578[8] != 0) {
      local_604 = 7;
      goto LAB_0001b3c2;
    }
    if (auStack_578[9] != 0) {
      local_604 = 8;
      goto LAB_0001b3c2;
    }
    if (auStack_578[10] != 0) {
      local_604 = 9;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xb] != 0) {
      local_604 = 10;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xc] != 0) {
      local_604 = 0xb;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xd] != 0) {
      local_604 = 0xc;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xe] != 0) {
      local_604 = 0xd;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xf] != 0) {
      local_604 = 0xe;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0x10] != 0) {
      local_604 = 0xf;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0x11] != 0) {
      local_604 = 0x10;
      goto LAB_0001b3c2;
    }
    uVar15 = *param_7;
    if (uVar15 < 0x11) {
      uVar1 = 0x20000;
      local_604 = 0x11;
      goto LAB_0001acf4;
    }
    uVar1 = 0x20000;
    local_604 = 0x11;
LAB_0001ad30:
    if (auStack_578[0xf] != 0) {
      local_5e8 = 0xe;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xe] != 0) {
      local_5e8 = 0xd;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xd] != 0) {
      local_5e8 = 0xc;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xc] != 0) {
      local_5e8 = 0xb;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xb] != 0) {
      local_5e8 = 10;
      goto LAB_0001b3b6;
    }
    if (auStack_578[10] != 0) {
      local_5e8 = 9;
      goto LAB_0001b3b6;
    }
    if (auStack_578[9] != 0) {
      local_5e8 = 8;
      goto LAB_0001b3b6;
    }
    if (auStack_578[8] != 0) {
      local_5e8 = 7;
      goto LAB_0001b3b6;
    }
    if (auStack_578[7] != 0) {
      local_5e8 = 6;
      goto LAB_0001b3b6;
    }
    if (auStack_578[6] != 0) {
      local_5e8 = 5;
      goto LAB_0001b3b6;
    }
    if (auStack_578[5] != 0) {
      local_5e8 = 4;
      goto LAB_0001b3b6;
    }
    if (auStack_578[4] != 0) {
      local_5e8 = 3;
      goto LAB_0001b3b6;
    }
    if (auStack_578[3] != 0) {
      local_5e8 = 2;
      goto LAB_0001b3b6;
    }
    local_5e8 = 0;
    if (auStack_578[2] != 0) {
      if (uVar15 == 1) {
        local_5c8 = uVar1 - auStack_578[2];
        if (local_5c8 < 0) {
          return (bool)2;
        }
        local_4ec[1] = auStack_578[3];
        local_5e8 = 1;
        auStack_578[2] = uVar1;
        goto LAB_0001aef0;
      }
      local_5e8 = 1;
    }
LAB_0001ada0:
    *param_7 = local_5e8;
  }
  else {
    local_604 = 1;
LAB_0001b3c2:
    uVar1 = 1 << local_604;
    uVar15 = *param_7;
    if (uVar15 < local_604) {
LAB_0001acf4:
      *param_7 = local_604;
      uVar15 = local_604;
    }
    if (auStack_578[0x11] == 0) {
      if (auStack_578[0x10] == 0) goto LAB_0001ad30;
      local_5e8 = 0xf;
    }
    else {
      local_5e8 = 0x10;
    }
LAB_0001b3b6:
    if (local_5e8 < uVar15) goto LAB_0001ada0;
  }
  if (local_604 < local_5e8) {
    if ((int)(uVar1 - puVar2[local_604]) < 0) {
      return (bool)2;
    }
    uVar15 = (uVar1 - puVar2[local_604]) * 2;
    if (local_604 + 1 < local_5e8) {
      if ((int)(uVar15 - puVar2[local_604 + 1]) < 0) {
        return (bool)2;
      }
      uVar15 = (uVar15 - puVar2[local_604 + 1]) * 2;
      if (local_604 + 2 < local_5e8) {
        if ((int)(uVar15 - puVar2[local_604 + 2]) < 0) {
          return (bool)2;
        }
        uVar15 = (uVar15 - puVar2[local_604 + 2]) * 2;
        if (local_604 + 3 < local_5e8) {
          if ((int)(uVar15 - puVar2[local_604 + 3]) < 0) {
            return (bool)2;
          }
          uVar15 = (uVar15 - puVar2[local_604 + 3]) * 2;
          if (local_604 + 4 < local_5e8) {
            if ((int)(uVar15 - puVar2[local_604 + 4]) < 0) {
              return (bool)2;
            }
            uVar15 = (uVar15 - puVar2[local_604 + 4]) * 2;
            if (local_604 + 5 < local_5e8) {
              if ((int)(uVar15 - puVar2[local_604 + 5]) < 0) {
                return (bool)2;
              }
              uVar15 = (uVar15 - puVar2[local_604 + 5]) * 2;
              if (local_604 + 6 < local_5e8) {
                if ((int)(uVar15 - puVar2[local_604 + 6]) < 0) {
                  return (bool)2;
                }
                uVar15 = (uVar15 - puVar2[local_604 + 6]) * 2;
                if (local_604 + 7 < local_5e8) {
                  if ((int)(uVar15 - puVar2[local_604 + 7]) < 0) {
                    return (bool)2;
                  }
                  uVar15 = (uVar15 - puVar2[local_604 + 7]) * 2;
                  if (local_604 + 8 < local_5e8) {
                    if ((int)(uVar15 - puVar2[local_604 + 8]) < 0) {
                      return (bool)2;
                    }
                    uVar15 = (uVar15 - puVar2[local_604 + 8]) * 2;
                    if (local_604 + 9 < local_5e8) {
                      if ((int)(uVar15 - puVar2[local_604 + 9]) < 0) {
                        return (bool)2;
                      }
                      uVar15 = (uVar15 - puVar2[local_604 + 9]) * 2;
                      if (local_604 + 10 < local_5e8) {
                        if ((int)(uVar15 - puVar2[local_604 + 10]) < 0) {
                          return (bool)2;
                        }
                        uVar15 = (uVar15 - puVar2[local_604 + 10]) * 2;
                        if (local_604 + 0xb < local_5e8) {
                          if ((int)(uVar15 - puVar2[local_604 + 0xb]) < 0) {
                            return (bool)2;
                          }
                          uVar15 = (uVar15 - puVar2[local_604 + 0xb]) * 2;
                          if (local_604 + 0xc < local_5e8) {
                            if ((int)(uVar15 - puVar2[local_604 + 0xc]) < 0) {
                              return (bool)2;
                            }
                            uVar15 = (uVar15 - puVar2[local_604 + 0xc]) * 2;
                            if (local_604 + 0xd < local_5e8) {
                              if ((int)(uVar15 - puVar2[local_604 + 0xd]) < 0) {
                                return (bool)2;
                              }
                              uVar15 = (uVar15 - puVar2[local_604 + 0xd]) * 2;
                              if (local_604 + 0xe < local_5e8) {
                                if ((int)(uVar15 - auStack_578[0x10]) < 0) {
                                  return (bool)2;
                                }
                                uVar15 = (uVar15 - auStack_578[0x10]) * 2;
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
      }
    }
    local_5c8 = uVar15 - puVar2[local_5e8];
    if (local_5c8 < 0) {
      return (bool)2;
    }
    puVar2[local_5e8] = uVar15;
    local_4ec[1] = 0;
  }
  else {
    local_5c8 = uVar1 - puVar2[local_5e8];
    if (local_5c8 < 0) {
      return (bool)2;
    }
    puVar2[local_5e8] = uVar1;
    local_4ec[1] = 0;
    if (local_5e8 == 1) goto LAB_0001aef0;
  }
  local_4ec[1] = 0;
  iVar10 = local_5e8 - 1;
  uVar15 = 0;
  puVar2 = local_4ec + 2;
  puVar6 = auStack_578 + 2;
  do {
    iVar10 = iVar10 + -1;
    uVar15 = uVar15 + *puVar6;
    *puVar2 = uVar15;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar10 != 0);
LAB_0001aef0:
  local_5dc = memset(auStack_4a8,0,0x480);
  uVar15 = 0;
  do {
    iVar10 = *param_1;
    if (iVar10 != 0) {
      uVar1 = local_4ec[iVar10];
      local_4ec[iVar10] = uVar1 + 1;
      local_5dc[uVar1] = uVar15;
    }
    uVar15 = uVar15 + 1;
    param_1 = param_1 + 1;
  } while (uVar15 < param_2);
  auStack_578[0x12] = 0;
  local_5b4[0] = 0;
  local_4ec[0] = 0;
  if (local_604 <= local_5e8) {
    puVar2 = local_5dc + local_4ec[local_5e8];
    local_5e4 = auStack_578 + local_604;
    iVar16 = 0;
    uVar1 = 0;
    iVar10 = -1;
    local_5f4 = 0;
    uVar15 = 0;
    do {
      local_5e4 = local_5e4 + 1;
      local_600 = *local_5e4;
      if (local_600 != 0) {
        uVar11 = 1 << (local_604 - 1 & 0xff);
        do {
          if ((int)(auStack_578[iVar10 + 0x13] + uVar1) < (int)local_604) {
            uVar12 = *param_7;
            uVar1 = auStack_578[iVar10 + 0x13] + uVar1;
            piVar5 = local_5b4 + iVar10;
            puVar6 = auStack_578 + iVar10 + 0x13;
            do {
              local_5f8 = local_604 - uVar1;
              uVar13 = 1 << (local_5f8 & 0xff);
              iVar10 = iVar10 + 1;
              uVar14 = local_5f8;
              if (local_600 < uVar13) {
                uVar14 = local_5f8 + 1;
                uVar18 = local_5e8 - uVar1;
                if (uVar12 <= local_5e8 - uVar1) {
                  uVar18 = uVar12;
                }
                iVar16 = uVar13 - local_600;
                if (uVar14 < uVar18) {
                  puVar4 = local_5e4;
                  do {
                    puVar4 = puVar4 + 1;
                    uVar13 = iVar16 << 1;
                    iVar16 = iVar16 * 2 - *puVar4;
                    if (uVar13 <= *puVar4) break;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar18);
                }
              }
              if (uVar1 < uVar9 && uVar9 < uVar1 + uVar14) {
                uVar14 = uVar9 - uVar1;
              }
              local_5f4 = 1 << (uVar14 & 0xff);
              puVar6[1] = uVar14;
              pvVar3 = malloc((local_5f4 + 1) * 8);
              if (pvVar3 == (void *)0x0) {
                iVar16 = local_5b4[0];
                if (iVar10 != 0) {
                  while (iVar16 != 0) {
                    iVar10 = *(int *)(iVar16 + -4);
                    free((void *)(iVar16 + -8));
                    iVar16 = iVar10;
                  }
                }
                return (bool)3;
              }
              iVar16 = (int)pvVar3 + 8;
              piVar5[1] = iVar16;
              *param_6 = iVar16;
              param_6 = (int *)((int)pvVar3 + 4);
              *(undefined4 *)((int)pvVar3 + 4) = 0;
              if (iVar10 != 0) {
                local_5bc = CONCAT31(CONCAT21(local_5bc._2_2_,(char)*puVar6),(char)uVar14 + ' ');
                puVar8 = (undefined4 *)
                         (*piVar5 +
                         (((1 << (uVar1 & 0xff)) - 1U & uVar15) >> (uVar1 - *puVar6 & 0xff)) * 8);
                *puVar8 = local_5bc;
                puVar8[1] = iVar16;
                local_4ec[iVar10] = uVar15;
                local_5b8 = iVar16;
              }
              if ((int)local_604 <= (int)(uVar14 + uVar1)) goto LAB_0001b0a2;
              uVar1 = uVar14 + uVar1;
              piVar5 = piVar5 + 1;
              puVar6 = puVar6 + 1;
            } while( true );
          }
          local_5f8 = local_604 - uVar1;
LAB_0001b0a2:
          if (local_5dc < puVar2) {
            uVar12 = *local_5dc;
            if (uVar12 < param_3) {
              local_5dc = local_5dc + 1;
              local_5b8 = CONCAT22(local_5b8._2_2_,(short)uVar12);
              if (uVar12 < 0x100) {
                uVar17 = 0x20;
              }
              else {
                uVar17 = 0x1f;
              }
            }
            else {
              local_5dc = local_5dc + 1;
              uVar17 = *(undefined1 *)(param_5 + (uVar12 - param_3));
              local_5b8 = CONCAT22(local_5b8._2_2_,*(undefined2 *)(param_4 + (uVar12 - param_3) * 2)
                                  );
            }
          }
          else {
            uVar17 = 99;
          }
          for (uVar12 = uVar15 >> (uVar1 & 0xff); uVar12 < local_5f4;
              uVar12 = uVar12 + (1 << (local_5f8 & 0xff))) {
            puVar8 = (undefined4 *)(iVar16 + uVar12 * 8);
            local_5bc._2_2_ = (undefined2)((uint)local_5bc >> 0x10);
            local_5bc._0_2_ = CONCAT11((char)local_5f8,uVar17);
            *puVar8 = local_5bc;
            puVar8[1] = local_5b8;
          }
          uVar12 = uVar11 & uVar15;
          uVar14 = uVar11;
          while (uVar12 != 0) {
            uVar15 = uVar15 ^ uVar14;
            uVar14 = uVar14 >> 1;
            uVar12 = uVar15 & uVar14;
          }
          uVar15 = uVar15 ^ uVar14;
          if (local_4ec[iVar10] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
            uVar1 = uVar1 - auStack_578[iVar10 + 0x12];
            if (local_4ec[iVar10 + -1] == ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
              iVar10 = iVar10 + -1;
            }
            else {
              uVar1 = uVar1 - auStack_578[iVar10 + 0x11];
              if (local_4ec[iVar10 + -2] == ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                iVar10 = iVar10 + -2;
              }
              else {
                iVar7 = iVar10 + -3;
                uVar1 = uVar1 - auStack_578[iVar10 + 0x10];
                if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                  iVar7 = iVar10 + -4;
                  uVar1 = uVar1 - auStack_578[iVar10 + 0xf];
                  if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                    iVar7 = iVar10 + -5;
                    uVar1 = uVar1 - auStack_578[iVar10 + 0xe];
                    if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                      iVar7 = iVar10 + -6;
                      uVar1 = uVar1 - auStack_578[iVar10 + 0xd];
                      if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                        iVar7 = iVar10 + -7;
                        uVar1 = uVar1 - auStack_578[iVar10 + 0xc];
                        if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                          iVar7 = iVar10 + -8;
                          uVar1 = uVar1 - auStack_578[iVar10 + 0xb];
                          if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                            iVar7 = iVar10 + -9;
                            uVar1 = uVar1 - auStack_578[iVar10 + 10];
                            if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                              iVar7 = iVar10 + -10;
                              uVar1 = uVar1 - auStack_578[iVar10 + 9];
                              if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                iVar7 = iVar10 + -0xb;
                                uVar1 = uVar1 - auStack_578[iVar10 + 8];
                                if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                  iVar7 = iVar10 + -0xc;
                                  uVar1 = uVar1 - auStack_578[iVar10 + 7];
                                  if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                    iVar7 = iVar10 + -0xd;
                                    uVar1 = uVar1 - auStack_578[iVar10 + 6];
                                    if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                      iVar7 = iVar10 + -0xe;
                                      uVar1 = uVar1 - auStack_578[iVar10 + 5];
                                      if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15))
                                      {
                                        iVar7 = iVar10 + -0xf;
                                        uVar1 = uVar1 - auStack_578[iVar10 + 4];
                                        if (local_4ec[iVar7] !=
                                            ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                          iVar7 = iVar10 + -0x10;
                                          uVar1 = uVar1 - auStack_578[iVar10 + 3];
                                          if (local_4ec[iVar7] !=
                                              ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                            uVar1 = uVar1 - auStack_578[iVar10 + 2];
                                            iVar10 = iVar10 + -0x11;
                                            goto LAB_0001b322;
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
                  }
                }
                iVar10 = iVar7;
              }
            }
          }
LAB_0001b322:
          local_600 = local_600 - 1;
        } while (local_600 != 0);
      }
      local_604 = local_604 + 1;
    } while (local_604 != local_5e8 + 1);
  }
  *param_7 = auStack_578[0x13];
  return local_5c8 != 0 && local_5e8 != 1;
}
