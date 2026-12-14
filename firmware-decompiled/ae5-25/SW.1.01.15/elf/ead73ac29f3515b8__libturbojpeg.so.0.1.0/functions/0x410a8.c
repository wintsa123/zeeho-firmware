// 功能：实现 tjDecompress2：处理相关业务逻辑；调用 builtin_strncpy、memcpy、putenv、_setjmp、FUN_0004a358，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecompress2
// 地址：0x410a8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecompress2(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,uint param_7
             ,uint param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 local_44;
  undefined8 *local_3c;

  local_44 = 0;
  local_3c = (undefined8 *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  iVar5 = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1e) {
    local_44 = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecompress2(): Instance has not been initialized for decompression",0x45);
    goto LAB_00041110;
  }
  if (param_3 != 0 && param_2 != 0) {
    uVar7 = param_5 >> 0x1f;
    if (param_4 == 0) {
      uVar7 = 1;
    }
    if (((uVar7 == 0) && (-1 < (int)(param_6 | param_7))) && (param_8 < 0xc)) {
      if ((int)(param_9 << 0x1c) < 0) {
        putenv("JSIMD_FORCEMMX=1");
      }
      else if ((int)(param_9 << 0x1b) < 0) {
        putenv("JSIMD_FORCESSE=1");
      }
      else if ((int)(param_9 << 0x1a) < 0) {
        putenv("JSIMD_FORCESSE2=1");
      }
      iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
      if (iVar3 != 0) {
        local_44 = 0xffffffff;
        goto LAB_00041110;
      }
      FUN_0004a358(iVar5,param_2,param_3);
      FUN_00022330(iVar5,1);
      iVar3 = FUN_0003f3fc(param_1 + 0x1a4,param_1 + 0x1c0,param_8,param_9);
      if (iVar3 == -1) {
        local_44 = 0xffffffff;
        goto LAB_00041110;
      }
      if ((int)(param_9 << 0x17) < 0) {
        *(undefined4 *)(param_1 + 0x1c4) = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x194);
      uVar8 = *(uint *)(param_1 + 0x198);
      if (param_5 == 0) {
        param_5 = uVar7;
      }
      if (param_7 == 0) {
        param_7 = uVar8;
      }
      bVar18 = SBORROW4(param_5,uVar7 * 2);
      iVar3 = param_5 + uVar7 * -2;
      if ((int)(uVar7 * 2) <= (int)param_5) {
        bVar18 = SBORROW4(param_7,uVar8 * 2);
        iVar3 = param_7 + uVar8 * -2;
      }
      if (iVar3 < 0 == bVar18) {
        uVar9 = 1;
        uVar13 = 2;
      }
      else {
        iVar3 = uVar7 * 0xf + 7;
        if (iVar3 < 0) {
          iVar3 = uVar7 * 0xf + 0xe;
        }
        iVar10 = uVar8 * 0xf + 7;
        iVar4 = uVar8 * 0xf + 0xe;
        if (-1 < iVar10) {
          iVar4 = iVar10;
        }
        if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
          iVar3 = uVar7 * 7;
          iVar4 = uVar8 * 7;
          iVar10 = iVar3 + 6;
          if (-1 < iVar3 + 3) {
            iVar10 = iVar3 + 3;
          }
          iVar14 = iVar4 + 6;
          if (-1 < iVar4 + 3) {
            iVar14 = iVar4 + 3;
          }
          if ((int)param_7 < iVar14 >> 2 || (int)param_5 < iVar10 >> 2) {
            uVar13 = 0xd;
            iVar14 = uVar7 * 0xd + 7;
            iVar10 = uVar7 * 0xd + 0xe;
            if (-1 < iVar14) {
              iVar10 = iVar14;
            }
            iVar16 = uVar8 * 0xd + 7;
            iVar14 = uVar8 * 0xd + 0xe;
            if (-1 < iVar16) {
              iVar14 = iVar16;
            }
            if ((int)param_7 < iVar14 >> 3 || (int)param_5 < iVar10 >> 3) {
              iVar10 = uVar7 * 3;
              iVar14 = uVar8 * 3;
              if ((int)param_7 < (iVar14 + 1) / 2 || (int)param_5 < (iVar10 + 1) / 2) {
                uVar13 = 0xb;
                iVar15 = uVar7 * 0xb + 7;
                iVar16 = uVar7 * 0xb + 0xe;
                if (-1 < iVar15) {
                  iVar16 = iVar15;
                }
                iVar17 = uVar8 * 0xb + 7;
                iVar15 = uVar8 * 0xb + 0xe;
                if (-1 < iVar17) {
                  iVar15 = iVar17;
                }
                if (iVar15 >> 3 <= (int)param_7 && iVar16 >> 3 <= (int)param_5) goto LAB_0004158a;
                iVar16 = uVar7 * 5;
                iVar15 = uVar8 * 5;
                iVar17 = iVar16 + 6;
                if (-1 < iVar16 + 3) {
                  iVar17 = iVar16 + 3;
                }
                iVar12 = iVar15 + 6;
                if (-1 < iVar15 + 3) {
                  iVar12 = iVar15 + 3;
                }
                if ((int)param_7 < iVar12 >> 2 || (int)param_5 < iVar17 >> 2) {
                  iVar12 = uVar7 * 9 + 7;
                  iVar17 = uVar7 * 9 + 0xe;
                  if (-1 < iVar12) {
                    iVar17 = iVar12;
                  }
                  iVar11 = uVar8 * 9 + 7;
                  iVar12 = uVar8 * 9 + 0xe;
                  if (-1 < iVar11) {
                    iVar12 = iVar11;
                  }
                  if ((int)param_7 < iVar12 >> 3 || (int)param_5 < iVar17 >> 3) {
                    bVar18 = SBORROW4(param_5,uVar7);
                    iVar17 = param_5 - uVar7;
                    if ((int)uVar7 <= (int)param_5) {
                      bVar18 = SBORROW4(param_7,uVar8);
                      iVar17 = param_7 - uVar8;
                    }
                    if (iVar17 < 0 == bVar18) {
                      uVar9 = 1;
                      uVar13 = 1;
                    }
                    else {
                      iVar17 = iVar3 + 7;
                      if (iVar3 + 7 < 0) {
                        iVar17 = iVar3 + 0xe;
                      }
                      iVar3 = iVar4 + 7;
                      if (iVar4 + 7 < 0) {
                        iVar3 = iVar4 + 0xe;
                      }
                      if ((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar17 >> 3) {
                        iVar3 = iVar10 + 6;
                        if (-1 < iVar10 + 3) {
                          iVar3 = iVar10 + 3;
                        }
                        iVar4 = iVar14 + 6;
                        if (-1 < iVar14 + 3) {
                          iVar4 = iVar14 + 3;
                        }
                        if ((int)param_7 < iVar4 >> 2 || (int)param_5 < iVar3 >> 2) {
                          iVar3 = iVar16 + 7;
                          if (iVar16 + 7 < 0) {
                            iVar3 = iVar16 + 0xe;
                          }
                          iVar4 = iVar15 + 7;
                          if (iVar15 + 7 < 0) {
                            iVar4 = iVar15 + 0xe;
                          }
                          if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                            if ((int)param_7 < (int)(uVar8 + 1) / 2 ||
                                (int)param_5 < (int)(uVar7 + 1) / 2) {
                              iVar3 = iVar10 + 0xe;
                              if (-1 < iVar10 + 7) {
                                iVar3 = iVar10 + 7;
                              }
                              iVar4 = iVar14 + 0xe;
                              if (-1 < iVar14 + 7) {
                                iVar4 = iVar14 + 7;
                              }
                              if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                                iVar3 = uVar7 + 6;
                                if (-1 < (int)(uVar7 + 3)) {
                                  iVar3 = uVar7 + 3;
                                }
                                iVar4 = uVar8 + 6;
                                if (-1 < (int)(uVar8 + 3)) {
                                  iVar4 = uVar8 + 3;
                                }
                                if ((int)param_7 < iVar4 >> 2 || (int)param_5 < iVar3 >> 2) {
                                  iVar3 = uVar7 + 0xe;
                                  if (-1 < (int)(uVar7 + 7)) {
                                    iVar3 = uVar7 + 7;
                                  }
                                  iVar4 = uVar8 + 0xe;
                                  if (-1 < (int)(uVar8 + 7)) {
                                    iVar4 = uVar8 + 7;
                                  }
                                  if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar3 >> 3) {
                                    local_44 = 0xffffffff;
                                    memcpy(s_No_error_000621c8,
                                           "tjDecompress2(): Could not scale down to desired image dimensions"
                                           ,0x42);
                                    goto LAB_00041110;
                                  }
                                  uVar9 = 8;
                                  uVar13 = 1;
                                }
                                else {
                                  uVar9 = 4;
                                  uVar13 = 1;
                                }
                              }
                              else {
                                uVar9 = 8;
                                uVar13 = 3;
                              }
                            }
                            else {
                              uVar9 = 2;
                              uVar13 = 1;
                            }
                          }
                          else {
                            uVar9 = 8;
                            uVar13 = 5;
                          }
                        }
                        else {
                          uVar9 = 4;
                          uVar13 = 3;
                        }
                      }
                      else {
                        uVar9 = 8;
                        uVar13 = 7;
                      }
                    }
                  }
                  else {
                    uVar9 = 8;
                    uVar13 = 9;
                  }
                }
                else {
                  uVar9 = 4;
                  uVar13 = 5;
                }
              }
              else {
                uVar9 = 2;
                uVar13 = 3;
              }
            }
            else {
LAB_0004158a:
              uVar9 = 8;
            }
          }
          else {
            uVar9 = 4;
            uVar13 = 7;
          }
        }
        else {
          uVar9 = 8;
          uVar13 = 0xf;
        }
      }
      *(undefined4 *)(param_1 + 0x1ac) = uVar9;
      *(undefined4 *)(param_1 + 0x1a8) = uVar13;
      FUN_000224fc(iVar5);
      if (param_6 == 0) {
        param_6 = *(int *)(&DAT_00051918 + param_8 * 4) * *(int *)(param_1 + 0x1e8);
      }
      uVar7 = *(uint *)(param_1 + 0x1ec);
      local_3c = malloc(uVar7 << 2);
      if (local_3c == (undefined8 *)0x0) {
        local_44 = 0xffffffff;
        builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
        s_No_error_000621c8_9._0_1_ = 'e';
        s_No_error_000621c8_9._1_1_ = 's';
        s_No_error_000621c8_9._2_1_ = 's';
        DAT_000621d4._0_1_ = '2';
        DAT_000621d4._1_1_ = '(';
        DAT_000621d4._2_1_ = ')';
        DAT_000621d4._3_1_ = ':';
        DAT_000621d8._0_1_ = ' ';
        DAT_000621d8._1_1_ = 'M';
        DAT_000621d8._2_1_ = 'e';
        DAT_000621d8._3_1_ = 'm';
        DAT_000621dc._0_1_ = 'o';
        DAT_000621dc._1_1_ = 'r';
        DAT_000621dc._2_1_ = 'y';
        DAT_000621dc._3_1_ = ' ';
        DAT_000621e0._0_1_ = 'a';
        DAT_000621e0._1_1_ = 'l';
        DAT_000621e0._2_1_ = 'l';
        DAT_000621e0._3_1_ = 'o';
        DAT_000621e4._0_1_ = 'c';
        DAT_000621e4._1_1_ = 'a';
        DAT_000621e4._2_1_ = 't';
        DAT_000621e4._3_1_ = 'i';
        DAT_000621e8._0_1_ = 'o';
        DAT_000621e8._1_1_ = 'n';
        DAT_000621e8._2_1_ = ' ';
        DAT_000621e8._3_1_ = 'f';
        DAT_000621ec._0_1_ = 'a';
        DAT_000621ec._1_1_ = 'i';
        DAT_000621ec._2_1_ = 'l';
        DAT_000621ec._3_1_ = 'u';
        DAT_000621f0._0_2_ = 0x6572;
        DAT_000621f0._2_1_ = 0;
        goto LAB_00041110;
      }
      if (0 < (int)uVar7) {
        if ((param_9 & 2) == 0) {
          uVar8 = 0;
          if (2 < uVar7 - 1) {
            auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar1._0_8_ = 0x400000004;
            auVar20._8_8_ = 0x300000002;
            auVar20._0_8_ = 0x100000000;
            auVar2._8_8_ = CONCAT44(param_6,param_6);
            auVar2._0_8_ = CONCAT44(param_6,param_6);
            uVar8 = 0;
            puVar6 = local_3c;
            do {
              uVar8 = uVar8 + 1;
              auVar19 = VectorAdd(auVar20,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
              auVar20 = VectorMultiplyAccumulate(auVar2,auVar20,4,0);
              *puVar6 = auVar20._0_8_;
              puVar6[1] = auVar20._8_8_;
              puVar6 = puVar6 + 2;
              auVar20 = auVar19;
            } while (uVar7 >> 2 != uVar8);
            uVar8 = uVar7 & 0xfffffffc;
            if ((uVar7 & 3) == 0) goto LAB_0004165e;
          }
          *(uint *)((int)local_3c + uVar8 * 4) = param_4 + param_6 * uVar8;
          if ((int)(uVar8 + 1) < (int)uVar7) {
            iVar3 = param_6 * uVar8 + param_6;
            *(int *)((int)local_3c + uVar8 * 4 + 4) = param_4 + iVar3;
            if ((int)(uVar8 + 2) < (int)uVar7) {
              *(uint *)((int)local_3c + uVar8 * 4 + 8) = param_4 + iVar3 + param_6;
            }
          }
        }
        else {
          iVar3 = 0;
          uVar8 = uVar7;
          do {
            uVar8 = uVar8 - 1;
            *(uint *)((int)local_3c + iVar3) = uVar8 * param_6 + param_4;
            iVar3 = iVar3 + 4;
          } while (uVar8 != 0);
        }
      }
LAB_0004165e:
      while( true ) {
        uVar8 = *(uint *)(param_1 + 0x204);
        if (uVar7 <= uVar8) break;
        FUN_000226f0(iVar5,(void *)((int)local_3c + uVar8 * 4),uVar7 - uVar8);
        uVar7 = *(uint *)(param_1 + 0x1ec);
      }
      FUN_000223bc(iVar5);
      goto LAB_00041110;
    }
  }
  local_44 = 0xffffffff;
  builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
  s_No_error_000621c8_9._0_1_ = 'e';
  s_No_error_000621c8_9._1_1_ = 's';
  s_No_error_000621c8_9._2_1_ = 's';
  DAT_000621d4._0_1_ = '2';
  DAT_000621d4._1_1_ = '(';
  DAT_000621d4._2_1_ = ')';
  DAT_000621d4._3_1_ = ':';
  DAT_000621d8._0_1_ = ' ';
  DAT_000621d8._1_1_ = 'I';
  DAT_000621d8._2_1_ = 'n';
  DAT_000621d8._3_1_ = 'v';
  DAT_000621dc._0_1_ = 'a';
  DAT_000621dc._1_1_ = 'l';
  DAT_000621dc._2_1_ = 'i';
  DAT_000621dc._3_1_ = 'd';
  DAT_000621e0._0_1_ = ' ';
  DAT_000621e0._1_1_ = 'a';
  DAT_000621e0._2_1_ = 'r';
  DAT_000621e0._3_1_ = 'g';
  DAT_000621e4._0_1_ = 'u';
  DAT_000621e4._1_1_ = 'm';
  DAT_000621e4._2_1_ = 'e';
  DAT_000621e4._3_1_ = 'n';
  DAT_000621e8 = CONCAT22(DAT_000621e8._2_2_,0x74);
LAB_00041110:
  if (200 < *(int *)(param_1 + 0x18c)) {
    thunk_FUN_0001eee0(iVar5);
  }
  if (local_3c != (undefined8 *)0x0) {
    free(local_3c);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    return local_44;
  }
  return 0xffffffff;
}
