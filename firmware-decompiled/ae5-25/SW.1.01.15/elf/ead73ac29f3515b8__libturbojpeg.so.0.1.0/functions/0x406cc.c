// 功能：实现 tjCompressFromYUVPlanes：转换、编码或序列化数据；调用 builtin_strncpy、memcpy、_setjmp、putenv、tjBufSize，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjCompressFromYUVPlanes
// 地址：0x406cc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjCompressFromYUVPlanes
          (int param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
          undefined4 *param_8,uint param_9,int param_10)

{
  undefined8 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  size_t sVar14;
  void *pvVar15;
  int iVar16;
  int iVar17;
  size_t sVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  void *pvVar23;
  int iVar24;
  size_t *psVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  bool bVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  int *local_1d4;
  undefined4 local_1d0;
  void *local_1c4;
  int local_1c0;
  size_t local_1b4;
  int *local_19c;
  int iStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  size_t asStack_118 [10];
  uint auStack_f0 [10];
  size_t local_c8 [9];
  uint uStack_a4;
  uint local_a0 [9];
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_50 [11];

  local_1d0 = 0;
  local_1b4 = 0;
  bVar2 = false;
  local_1c4 = (void *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x55c) = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_60 = 0;
  local_58 = 0;
  local_130 = 0;
  local_128 = 0;
  local_120 = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1f) {
    local_1d0 = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjCompressFromYUVPlanes(): Instance has not been initialized for compression",0x4d);
    iVar16 = *(int *)(param_1 + 0x14);
    goto joined_r0x000407c0;
  }
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
LAB_0004074e:
    local_1d0 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjCompres",9);
    s_No_error_000621c8_9._0_1_ = 's';
    s_No_error_000621c8_9._1_1_ = 'F';
    s_No_error_000621c8_9._2_1_ = 'r';
    DAT_000621d4._0_1_ = 'o';
    DAT_000621d4._1_1_ = 'm';
    DAT_000621d4._2_1_ = 'Y';
    DAT_000621d4._3_1_ = 'U';
    DAT_000621d8._0_1_ = 'V';
    DAT_000621d8._1_1_ = 'P';
    DAT_000621d8._2_1_ = 'l';
    DAT_000621d8._3_1_ = 'a';
    DAT_000621dc._0_1_ = 'n';
    DAT_000621dc._1_1_ = 'e';
    DAT_000621dc._2_1_ = 's';
    DAT_000621dc._3_1_ = '(';
    DAT_000621e0._0_1_ = ')';
    DAT_000621e0._1_1_ = ':';
    DAT_000621e0._2_1_ = ' ';
    DAT_000621e0._3_1_ = 'I';
    DAT_000621e4._0_1_ = 'n';
    DAT_000621e4._1_1_ = 'v';
    DAT_000621e4._2_1_ = 'a';
    DAT_000621e4._3_1_ = 'l';
    DAT_000621e8._0_1_ = 'i';
    DAT_000621e8._1_1_ = 'd';
    DAT_000621e8._2_1_ = ' ';
    DAT_000621e8._3_1_ = 'a';
    DAT_000621ec._0_1_ = 'r';
    DAT_000621ec._1_1_ = 'g';
    DAT_000621ec._2_1_ = 'u';
    DAT_000621ec._3_1_ = 'm';
    DAT_000621f0._0_1_ = 'e';
    DAT_000621f0._1_1_ = 'n';
    DAT_000621f0._2_1_ = 't';
    DAT_000621f0._3_1_ = '\0';
  }
  else {
    iVar16 = param_5;
    if (0 < param_5) {
      iVar16 = param_3;
    }
    if ((((iVar16 < 1) || (5 < param_6 || param_7 == 0)) ||
        (param_8 == (undefined4 *)0x0 || 100 < param_9)) ||
       ((param_6 != 3 && ((param_2[1] == 0 || (param_2[2] == 0)))))) goto LAB_0004074e;
    iVar16 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
    if (iVar16 == 0) {
      *(int *)(param_1 + 0x1c) = param_3;
      *(int *)(param_1 + 0x20) = param_5;
      if (param_10 << 0x1c < 0) {
        putenv("JSIMD_FORCEMMX=1");
      }
      else if (param_10 << 0x1b < 0) {
        putenv("JSIMD_FORCESSE=1");
      }
      else if (param_10 << 0x1a < 0) {
        putenv("JSIMD_FORCESSE2=1");
      }
      bVar29 = param_10 << 0x15 < 0;
      if (bVar29) {
        uVar3 = tjBufSize(param_3,param_5,param_6);
        *param_8 = uVar3;
      }
      FUN_0004a188(param_1,param_7,param_8,!bVar29);
      iVar16 = FUN_0003f168(param_1,0,param_6,param_9,param_10);
      if (iVar16 == -1) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0xb0) = 1;
      FUN_00011a04(param_1);
      iVar16 = *(int *)(param_1 + 0x3c);
      if (0 < iVar16) {
        iVar12 = *(int *)(param_1 + 0x1c);
        iVar17 = *(int *)(param_1 + 0x20);
        param_2 = param_2 + -1;
        iVar28 = *(int *)(param_1 + 0xe8);
        iVar26 = *(int *)(param_1 + 0xec);
        iVar24 = *(int *)(param_1 + 0x44);
        iVar22 = 0;
        do {
          iVar13 = *(int *)(iVar24 + 0x20);
          iVar4 = *(int *)(iVar24 + 8);
          sVar18 = *(int *)(iVar24 + 0x1c) * 8;
          local_c8[iVar22] = sVar18;
          sVar5 = FUN_0004e488(iVar4 * (iVar12 + -1 + iVar28 & -iVar28),iVar28);
          iVar4 = *(int *)(iVar24 + 0xc);
          asStack_118[iVar22] = sVar5;
          uVar6 = FUN_0004e488((iVar17 + -1 + iVar26 & -iVar26) * iVar4,iVar26);
          uVar11 = iVar4 * 8;
          auStack_f0[iVar22] = uVar6;
          if (uVar6 != iVar13 << 3 || sVar18 != sVar5) {
            bVar2 = true;
          }
          local_1b4 = uVar11 * sVar18 + local_1b4;
          local_a0[iVar22] = uVar11;
          piVar7 = malloc(uVar6 * 4);
          asStack_118[iVar22 + -10] = (size_t)piVar7;
          if (piVar7 == (int *)0x0) goto LAB_00040cd6;
          param_2 = param_2 + 1;
          iVar4 = *param_2;
          if (0 < (int)uVar6) {
            if (param_4 == 0) {
              if (uVar6 - 1 < 6) {
                uVar11 = 0;
              }
              else {
                iVar13 = sVar5 + iVar4 + sVar5;
                iStack_144 = iVar13 + sVar5;
                auVar30._4_4_ = sVar5 + iVar4;
                auVar30._0_4_ = iVar4;
                auVar30._8_4_ = iVar13;
                auVar30._12_4_ = iStack_144;
                uVar1 = CONCAT44(sVar5 << 2,sVar5 << 2);
                auVar33._8_8_ = uVar1;
                auVar33._0_8_ = uVar1;
                piVar8 = piVar7;
                do {
                  auVar31 = VectorAdd(auVar30,auVar33,4);
                  *(longlong *)piVar8 = auVar30._0_8_;
                  *(longlong *)(piVar8 + 2) = auVar30._8_8_;
                  piVar8 = piVar8 + 4;
                  auVar30 = auVar31;
                } while (piVar8 != piVar7 + (uVar6 & 0xfffffffc));
                uVar11 = uVar6 & 0xfffffffc;
                iVar4 = uVar11 * sVar5 + iVar4;
                if (uVar6 == uVar11) goto LAB_0004096e;
              }
              piVar7[uVar11] = iVar4;
              if ((int)(uVar11 + 1) < (int)uVar6) {
                iVar13 = iVar4 + sVar5 + sVar5;
                piVar7[uVar11 + 1] = iVar4 + sVar5;
                if ((int)(uVar11 + 2) < (int)uVar6) {
                  piVar7[uVar11 + 2] = iVar13;
                  iVar13 = iVar13 + sVar5;
                  if ((int)(uVar11 + 3) < (int)uVar6) {
                    piVar7[uVar11 + 3] = iVar13;
                    iVar13 = iVar13 + sVar5;
                    if ((int)(uVar11 + 4) < (int)uVar6) {
                      piVar7[uVar11 + 4] = iVar13;
                      if ((int)(uVar11 + 5) < (int)uVar6) {
                        piVar7[uVar11 + 5] = iVar13 + sVar5;
                      }
                    }
                  }
                }
              }
            }
            else {
              sVar18 = *(size_t *)(param_4 + iVar22 * 4);
              piVar8 = piVar7;
              if (sVar18 == 0) {
                sVar18 = sVar5;
              }
              do {
                piVar9 = piVar8 + 1;
                *piVar8 = iVar4;
                iVar4 = iVar4 + sVar18;
                piVar8 = piVar9;
              } while (piVar9 != piVar7 + uVar6);
            }
          }
LAB_0004096e:
          iVar22 = iVar22 + 1;
          iVar24 = iVar24 + 0x54;
        } while (iVar22 != iVar16);
      }
      if (bVar2) {
        local_1c4 = malloc(local_1b4);
        if (local_1c4 == (void *)0x0) {
LAB_00040cd6:
          local_1d0 = 0xffffffff;
          builtin_strncpy(s_No_error_000621c8,"tjCompres",9);
          s_No_error_000621c8_9._0_1_ = 's';
          s_No_error_000621c8_9._1_1_ = 'F';
          s_No_error_000621c8_9._2_1_ = 'r';
          DAT_000621d4._0_1_ = 'o';
          DAT_000621d4._1_1_ = 'm';
          DAT_000621d4._2_1_ = 'Y';
          DAT_000621d4._3_1_ = 'U';
          DAT_000621d8._0_1_ = 'V';
          DAT_000621d8._1_1_ = 'P';
          DAT_000621d8._2_1_ = 'l';
          DAT_000621d8._3_1_ = 'a';
          DAT_000621dc._0_1_ = 'n';
          DAT_000621dc._1_1_ = 'e';
          DAT_000621dc._2_1_ = 's';
          DAT_000621dc._3_1_ = '(';
          DAT_000621e0._0_1_ = ')';
          DAT_000621e0._1_1_ = ':';
          DAT_000621e0._2_1_ = ' ';
          DAT_000621e0._3_1_ = 'M';
          DAT_000621e4._0_1_ = 'e';
          DAT_000621e4._1_1_ = 'm';
          DAT_000621e4._2_1_ = 'o';
          DAT_000621e4._3_1_ = 'r';
          DAT_000621e8._0_1_ = 'y';
          DAT_000621e8._1_1_ = ' ';
          DAT_000621e8._2_1_ = 'a';
          DAT_000621e8._3_1_ = 'l';
          DAT_000621ec._0_1_ = 'l';
          DAT_000621ec._1_1_ = 'o';
          DAT_000621ec._2_1_ = 'c';
          DAT_000621ec._3_1_ = 'a';
          DAT_000621f0._0_1_ = 't';
          DAT_000621f0._1_1_ = 'i';
          DAT_000621f0._2_1_ = 'o';
          DAT_000621f0._3_1_ = 'n';
          DAT_000621f4._0_1_ = ' ';
          DAT_000621f4._1_1_ = 'f';
          DAT_000621f4._2_1_ = 'a';
          DAT_000621f4._3_1_ = 'i';
          DAT_000621f8._0_1_ = 'l';
          DAT_000621f8._1_1_ = 'u';
          DAT_000621f8._2_1_ = 'r';
          DAT_000621f8._3_1_ = 'e';
          DAT_000621fc._0_1_ = 0;
          goto LAB_0004075e;
        }
        if (0 < iVar16) {
          puVar27 = &uStack_a4;
          puVar21 = &uStack_7c;
          psVar25 = local_c8;
          iVar22 = 0;
          pvVar23 = local_1c4;
          do {
            puVar27 = puVar27 + 1;
            uVar6 = *puVar27;
            puVar10 = malloc(uVar6 << 2);
            puVar21 = puVar21 + 1;
            *puVar21 = puVar10;
            if (puVar10 == (undefined8 *)0x0) goto LAB_00040cd6;
            if (0 < (int)uVar6) {
              sVar5 = *psVar25;
              if (uVar6 - 1 < 6) {
                uVar11 = 0;
                pvVar15 = pvVar23;
LAB_00040c54:
                *(void **)((int)puVar10 + uVar11 * 4) = pvVar15;
                if ((int)(uVar11 + 1) < (int)uVar6) {
                  iVar12 = (int)pvVar15 + sVar5 + sVar5;
                  *(size_t *)((int)puVar10 + uVar11 * 4 + 4) = (int)pvVar15 + sVar5;
                  if ((int)(uVar11 + 2) < (int)uVar6) {
                    iVar17 = iVar12 + sVar5;
                    *(int *)((int)puVar10 + uVar11 * 4 + 8) = iVar12;
                    if ((int)(uVar11 + 3) < (int)uVar6) {
                      *(int *)((int)puVar10 + uVar11 * 4 + 0xc) = iVar17;
                      iVar17 = iVar17 + sVar5;
                      if ((int)(uVar11 + 4) < (int)uVar6) {
                        *(int *)((int)puVar10 + uVar11 * 4 + 0x10) = iVar17;
                        if ((int)(uVar11 + 5) < (int)uVar6) {
                          *(size_t *)((int)puVar10 + uVar11 * 4 + 0x14) = iVar17 + sVar5;
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar12 = sVar5 + (int)pvVar23 + sVar5;
                auVar32._4_4_ = sVar5 + (int)pvVar23;
                auVar32._0_4_ = pvVar23;
                auVar32._8_4_ = iVar12;
                auVar32._12_4_ = iVar12 + sVar5;
                uVar1 = CONCAT44(sVar5 << 2,sVar5 << 2);
                auVar31._8_8_ = uVar1;
                auVar31._0_8_ = uVar1;
                puVar20 = puVar10;
                do {
                  auVar33 = VectorAdd(auVar32,auVar31,4);
                  *puVar20 = auVar32._0_8_;
                  puVar20[1] = auVar32._8_8_;
                  puVar20 = puVar20 + 2;
                  auVar32 = auVar33;
                } while (puVar20 != puVar10 + (uVar6 >> 2) * 2);
                uVar11 = uVar6 & 0xfffffffc;
                pvVar15 = (void *)(uVar11 * sVar5 + (int)pvVar23);
                if (uVar6 != uVar11) goto LAB_00040c54;
              }
              pvVar23 = (void *)(sVar5 * uVar6 + (int)pvVar23);
            }
            iVar22 = iVar22 + 1;
            psVar25 = psVar25 + 1;
          } while (iVar22 != iVar16);
        }
      }
      if (0 < *(int *)(param_1 + 0x20)) {
        iVar22 = *(int *)(param_1 + 0xec);
        local_1c0 = 0;
        while( true ) {
          if (0 < iVar16) {
            local_1d4 = local_50;
            psVar25 = local_c8;
            iVar16 = 0;
            do {
              iVar12 = FUN_0004e700(*(int *)(iVar16 * 0x54 + *(int *)(param_1 + 0x44) + 0xc) *
                                    local_1c0,iVar22);
              if (bVar2) {
                uVar19 = local_a0[iVar16];
                uVar11 = auStack_f0[iVar16] - iVar12;
                uVar6 = uVar19;
                if ((int)uVar11 <= (int)uVar19) {
                  uVar6 = uVar11;
                }
                if ((int)uVar6 < 1) {
                  local_19c = (int *)local_a0[iVar16 + 10];
                }
                else {
                  local_19c = (int *)local_a0[iVar16 + 10];
                  sVar5 = asStack_118[iVar16];
                  piVar7 = local_19c;
                  puVar21 = (undefined4 *)(asStack_118[iVar16 + -10] + iVar12 * 4);
                  do {
                    piVar8 = piVar7 + 1;
                    memcpy((void *)*piVar7,(void *)*puVar21,sVar5);
                    sVar14 = *psVar25;
                    sVar18 = sVar5;
                    if ((int)sVar5 < (int)sVar14) {
                      do {
                        *(undefined1 *)(*piVar7 + sVar18) = *(undefined1 *)(*piVar7 + (sVar5 - 1));
                        sVar18 = sVar18 + 1;
                      } while (sVar18 != sVar14);
                    }
                    piVar7 = piVar8;
                    puVar21 = puVar21 + 1;
                  } while (piVar8 != local_19c + uVar6);
                }
                if ((int)uVar11 < (int)uVar19) {
                  sVar5 = *psVar25;
                  piVar7 = local_19c + uVar11;
                  do {
                    piVar8 = piVar7 + 1;
                    memcpy((void *)*piVar7,(void *)local_19c[uVar11 + 0x3fffffff],sVar5);
                    piVar7 = piVar8;
                  } while (piVar8 != local_19c + uVar19);
                }
                iVar22 = *(int *)(param_1 + 0xec);
                *local_1d4 = (int)local_19c;
              }
              else {
                *local_1d4 = asStack_118[iVar16 + -10] + iVar12 * 4;
              }
              iVar16 = iVar16 + 1;
              psVar25 = psVar25 + 1;
              local_1d4 = local_1d4 + 1;
            } while (iVar16 < *(int *)(param_1 + 0x3c));
          }
          FUN_00011ae8(param_1,local_50,iVar22 << 3);
          iVar22 = *(int *)(param_1 + 0xec);
          local_1c0 = local_1c0 + iVar22 * 8;
          if (*(int *)(param_1 + 0x20) <= local_1c0) break;
          iVar16 = *(int *)(param_1 + 0x3c);
        }
      }
      FUN_0001186c(param_1);
    }
    else {
      local_1d0 = 0xffffffff;
    }
  }
LAB_0004075e:
  iVar16 = *(int *)(param_1 + 0x14);
joined_r0x000407c0:
  if (100 < iVar16) {
    thunk_FUN_0001eee0(param_1);
  }
  puVar21 = &uStack_7c;
  piVar7 = &iStack_144;
  do {
    puVar21 = puVar21 + 1;
    if ((void *)*puVar21 != (void *)0x0) {
      free((void *)*puVar21);
    }
    piVar7 = piVar7 + 1;
    if ((void *)*piVar7 != (void *)0x0) {
      free((void *)*piVar7);
    }
  } while ((undefined4 *)((int)&local_58 + 4) != puVar21);
  if (local_1c4 != (void *)0x0) {
    free(local_1c4);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    return local_1d0;
  }
  return 0xffffffff;
}
