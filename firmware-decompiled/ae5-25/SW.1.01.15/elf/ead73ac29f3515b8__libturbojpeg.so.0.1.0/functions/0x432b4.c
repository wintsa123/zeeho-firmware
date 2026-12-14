// 功能：实现 tjDecompressToYUV2：处理相关业务逻辑；调用 builtin_strncpy、_setjmp、FUN_0004a358、FUN_00022330、FUN_0003efa0，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecompressToYUV2
// 地址：0x432b4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecompressToYUV2(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                  uint param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_48;
  undefined8 local_44;
  uint local_38;
  undefined8 local_34;

  if (param_1 == 0) {
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
  }
  else {
    *(undefined4 *)(param_1 + 0x55c) = 0;
    iVar7 = param_1 + 0x178;
    if (param_3 != 0 && param_2 != 0) {
      uVar8 = param_5 >> 0x1f;
      if (param_4 == 0) {
        uVar8 = 1;
      }
      if ((int)param_6 < 1) {
        uVar8 = 1;
      }
      if (uVar8 == 0) {
        uVar8 = param_7 >> 0x1f;
        if ((param_6 - 1 & param_6) != 0) {
          uVar8 = 1;
        }
        if (uVar8 == 0) {
          iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          FUN_0004a358(iVar7,param_2,param_3);
          FUN_00022330(iVar7,1);
          iVar7 = FUN_0003efa0(iVar7);
          if (iVar7 < 0) {
            memcpy(s_No_error_000621c8,
                   "tjDecompressToYUV2(): Could not determine subsampling type for JPEG image",0x4a)
            ;
            return 0xffffffff;
          }
          uVar8 = *(uint *)(param_1 + 0x194);
          uVar9 = *(uint *)(param_1 + 0x198);
          if (param_5 == 0) {
            param_5 = uVar8;
          }
          if (param_7 == 0) {
            param_7 = uVar9;
          }
          bVar13 = SBORROW4(param_7,uVar9 * 2);
          iVar1 = param_7 + uVar9 * -2;
          if ((int)(uVar9 * 2) <= (int)param_7) {
            bVar13 = SBORROW4(param_5,uVar8 * 2);
            iVar1 = param_5 + uVar8 * -2;
          }
          if (iVar1 < 0 != bVar13) {
            iVar1 = uVar8 * 0xf + 7;
            if (iVar1 < 0) {
              iVar1 = uVar8 * 0xf + 0xe;
            }
            iVar3 = uVar9 * 0xf + 7;
            if (iVar3 < 0) {
              iVar3 = uVar9 * 0xf + 0xe;
            }
            if ((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar1 >> 3) {
              iVar1 = uVar8 * 7;
              iVar3 = uVar9 * 7;
              iVar10 = iVar1 + 6;
              if (-1 < iVar1 + 3) {
                iVar10 = iVar1 + 3;
              }
              iVar4 = iVar3 + 6;
              if (-1 < iVar3 + 3) {
                iVar4 = iVar3 + 3;
              }
              if ((int)param_7 < iVar4 >> 2 || (int)param_5 < iVar10 >> 2) {
                iVar10 = uVar8 * 0xd + 7;
                if (iVar10 < 0) {
                  iVar10 = uVar8 * 0xd + 0xe;
                }
                iVar4 = uVar9 * 0xd + 7;
                if (iVar4 < 0) {
                  iVar4 = uVar9 * 0xd + 0xe;
                }
                if ((int)param_7 < iVar4 >> 3 || (int)param_5 < iVar10 >> 3) {
                  iVar10 = uVar8 * 3;
                  iVar4 = uVar9 * 3;
                  if ((int)param_7 < (iVar4 + 1) / 2 || (int)param_5 < (iVar10 + 1) / 2) {
                    iVar11 = uVar8 * 0xb + 7;
                    if (iVar11 < 0) {
                      iVar11 = uVar8 * 0xb + 0xe;
                    }
                    iVar5 = uVar9 * 0xb + 7;
                    if (iVar5 < 0) {
                      iVar5 = uVar9 * 0xb + 0xe;
                    }
                    if ((int)param_7 < iVar5 >> 3 || (int)param_5 < iVar11 >> 3) {
                      iVar11 = uVar8 * 5;
                      iVar5 = uVar9 * 5;
                      iVar6 = iVar11 + 6;
                      if (-1 < iVar11 + 3) {
                        iVar6 = iVar11 + 3;
                      }
                      iVar12 = iVar5 + 6;
                      if (-1 < iVar5 + 3) {
                        iVar12 = iVar5 + 3;
                      }
                      if ((int)param_7 < iVar12 >> 2 || (int)param_5 < iVar6 >> 2) {
                        iVar6 = uVar8 * 9 + 7;
                        if (iVar6 < 0) {
                          iVar6 = uVar8 * 9 + 0xe;
                        }
                        iVar12 = uVar9 * 9 + 7;
                        if (iVar12 < 0) {
                          iVar12 = uVar9 * 9 + 0xe;
                        }
                        if ((int)param_7 < iVar12 >> 3 || (int)param_5 < iVar6 >> 3) {
                          bVar13 = SBORROW4(param_5,uVar8);
                          iVar6 = param_5 - uVar8;
                          if ((int)uVar8 <= (int)param_5) {
                            bVar13 = SBORROW4(param_7,uVar9);
                            iVar6 = param_7 - uVar9;
                          }
                          if (iVar6 < 0 != bVar13) {
                            iVar6 = iVar1 + 7;
                            if (iVar1 + 7 < 0) {
                              iVar6 = iVar1 + 0xe;
                            }
                            iVar1 = iVar3 + 7;
                            if (iVar3 + 7 < 0) {
                              iVar1 = iVar3 + 0xe;
                            }
                            if ((int)param_7 < iVar1 >> 3 || (int)param_5 < iVar6 >> 3) {
                              iVar1 = iVar10 + 6;
                              if (-1 < iVar10 + 3) {
                                iVar1 = iVar10 + 3;
                              }
                              iVar3 = iVar4 + 6;
                              if (-1 < iVar4 + 3) {
                                iVar3 = iVar4 + 3;
                              }
                              if ((int)param_7 < iVar3 >> 2 || (int)param_5 < iVar1 >> 2) {
                                iVar1 = iVar11 + 7;
                                if (iVar11 + 7 < 0) {
                                  iVar1 = iVar11 + 0xe;
                                }
                                iVar3 = iVar5 + 7;
                                if (iVar5 + 7 < 0) {
                                  iVar3 = iVar5 + 0xe;
                                }
                                if (((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar1 >> 3) &&
                                   ((int)param_7 < (int)(uVar9 + 1) / 2 ||
                                    (int)param_5 < (int)(uVar8 + 1) / 2)) {
                                  iVar1 = iVar10 + 7;
                                  if (iVar10 + 7 < 0) {
                                    iVar1 = iVar10 + 0xe;
                                  }
                                  iVar3 = iVar4 + 7;
                                  if (iVar4 + 7 < 0) {
                                    iVar3 = iVar4 + 0xe;
                                  }
                                  if ((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar1 >> 3) {
                                    iVar1 = uVar8 + 6;
                                    if (-1 < (int)(uVar8 + 3)) {
                                      iVar1 = uVar8 + 3;
                                    }
                                    iVar3 = uVar9 + 6;
                                    if (-1 < (int)(uVar9 + 3)) {
                                      iVar3 = uVar9 + 3;
                                    }
                                    if ((int)param_7 < iVar3 >> 2 || (int)param_5 < iVar1 >> 2) {
                                      iVar1 = uVar8 + 0xe;
                                      if (-1 < (int)(uVar8 + 7)) {
                                        iVar1 = uVar8 + 7;
                                      }
                                      iVar3 = uVar9 + 7;
                                      if ((int)(uVar9 + 7) < 0) {
                                        iVar3 = uVar9 + 0xe;
                                      }
                                      if ((int)param_7 < iVar3 >> 3 || (int)param_5 < iVar1 >> 3) {
                                        memcpy(s_No_error_000621c8,
                                               "tjDecompressToYUV2(): Could not scale down to desired image dimensions"
                                               ,0x47);
                                        return 0xffffffff;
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
          }
          iVar1 = tjPlaneWidth(0,param_5,iVar7);
          iVar3 = tjPlaneHeight(0,param_7,iVar7);
          local_38 = (iVar1 + param_6) - 1 & -param_6;
          local_48 = param_4;
          if (iVar7 == 3) {
            local_34 = 0;
            local_44 = 0;
          }
          else {
            iVar1 = tjPlaneWidth(1,param_5,iVar7);
            iVar7 = tjPlaneHeight(1,param_7,iVar7);
            iVar3 = local_38 * iVar3 + local_48;
            uVar8 = (param_6 + iVar1) - 1 & -param_6;
            local_34 = CONCAT44(uVar8,uVar8);
            local_44 = CONCAT44(iVar7 * uVar8 + iVar3,iVar3);
          }
          *(undefined4 *)(param_1 + 0x564) = 1;
          uVar2 = tjDecompressToYUVPlanes
                            (param_1,param_2,param_3,&local_48,param_5,&local_38,param_7,param_8);
          return uVar2;
        }
      }
    }
    builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
    s_No_error_000621c8_9._0_1_ = 'e';
    s_No_error_000621c8_9._1_1_ = 's';
    s_No_error_000621c8_9._2_1_ = 's';
    DAT_000621d4._0_1_ = 'T';
    DAT_000621d4._1_1_ = 'o';
    DAT_000621d4._2_1_ = 'Y';
    DAT_000621d4._3_1_ = 'U';
    DAT_000621d8._0_1_ = 'V';
    DAT_000621d8._1_1_ = '2';
    DAT_000621d8._2_1_ = '(';
    DAT_000621d8._3_1_ = ')';
    DAT_000621dc._0_1_ = ':';
    DAT_000621dc._1_1_ = ' ';
    DAT_000621dc._2_1_ = 'I';
    DAT_000621dc._3_1_ = 'n';
    DAT_000621e0._0_1_ = 'v';
    DAT_000621e0._1_1_ = 'a';
    DAT_000621e0._2_1_ = 'l';
    DAT_000621e0._3_1_ = 'i';
    DAT_000621e4._0_1_ = 'd';
    DAT_000621e4._1_1_ = ' ';
    DAT_000621e4._2_1_ = 'a';
    DAT_000621e4._3_1_ = 'r';
    DAT_000621e8._0_1_ = 'g';
    DAT_000621e8._1_1_ = 'u';
    DAT_000621e8._2_1_ = 'm';
    DAT_000621e8._3_1_ = 'e';
    DAT_000621ec._0_2_ = 0x746e;
    DAT_000621ec._2_1_ = 0;
  }
  return 0xffffffff;
}
