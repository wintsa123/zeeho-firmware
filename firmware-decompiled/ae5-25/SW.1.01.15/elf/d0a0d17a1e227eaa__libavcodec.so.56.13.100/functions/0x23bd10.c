// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0023c926、LAB_0023c2d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0023bd10
// 地址：0x23bd10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0023bd10(uint *param_1,undefined1 *param_2,int param_3,int param_4,int param_5,uint *param_6
                ,int param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  char *local_60;
  int local_5c;
  int local_54;
  int local_4c;
  int local_48;
  char *local_44;
  int local_3c;

  if (param_7 < 1) {
    return -1;
  }
  if ((param_7 < 0x10000000) &&
     (uVar16 = param_7 * 8, uVar16 < 0x7ffffff8 && param_6 != (uint *)0x0)) {
    uVar15 = uVar16 + 8;
  }
  else {
    uVar16 = 0;
    uVar15 = 8;
    param_6 = (uint *)0x0;
  }
  uVar2 = *param_6;
  uVar11 = *param_1;
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  iVar6 = LZCOUNT(uVar2 | 1);
  if ((int)(0x1cU - iVar6) < 7) {
    if ((int)uVar2 < 0) {
      iVar7 = 0;
      uVar3 = 1;
LAB_0023c926:
      iVar7 = iVar7 + ((uVar2 & 0x7fffffff) >> 0x1c);
      uVar2 = uVar3 + 3;
      if (uVar15 <= uVar3 + 3) {
        uVar2 = uVar15;
      }
      goto LAB_0023c2d2;
    }
    if (uVar16 == 0) {
      uVar3 = uVar11 - 1;
      uVar8 = 0xffffffff;
      iVar6 = 8;
      uVar2 = 0;
    }
    else {
      iVar7 = 0;
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 1;
        if (uVar15 <= uVar8) {
          uVar8 = uVar15;
        }
        uVar2 = *(uint *)((int)param_6 + (uVar8 >> 3));
        uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18) << (uVar8 & 7);
        uVar3 = ~uVar2 >> 0x1f;
        if (iVar7 == 0x7fffffff) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          uVar3 = uVar8 + 1;
          if (uVar15 <= uVar8 + 1) {
            uVar3 = uVar15;
          }
          if (iVar7 < 0x7ffffffe) {
            iVar7 = iVar7 * 8;
            goto LAB_0023c926;
          }
          if (iVar7 == 0x7ffffffe) {
            uVar8 = 0xffffffff;
            iVar6 = 9;
            uVar2 = uVar3;
            if (uVar15 <= uVar3) {
              uVar2 = uVar15;
            }
            uVar3 = uVar11;
          }
          else {
            uVar8 = 0xffffffff;
            iVar6 = 8;
            uVar3 = uVar11 - 1;
            uVar2 = 0;
          }
          goto LAB_0023be08;
        }
      } while (uVar8 < uVar16);
      uVar8 = 0xffffffff;
      iVar6 = 8;
      uVar2 = 0;
      uVar3 = uVar11 - 1;
    }
  }
  else {
    iVar7 = (uVar2 >> (0x1cU - iVar6 & 0xff)) + (iVar6 + -1) * 8;
    uVar2 = iVar6 + 4U;
    if (uVar15 <= iVar6 + 4U) {
      uVar2 = uVar15;
    }
LAB_0023c2d2:
    iVar6 = (iVar7 + 1 >> 1) + 8;
    if (iVar7 == 0) {
      uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
      uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar2 & 7);
      iVar7 = LZCOUNT(uVar3 | 1);
      if ((int)(0x1dU - iVar7) < 7) {
        if ((int)uVar3 < 0) {
          uVar8 = uVar2 + 1;
          if (uVar15 <= uVar2 + 1) {
            uVar8 = uVar15;
          }
          iVar7 = 0;
LAB_0023c97e:
          iVar7 = iVar7 + ((uVar3 & 0x7fffffff) >> 0x1d);
          uVar2 = uVar8 + 2;
          if (uVar15 <= uVar8 + 2) {
            uVar2 = uVar15;
          }
          goto LAB_0023c39a;
        }
        if (uVar2 < uVar16) {
          iVar7 = 1;
          uVar9 = uVar2;
          do {
            uVar9 = uVar9 + 1;
            if (uVar15 <= uVar9) {
              uVar9 = uVar15;
            }
            uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
            uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18) << (uVar9 & 7);
            uVar8 = ~uVar3 >> 0x1f;
            if (iVar7 == 0x7fffffff) {
              uVar8 = 0;
            }
            if (uVar8 == 0) {
              uVar8 = uVar9 + 1;
              if (uVar15 <= uVar9 + 1) {
                uVar8 = uVar15;
              }
              if (iVar7 < 0x7ffffffe) {
                iVar7 = iVar7 << 2;
                goto LAB_0023c97e;
              }
              if (iVar7 == 0x7ffffffe) {
                iVar7 = 1;
                uVar2 = uVar8;
                if (uVar15 <= uVar8) {
                  uVar2 = uVar15;
                }
                goto LAB_0023c376;
              }
              break;
            }
            iVar7 = iVar7 + 1;
          } while (uVar9 < uVar16);
        }
        iVar7 = -1;
      }
      else {
        uVar2 = iVar7 + 3 + uVar2;
        iVar7 = (uVar3 >> (0x1dU - iVar7 & 0xff)) + (iVar7 + -1) * 4;
        if (uVar15 <= uVar2) {
          uVar2 = uVar15;
        }
LAB_0023c39a:
        if (1 < iVar7) {
          local_54 = iVar7 + 1;
          local_60 = (char *)0x80;
          uVar10 = 0x80;
          goto LAB_0023be16;
        }
      }
LAB_0023c376:
      local_60 = (char *)0x80;
      uVar10 = 0x80;
      local_54 = -3;
      goto LAB_0023be16;
    }
    uVar3 = uVar11 + (iVar7 >> 1);
    uVar8 = (iVar7 << 0x1f) >> 0x1f;
  }
LAB_0023be08:
  iVar7 = 0;
  uVar3 = (uVar3 ^ uVar8) - 0x80;
  local_54 = 0;
  local_60 = (char *)(uVar3 & 0xff);
  uVar10 = (undefined1)uVar3;
LAB_0023be16:
  *param_2 = uVar10;
  if (1 < param_3) {
    iVar4 = 2;
    local_5c = 0;
    puVar17 = param_2;
    do {
      if (iVar7 < 1) {
        if (iVar4 < iVar6) {
          if (iVar4 * 2 < iVar6) {
            if (iVar4 * 4 < iVar6) {
              if (iVar4 * 8 < iVar6) {
                if (iVar4 * 0x10 < iVar6) {
                  if (iVar4 * 0x20 < iVar6) {
                    if (iVar4 * 0x40 < iVar6) {
                      if (iVar4 * 0x80 < iVar6) {
                        if (iVar4 * 0x100 < iVar6) {
                          iVar14 = 9;
                          local_4c = 0x29;
                        }
                        else {
                          iVar14 = 8;
                          local_4c = 0x28;
                        }
                      }
                      else {
                        iVar14 = 7;
                        local_4c = 0x27;
                      }
                    }
                    else {
                      iVar14 = 6;
                      local_4c = 0x26;
                    }
                  }
                  else {
                    iVar14 = 5;
                    local_4c = 0x25;
                  }
                }
                else {
                  iVar14 = 4;
                  local_4c = 0x24;
                }
              }
              else {
                iVar14 = 3;
                local_4c = 0x23;
              }
            }
            else {
              iVar14 = 2;
              local_4c = 0x22;
            }
          }
          else {
            iVar14 = 1;
            local_4c = 0x21;
          }
        }
        else {
          iVar14 = 0;
          local_4c = 0x20;
        }
        uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar2 & 7);
        iVar13 = 0x1f - LZCOUNT(uVar3 | 1);
        uVar8 = iVar13 - iVar14;
        if ((int)uVar8 < 7) {
          if ((int)uVar3 < 0) {
            iVar13 = 0;
            uVar8 = uVar2 + 1;
            if (uVar15 <= uVar2 + 1) {
              uVar8 = uVar15;
            }
LAB_0023c7f2:
            uVar2 = uVar8;
            if (iVar14 != 0) {
              iVar13 = ((uVar3 << 1) >> (0x20U - iVar14 & 0xff)) + iVar13;
              uVar2 = uVar8 + iVar14;
              if (uVar15 <= uVar8 + iVar14) {
                uVar2 = uVar15;
              }
            }
            goto LAB_0023c3c6;
          }
          if (uVar2 < uVar16) {
            iVar13 = 0;
            uVar9 = uVar2;
            do {
              uVar9 = uVar9 + 1;
              iVar13 = iVar13 + 1;
              if (uVar15 <= uVar9) {
                uVar9 = uVar15;
              }
              uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
              uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar9 & 7);
              uVar8 = ~uVar3 >> 0x1f;
              if (iVar13 == 0x7fffffff) {
                uVar8 = 0;
              }
              if (uVar8 == 0) {
                uVar8 = uVar9 + 1;
                if (uVar15 <= uVar9 + 1) {
                  uVar8 = uVar15;
                }
                if (iVar13 < 0x7ffffffe) {
                  iVar13 = iVar13 << iVar14;
                  goto LAB_0023c7f2;
                }
                if (iVar13 == 0x7ffffffe) {
                  iVar6 = iVar6 + 1;
                  iVar13 = 1;
                  uVar2 = uVar8;
                  if (uVar15 <= uVar8) {
                    uVar2 = uVar15;
                  }
                  iVar14 = 0;
                  goto LAB_0023bf40;
                }
                break;
              }
            } while (uVar9 < uVar16);
          }
          iVar14 = -1;
          iVar13 = -1;
LAB_0023bf40:
          iVar4 = iVar4 + 1;
          if (iVar4 == 0x10) goto LAB_0023c3e2;
          uVar3 = iVar14 + uVar11 ^ 0xffffffff;
          if (local_5c != 0) goto LAB_0023bf5c;
LAB_0023c3fe:
          local_60 = (char *)((int)local_60 + uVar3 & 0xff);
        }
        else {
          uVar2 = uVar2 + (local_4c - iVar13);
          iVar13 = (LZCOUNT(uVar3 | 1) + -1 << iVar14) + (uVar3 >> (uVar8 & 0xff));
          if (uVar15 <= uVar2) {
            uVar2 = uVar15;
          }
LAB_0023c3c6:
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + (iVar13 + 1 >> 1);
          iVar14 = iVar13;
          if (iVar4 == 0x10) {
LAB_0023c3e2:
            iVar6 = iVar6 >> 1;
            iVar4 = 8;
            iVar14 = 0;
          }
          if (iVar13 == 0) {
            if (local_54 < 0) {
              local_5c = local_5c + 1;
            }
            else {
              uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
              uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar2 & 7);
              iVar7 = LZCOUNT(uVar3 | 1);
              if ((int)(0x1dU - iVar7) < 7) {
                uVar8 = uVar2;
                if ((int)uVar3 < 0) {
                  uVar9 = uVar2 + 1;
                  if (uVar15 <= uVar2 + 1) {
                    uVar9 = uVar15;
                  }
LAB_0023c900:
                  iVar7 = iVar14 + ((uVar3 & 0x7fffffff) >> 0x1d);
                  uVar2 = uVar9 + 2;
                  if (uVar15 <= uVar9 + 2) {
                    uVar2 = uVar15;
                  }
                  goto LAB_0023c79c;
                }
                do {
                  if (uVar16 <= uVar8) goto LAB_0023c82a;
                  uVar8 = uVar8 + 1;
                  iVar14 = iVar14 + 1;
                  if (uVar15 <= uVar8) {
                    uVar8 = uVar15;
                  }
                  uVar3 = *(uint *)((int)param_6 + (uVar8 >> 3));
                  uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18) << (uVar8 & 7);
                  uVar9 = ~uVar3 >> 0x1f;
                  if (iVar14 == 0x7fffffff) {
                    uVar9 = 0;
                  }
                } while (uVar9 != 0);
                uVar9 = uVar8 + 1;
                if (uVar15 <= uVar8 + 1) {
                  uVar9 = uVar15;
                }
                if (iVar14 < 0x7ffffffe) {
                  iVar14 = iVar14 * 4;
                  goto LAB_0023c900;
                }
                if (iVar14 == 0x7ffffffe) {
                  iVar7 = 1;
                  uVar2 = uVar9;
                  if (uVar15 <= uVar9) {
                    uVar2 = uVar15;
                  }
                }
                else {
LAB_0023c82a:
                  iVar7 = -1;
                }
              }
              else {
                uVar2 = uVar2 + iVar7 + 3;
                iVar7 = (uVar3 >> (0x1dU - iVar7 & 0xff)) + (iVar7 + -1) * 4;
                if (uVar15 <= uVar2) {
                  uVar2 = uVar15;
                }
LAB_0023c79c:
                if (1 < iVar7) {
                  local_54 = local_54 + iVar7 + 1;
                  goto LAB_0023bf7c;
                }
              }
              local_54 = local_54 + -3;
            }
          }
          else {
            uVar3 = (iVar13 << 0x1f) >> 0x1f ^ (iVar13 >> 1) + uVar11;
            if (local_5c == 0) goto LAB_0023c3fe;
LAB_0023bf5c:
            if (local_5c < 3) {
              local_54 = local_54 + -3;
            }
            else {
              local_54 = local_54 + local_5c;
            }
            local_5c = 0;
            local_60 = (char *)((int)local_60 + uVar3 & 0xff);
          }
        }
LAB_0023bf7c:
        puVar17[3] = (char)local_60;
      }
      else {
        iVar4 = iVar4 + 1;
        iVar7 = iVar7 + -1;
        if (iVar4 == 0x10) {
          iVar6 = iVar6 >> 1;
        }
        puVar17[3] = (char)local_60;
        if (iVar4 == 0x10) {
          iVar4 = 8;
        }
      }
      if (puVar17 == param_2 + param_3 * 3 + -6) goto LAB_0023bfb4;
      puVar17 = puVar17 + 3;
    } while( true );
  }
  iVar4 = 2;
  local_5c = 0;
LAB_0023bfb4:
  local_44 = param_2 + param_5;
  if (1 < param_4) {
    local_60 = local_44 + param_3 * 3;
    local_3c = 1;
    do {
      cVar1 = (char)uVar11;
      if (iVar7 < 1) {
        if (iVar4 < iVar6) {
          if (iVar4 * 2 < iVar6) {
            if (iVar4 * 4 < iVar6) {
              if (iVar4 * 8 < iVar6) {
                if (iVar4 * 0x10 < iVar6) {
                  if (iVar4 * 0x20 < iVar6) {
                    if (iVar4 * 0x40 < iVar6) {
                      if (iVar4 * 0x80 < iVar6) {
                        if (iVar4 * 0x100 < iVar6) {
                          iVar14 = 0x29;
                          iVar13 = 9;
                        }
                        else {
                          iVar14 = 0x28;
                          iVar13 = 8;
                        }
                      }
                      else {
                        iVar14 = 0x27;
                        iVar13 = 7;
                      }
                    }
                    else {
                      iVar14 = 0x26;
                      iVar13 = 6;
                    }
                  }
                  else {
                    iVar14 = 0x25;
                    iVar13 = 5;
                  }
                }
                else {
                  iVar14 = 0x24;
                  iVar13 = 4;
                }
              }
              else {
                iVar14 = 0x23;
                iVar13 = 3;
              }
            }
            else {
              iVar14 = 0x22;
              iVar13 = 2;
            }
          }
          else {
            iVar14 = 0x21;
            iVar13 = 1;
          }
        }
        else {
          iVar14 = 0x20;
          iVar13 = 0;
        }
        uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar2 & 7);
        iVar18 = 0x1f - LZCOUNT(uVar3 | 1);
        uVar8 = iVar18 - iVar13;
        if ((int)uVar8 < 7) {
          if ((int)uVar3 < 0) {
            iVar14 = 0;
            uVar8 = uVar2 + 1;
            if (uVar15 <= uVar2 + 1) {
              uVar8 = uVar15;
            }
LAB_0023c7ce:
            uVar2 = uVar8;
            if (iVar13 != 0) {
              iVar14 = ((uVar3 << 1) >> (0x20U - iVar13 & 0xff)) + iVar14;
              uVar2 = uVar8 + iVar13;
              if (uVar15 <= uVar8 + iVar13) {
                uVar2 = uVar15;
              }
            }
            goto LAB_0023c604;
          }
          if (uVar2 < uVar16) {
            iVar14 = 0;
            uVar9 = uVar2;
            do {
              uVar9 = uVar9 + 1;
              iVar14 = iVar14 + 1;
              if (uVar15 <= uVar9) {
                uVar9 = uVar15;
              }
              uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
              uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar9 & 7);
              uVar8 = ~uVar3 >> 0x1f;
              if (iVar14 == 0x7fffffff) {
                uVar8 = 0;
              }
              if (uVar8 == 0) {
                uVar8 = uVar9 + 1;
                if (uVar15 <= uVar9 + 1) {
                  uVar8 = uVar15;
                }
                if (iVar14 < 0x7ffffffe) {
                  iVar14 = iVar14 << iVar13;
                  goto LAB_0023c7ce;
                }
                if (iVar14 == 0x7ffffffe) {
                  iVar6 = iVar6 + 1;
                  iVar14 = 1;
                  uVar2 = uVar8;
                  if (uVar15 <= uVar8) {
                    uVar2 = uVar15;
                  }
                  cVar12 = '\0';
                  goto LAB_0023c0e6;
                }
                break;
              }
            } while (uVar9 < uVar16);
          }
          cVar12 = -1;
          iVar14 = -1;
LAB_0023c0e6:
          iVar4 = iVar4 + 1;
          if (iVar4 == 0x10) goto LAB_0023c620;
          bVar5 = cVar12 + cVar1 ^ 0xff;
        }
        else {
          uVar2 = uVar2 + (iVar14 - iVar18);
          iVar14 = (LZCOUNT(uVar3 | 1) + -1 << iVar13) + (uVar3 >> (uVar8 & 0xff));
          if (uVar15 <= uVar2) {
            uVar2 = uVar15;
          }
LAB_0023c604:
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + (iVar14 + 1 >> 1);
          if (iVar4 == 0x10) {
LAB_0023c620:
            iVar6 = iVar6 >> 1;
            iVar4 = 8;
          }
          if (iVar14 == 0) {
            if (local_54 < 0) {
              local_5c = local_5c + 1;
              bVar5 = 0;
              goto LAB_0023c11a;
            }
            uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
            uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18) << (uVar2 & 7);
            iVar7 = LZCOUNT(uVar3 | 1);
            if ((int)(0x1dU - iVar7) < 7) {
              if ((int)uVar3 < 0) {
                uVar8 = uVar2 + 1;
                if (uVar15 <= uVar2 + 1) {
                  uVar8 = uVar15;
                }
                iVar7 = 0;
LAB_0023c914:
                iVar7 = iVar7 + ((uVar3 & 0x7fffffff) >> 0x1d);
                uVar2 = uVar8 + 2;
                if (uVar15 <= uVar8 + 2) {
                  uVar2 = uVar15;
                }
                goto LAB_0023c77a;
              }
              iVar7 = 0;
              uVar9 = uVar2;
              do {
                if (uVar16 <= uVar9) goto LAB_0023c824;
                uVar9 = uVar9 + 1;
                iVar7 = iVar7 + 1;
                if (uVar15 <= uVar9) {
                  uVar9 = uVar15;
                }
                uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
                uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18) << (uVar9 & 7);
                uVar8 = ~uVar3 >> 0x1f;
                if (iVar7 == 0x7fffffff) {
                  uVar8 = 0;
                }
              } while (uVar8 != 0);
              uVar8 = uVar9 + 1;
              if (uVar15 <= uVar9 + 1) {
                uVar8 = uVar15;
              }
              if (iVar7 < 0x7ffffffe) {
                iVar7 = iVar7 * 4;
                goto LAB_0023c914;
              }
              if (iVar7 == 0x7ffffffe) {
                iVar7 = 1;
                uVar2 = uVar8;
                if (uVar15 <= uVar8) {
                  uVar2 = uVar15;
                }
              }
              else {
LAB_0023c824:
                iVar7 = -1;
              }
            }
            else {
              uVar2 = uVar2 + iVar7 + 3;
              iVar7 = (uVar3 >> (0x1dU - iVar7 & 0xff)) + (iVar7 + -1) * 4;
              if (uVar15 <= uVar2) {
                uVar2 = uVar15;
              }
LAB_0023c77a:
              if (1 < iVar7) {
                bVar5 = 0;
                local_54 = local_54 + iVar7 + 1;
                goto LAB_0023c11a;
              }
            }
            bVar5 = 0;
            local_54 = local_54 + -3;
            goto LAB_0023c11a;
          }
          bVar5 = (byte)((iVar14 << 0x1f) >> 0x1f) ^ (char)(iVar14 >> 1) + cVar1;
        }
        if (local_5c != 0) {
          if (local_5c < 3) {
            local_54 = local_54 + -3;
          }
          else {
            local_54 = local_54 + local_5c;
          }
          local_5c = 0;
        }
      }
      else {
        iVar4 = iVar4 + 1;
        iVar7 = iVar7 + -1;
        if (iVar4 == 0x10) {
          iVar6 = iVar6 >> 1;
          bVar5 = 0;
          iVar4 = 8;
        }
        else {
          bVar5 = 0;
        }
      }
LAB_0023c11a:
      *local_44 = bVar5 + local_44[-param_5];
      if (1 < param_3) {
        pcVar19 = local_44 + 3;
        do {
          if (iVar7 < 1) {
            if (iVar4 < iVar6) {
              if (iVar4 * 2 < iVar6) {
                if (iVar4 * 4 < iVar6) {
                  if (iVar4 * 8 < iVar6) {
                    if (iVar4 * 0x10 < iVar6) {
                      if (iVar4 * 0x20 < iVar6) {
                        if (iVar4 * 0x40 < iVar6) {
                          if (iVar4 * 0x80 < iVar6) {
                            if (iVar4 * 0x100 < iVar6) {
                              iVar14 = 9;
                              local_48 = 0x29;
                            }
                            else {
                              iVar14 = 8;
                              local_48 = 0x28;
                            }
                          }
                          else {
                            iVar14 = 7;
                            local_48 = 0x27;
                          }
                        }
                        else {
                          iVar14 = 6;
                          local_48 = 0x26;
                        }
                      }
                      else {
                        iVar14 = 5;
                        local_48 = 0x25;
                      }
                    }
                    else {
                      iVar14 = 4;
                      local_48 = 0x24;
                    }
                  }
                  else {
                    iVar14 = 3;
                    local_48 = 0x23;
                  }
                }
                else {
                  iVar14 = 2;
                  local_48 = 0x22;
                }
              }
              else {
                iVar14 = 1;
                local_48 = 0x21;
              }
            }
            else {
              iVar14 = 0;
              local_48 = 0x20;
            }
            uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
            uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18) << (uVar2 & 7);
            iVar13 = 0x1f - LZCOUNT(uVar3 | 1);
            uVar8 = iVar13 - iVar14;
            if ((int)uVar8 < 7) {
              if ((int)uVar3 < 0) {
                iVar13 = 0;
                uVar8 = uVar2 + 1;
                if (uVar15 <= uVar2 + 1) {
                  uVar8 = uVar15;
                }
LAB_0023c64a:
                uVar2 = uVar8;
                if (iVar14 != 0) {
                  iVar13 = ((uVar3 << 1) >> (0x20U - iVar14 & 0xff)) + iVar13;
                  uVar2 = uVar8 + iVar14;
                  if (uVar15 <= uVar8 + iVar14) {
                    uVar2 = uVar15;
                  }
                }
                goto LAB_0023c4de;
              }
              if (uVar2 < uVar16) {
                iVar13 = 0;
                uVar9 = uVar2;
                do {
                  uVar9 = uVar9 + 1;
                  iVar13 = iVar13 + 1;
                  if (uVar15 <= uVar9) {
                    uVar9 = uVar15;
                  }
                  uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
                  uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18) << (uVar9 & 7);
                  uVar8 = ~uVar3 >> 0x1f;
                  if (iVar13 == 0x7fffffff) {
                    uVar8 = 0;
                  }
                  if (uVar8 == 0) {
                    uVar8 = uVar9 + 1;
                    if (uVar15 <= uVar9 + 1) {
                      uVar8 = uVar15;
                    }
                    if (iVar13 < 0x7ffffffe) {
                      iVar13 = iVar13 << iVar14;
                      goto LAB_0023c64a;
                    }
                    if (iVar13 == 0x7ffffffe) {
                      iVar6 = iVar6 + 1;
                      iVar13 = 1;
                      uVar2 = uVar8;
                      if (uVar15 <= uVar8) {
                        uVar2 = uVar15;
                      }
                      cVar12 = '\0';
                      goto LAB_0023c222;
                    }
                    break;
                  }
                } while (uVar9 < uVar16);
              }
              cVar12 = -1;
              iVar13 = -1;
LAB_0023c222:
              iVar4 = iVar4 + 1;
              if (iVar4 == 0x10) goto LAB_0023c4fa;
              bVar5 = cVar12 + cVar1 ^ 0xff;
            }
            else {
              uVar2 = uVar2 + (local_48 - iVar13);
              iVar13 = (LZCOUNT(uVar3 | 1) + -1 << iVar14) + (uVar3 >> (uVar8 & 0xff));
              if (uVar15 <= uVar2) {
                uVar2 = uVar15;
              }
LAB_0023c4de:
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + (iVar13 + 1 >> 1);
              if (iVar4 == 0x10) {
LAB_0023c4fa:
                iVar6 = iVar6 >> 1;
                iVar4 = 8;
              }
              if (iVar13 == 0) {
                if (local_54 < 0) {
                  local_5c = local_5c + 1;
                  bVar5 = 0;
                  goto LAB_0023c256;
                }
                uVar3 = *(uint *)((int)param_6 + (uVar2 >> 3));
                uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18) << (uVar2 & 7);
                iVar7 = LZCOUNT(uVar3 | 1);
                if ((int)(0x1dU - iVar7) < 7) {
                  if ((int)uVar3 < 0) {
                    uVar8 = uVar2 + 1;
                    if (uVar15 <= uVar2 + 1) {
                      uVar8 = uVar15;
                    }
                    iVar7 = 0;
LAB_0023c7b6:
                    iVar7 = iVar7 + ((uVar3 & 0x7fffffff) >> 0x1d);
                    uVar2 = uVar8 + 2;
                    if (uVar15 <= uVar8 + 2) {
                      uVar2 = uVar15;
                    }
                    goto LAB_0023c5c6;
                  }
                  iVar7 = 0;
                  uVar9 = uVar2;
                  do {
                    if (uVar16 <= uVar9) goto LAB_0023c67a;
                    uVar9 = uVar9 + 1;
                    iVar7 = iVar7 + 1;
                    if (uVar15 <= uVar9) {
                      uVar9 = uVar15;
                    }
                    uVar3 = *(uint *)((int)param_6 + (uVar9 >> 3));
                    uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar9 & 7);
                    uVar8 = ~uVar3 >> 0x1f;
                    if (iVar7 == 0x7fffffff) {
                      uVar8 = 0;
                    }
                  } while (uVar8 != 0);
                  uVar8 = uVar9 + 1;
                  if (uVar15 <= uVar9 + 1) {
                    uVar8 = uVar15;
                  }
                  if (iVar7 < 0x7ffffffe) {
                    iVar7 = iVar7 * 4;
                    goto LAB_0023c7b6;
                  }
                  if (iVar7 == 0x7ffffffe) {
                    iVar7 = 1;
                    uVar2 = uVar8;
                    if (uVar15 <= uVar8) {
                      uVar2 = uVar15;
                    }
                  }
                  else {
LAB_0023c67a:
                    iVar7 = -1;
                  }
                }
                else {
                  uVar2 = uVar2 + iVar7 + 3;
                  iVar7 = (uVar3 >> (0x1dU - iVar7 & 0xff)) + (iVar7 + -1) * 4;
                  if (uVar15 <= uVar2) {
                    uVar2 = uVar15;
                  }
LAB_0023c5c6:
                  if (1 < iVar7) {
                    bVar5 = 0;
                    local_54 = local_54 + iVar7 + 1;
                    goto LAB_0023c256;
                  }
                }
                local_54 = local_54 + -3;
                bVar5 = 0;
                goto LAB_0023c256;
              }
              bVar5 = (byte)((iVar13 << 0x1f) >> 0x1f) ^ (char)(iVar13 >> 1) + cVar1;
            }
            if (local_5c != 0) {
              if (local_5c < 3) {
                local_54 = local_54 + -3;
              }
              else {
                local_54 = local_54 + local_5c;
              }
              local_5c = 0;
            }
          }
          else {
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + -1;
            if (iVar4 == 0x10) {
              iVar6 = iVar6 >> 1;
              bVar5 = 0;
              iVar4 = 8;
            }
            else {
              bVar5 = 0;
            }
          }
LAB_0023c256:
          uVar9 = (uint)(byte)pcVar19[-param_5];
          uVar8 = (uint)(byte)pcVar19[-3];
          uVar3 = (uVar9 + uVar8) - (uint)(byte)pcVar19[-3 - param_5];
          if ((int)uVar3 < (int)uVar9) {
            if (((int)uVar3 < (int)uVar8) && (uVar3 = uVar9, uVar8 <= uVar9)) {
              uVar3 = uVar8;
            }
          }
          else if (((int)uVar8 < (int)uVar3) && (uVar3 = uVar9, uVar9 < uVar8)) {
            uVar3 = uVar8;
          }
          pcVar20 = pcVar19 + 3;
          *pcVar19 = bVar5 + (char)uVar3;
          pcVar19 = pcVar20;
        } while (local_60 != pcVar20);
      }
      local_44 = local_44 + param_5;
      local_3c = local_3c + 1;
      local_60 = local_60 + param_5;
    } while (local_3c != param_4);
  }
  return (int)(uVar2 + 7) >> 3;
}
