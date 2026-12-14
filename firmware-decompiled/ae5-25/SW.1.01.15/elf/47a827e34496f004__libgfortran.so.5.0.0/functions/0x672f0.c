// 功能：实现 _gfortran_cshift1_8_char4：处理相关业务逻辑；调用 _gfortran_runtime_error、_gfortran_size0、FUN_000229a8、FUN_00022560、FUN_00022498，使用字符串 "Argument \'DIM\' is out of range in call to \…"，并访问全局量 LAB_000672bc，根据条件分支处理。
// 名称：_gfortran_cshift1_8_char4
// 地址：0x672f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_cshift1_8_char4
               (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int *param_5
               )

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  void *pvVar15;
  void *extraout_r2;
  void *extraout_r2_00;
  uint extraout_r2_01;
  size_t extraout_r2_02;
  undefined2 *puVar16;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  uint extraout_r2_07;
  uint extraout_r2_08;
  uint extraout_r2_09;
  uint extraout_r2_10;
  uint extraout_r2_11;
  uint extraout_r2_12;
  uint extraout_r2_13;
  uint extraout_r2_14;
  size_t sVar17;
  size_t sVar18;
  uint extraout_r2_15;
  uint extraout_r2_16;
  uint uVar19;
  int *piVar20;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  int iVar21;
  int iVar22;
  uint extraout_r3_15;
  uint extraout_r3_16;
  void *__src;
  int *piVar23;
  undefined1 *__src_00;
  void *pvVar24;
  size_t *psVar25;
  undefined1 *puVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  void *pvVar30;
  size_t *psVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  void *pvVar34;
  undefined2 *__dest;
  undefined4 *puVar35;
  undefined8 *__dest_00;
  undefined4 uVar36;
  undefined4 uVar37;
  int iVar38;
  undefined1 *__dest_01;
  uint *puVar39;
  undefined2 *puVar40;
  int *piVar41;
  int iVar42;
  bool bVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint uStack_238;
  int iStack_234;
  int iStack_228;
  int iStack_214;
  int iStack_210;
  int iStack_20c;
  int aiStack_208 [15];
  int aiStack_1cc [5];
  char *pcStack_1b8;
  size_t *psStack_1b0;
  int iStack_1ac;
  void *pvStack_1a8;
  int iStack_1a4;
  size_t sStack_1a0;
  int iStack_19c;
  uint uStack_198;
  size_t sStack_194;
  void *pvStack_190;
  int aiStack_18c [4];
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  size_t sStack_16c;
  void *pvStack_168;
  uint uStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  size_t asStack_154 [15];
  size_t asStack_118 [15];
  int aiStack_dc [15];
  int aiStack_a0 [15];
  int aiStack_64 [16];

  if (param_5 == (int *)0x0) {
    iVar38 = 0;
  }
  else {
    iVar38 = *param_5 + -1;
    if (iVar38 < 0) goto LAB_000672bc;
  }
  if (*(char *)(param_3 + 4) <= iVar38) {
LAB_000672bc:
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Argument \'DIM\' is out of range in call to \'CSHIFT\'");
  }
  sStack_1a0 = param_3[2];
  iVar4 = _gfortran_size0(param_3);
  if (*param_1 == 0) {
    iVar6 = FUN_000229a8(iVar4,sStack_1a0);
    cVar1 = *(char *)(param_3 + 4);
    *param_1 = iVar6;
    param_1[1] = 0;
    iVar6 = param_3[3];
    iVar21 = param_3[4];
    param_1[2] = param_3[2];
    param_1[3] = iVar6;
    param_1[4] = iVar21;
    if ('\0' < cVar1) {
      iVar6 = param_3[8] - param_3[7];
      iVar21 = 1;
      piVar20 = param_3 + 10;
      piVar23 = param_1;
      while( true ) {
        piVar23[7] = 0;
        piVar23[8] = iVar6;
        piVar23[6] = iVar21;
        if (param_1 + (short)cVar1 * 3 == piVar23 + 3) break;
        iVar21 = (piVar23[8] - piVar23[7]) * iVar21 + iVar21;
        iVar6 = piVar20[1] - *piVar20;
        piVar20 = piVar20 + 3;
        piVar23 = piVar23 + 3;
      }
    }
LAB_0006710a:
    if (DAT_000c49cc != 0) {
      pcStack_1b8 = "CSHIFT";
      FUN_00022560(param_4,param_3,iVar38,"SHIFT argument");
    }
  }
  else if (DAT_000c49cc != 0) {
    FUN_00022498(param_1,param_3,"return value","CSHIFT");
    goto LAB_0006710a;
  }
  if (iVar4 != 0) {
    iVar4 = param_3[2];
    uVar19 = iVar4 << 7 | (int)*(char *)((int)param_3 + 0x11) << 4;
    if (uVar19 == 0x230) {
      iVar38 = 0;
      if (param_5 != (int *)0x0) {
        iVar38 = *param_5 + -1;
      }
      iVar21 = 0;
      iVar4 = 1;
      iVar6 = (int)*(char *)(param_3 + 4);
      asStack_154[0] = 0;
      asStack_118[0] = 1;
      iStack_20c = 0;
      if (iVar6 < 1) {
        iVar28 = 1;
      }
      else {
        iVar7 = 0;
        puVar35 = param_3;
        iVar28 = iVar4;
        piVar20 = param_1;
        iVar4 = 1;
        do {
          if (iVar38 == iVar7) {
            iVar28 = piVar20[6];
            iVar4 = puVar35[6];
            if (iVar28 == 0) {
              iVar28 = 1;
            }
            iStack_20c = (puVar35[8] + 1) - puVar35[7];
            if (iVar4 == 0) {
              iVar4 = 1;
            }
          }
          else {
            iVar27 = param_4[iVar21 * 3 + 6];
            sVar17 = (puVar35[8] + 1) - puVar35[7];
            iVar42 = piVar20[6];
            aiStack_18c[iVar21 + -1] = iVar27;
            asStack_118[iVar21] = sVar17;
            asStack_154[iVar21] = 0;
            iVar22 = puVar35[6];
            aiStack_64[iVar21] = iVar27 * sVar17;
            aiStack_dc[iVar21] = iVar42 * sVar17;
            aiStack_208[iVar21] = iVar42;
            aiStack_a0[iVar21] = iVar22 * sVar17;
            aiStack_1cc[iVar21] = puVar35[6];
            iVar21 = iVar21 + 1;
          }
          iVar7 = iVar7 + 1;
          puVar35 = puVar35 + 3;
          piVar20 = piVar20 + 3;
        } while (iVar7 != iVar6);
      }
      sVar17 = asStack_118[0];
      iVar38 = aiStack_1cc[0];
      if (aiStack_1cc[0] == 0) {
        iVar38 = 1;
      }
      puVar35 = (undefined4 *)*param_1;
      iVar21 = aiStack_208[0];
      if (aiStack_208[0] == 0) {
        iVar21 = 1;
      }
      puVar39 = (uint *)*param_4;
      param_3 = (undefined4 *)*param_3;
      pvVar13 = pvStack_190;
      if (pvStack_190 == (void *)0x0) {
        pvVar13 = (void *)0x1;
      }
      if (puVar35 != (undefined4 *)0x0) {
        uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
        while( true ) {
          do {
            uVar19 = *puVar39;
            uVar29 = puVar39[1];
            uStack_238 = (uint)uVar44;
            iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
            if ((int)uVar29 < 0) {
              bVar43 = CARRY4(uStack_238,uVar19);
              uVar19 = uStack_238 + uVar19;
              uVar29 = iStack_234 + uVar29 + bVar43;
              if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                   (SBORROW4(uVar29,iStack_234) !=
                   SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) || ((int)uVar29 < 0))
              {
                __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                uVar19 = extraout_r2_09;
                uVar29 = extraout_r3_09;
                if ((int)extraout_r3_09 < 0) {
                  uVar19 = uStack_238 + extraout_r2_09;
                  uVar29 = iStack_234 + extraout_r3_09 + (uint)CARRY4(uStack_238,extraout_r2_09);
                }
              }
            }
            else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                     (SBORROW4(uVar29,iStack_234) !=
                     SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
              __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
              uVar19 = extraout_r2_10;
              uVar29 = extraout_r3_10;
            }
            if (iVar4 == 1 && iVar28 == 1) {
              memcpy(puVar35,param_3 + uVar19,(uStack_238 - uVar19) * 4);
              memcpy(puVar35 + (iStack_20c - uVar19),param_3,uVar19 * 4);
            }
            else {
              iVar7 = uStack_238 - uVar19;
              puVar5 = puVar35;
              if ((int)(uint)(iVar7 == 0) <=
                  (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                puVar12 = (undefined4 *)(iVar4 * 4 * uVar19 + (int)param_3);
                iVar22 = 0;
                do {
                  uVar32 = *puVar12;
                  iVar22 = iVar22 + 1;
                  puVar12 = puVar12 + iVar4;
                  *puVar5 = uVar32;
                  puVar5 = puVar5 + iVar28;
                } while (iVar7 != iVar22);
                puVar5 = (undefined4 *)(iVar28 * 4 * iVar7 + (int)puVar35);
              }
              if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                uVar29 = 0;
                puVar12 = param_3;
                do {
                  uVar32 = *puVar12;
                  uVar29 = uVar29 + 1;
                  puVar12 = puVar12 + iVar4;
                  *puVar5 = uVar32;
                  puVar5 = puVar5 + iVar28;
                } while (uVar19 != uVar29);
              }
            }
            puVar35 = puVar35 + iVar21;
            param_3 = param_3 + iVar38;
            puVar39 = puVar39 + (int)pvVar13 * 2;
            asStack_154[0] = asStack_154[0] + 1;
          } while (asStack_154[0] != sVar17);
          asStack_154[0] = 0;
          param_3 = param_3 + -aiStack_a0[0];
          puVar39 = puVar39 + aiStack_64[0] * -2;
          if (iVar6 < 3) break;
          psVar31 = asStack_154;
          piVar20 = aiStack_1cc;
          psVar25 = asStack_118;
          iVar22 = 1;
          iVar7 = aiStack_dc[0];
          piVar23 = aiStack_18c;
          while( true ) {
            piVar20 = piVar20 + 1;
            psVar25 = psVar25 + 1;
            psVar31 = psVar31 + 1;
            sVar8 = *psVar31;
            iVar27 = *piVar20;
            puVar35 = puVar35 + (aiStack_208[iVar22] - iVar7);
            sVar18 = *psVar25;
            puVar39 = puVar39 + *piVar23 * 2;
            *psVar31 = sVar8 + 1;
            param_3 = param_3 + iVar27;
            if (sVar8 + 1 != sVar18) break;
            iVar7 = aiStack_a0[iVar22];
            *psVar31 = 0;
            param_3 = param_3 + -iVar7;
            piVar41 = aiStack_64 + iVar22;
            iVar7 = aiStack_dc[iVar22];
            iVar22 = iVar22 + 1;
            puVar39 = puVar39 + *piVar41 * -2;
            piVar23 = piVar23 + 1;
            if (iVar6 + -1 == iVar22) {
              return;
            }
          }
        }
      }
      return;
    }
    if (uVar19 < 0x231) {
      if (uVar19 == 0x120) {
LAB_0007324c:
        iVar38 = 0;
        if (param_5 != (int *)0x0) {
          iVar38 = *param_5 + -1;
        }
        iVar21 = 0;
        iVar4 = 1;
        iVar6 = (int)*(char *)(param_3 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        iStack_210 = 0;
        if (iVar6 < 1) {
          iVar28 = 1;
        }
        else {
          iVar7 = 0;
          puVar35 = param_3;
          iVar28 = iVar4;
          piVar20 = param_1;
          iVar4 = 1;
          do {
            if (iVar38 == iVar7) {
              iVar28 = piVar20[6];
              iVar4 = puVar35[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_210 = (puVar35[8] + 1) - puVar35[7];
              if (iVar4 == 0) {
                iVar4 = 1;
              }
            }
            else {
              iVar27 = param_4[iVar21 * 3 + 6];
              sVar17 = (puVar35[8] + 1) - puVar35[7];
              iVar42 = piVar20[6];
              aiStack_18c[iVar21 + -1] = iVar27;
              asStack_118[iVar21] = sVar17;
              asStack_154[iVar21] = 0;
              iVar22 = puVar35[6];
              aiStack_64[iVar21] = iVar27 * sVar17;
              aiStack_dc[iVar21] = iVar42 * sVar17;
              aiStack_208[iVar21] = iVar42;
              aiStack_a0[iVar21] = iVar22 * sVar17;
              aiStack_1cc[iVar21] = puVar35[6];
              iVar21 = iVar21 + 1;
            }
            iVar7 = iVar7 + 1;
            puVar35 = puVar35 + 3;
            piVar20 = piVar20 + 3;
          } while (iVar7 != iVar6);
        }
        sVar17 = asStack_118[0];
        iVar38 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar38 = 1;
        }
        __dest = (undefined2 *)*param_1;
        iVar21 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar21 = 1;
        }
        puVar39 = (uint *)*param_4;
        puVar40 = (undefined2 *)*param_3;
        pvVar13 = pvStack_190;
        if (pvStack_190 == (void *)0x0) {
          pvVar13 = (void *)0x1;
        }
        if (__dest != (undefined2 *)0x0) {
          uVar44 = VectorShiftRight(CONCAT44(iStack_210,iStack_210),0x20);
          while( true ) {
            do {
              uVar19 = *puVar39;
              uVar29 = puVar39[1];
              uStack_238 = (uint)uVar44;
              iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
              if ((int)uVar29 < 0) {
                bVar43 = CARRY4(uStack_238,uVar19);
                uVar19 = uStack_238 + uVar19;
                uVar29 = iStack_234 + uVar29 + bVar43;
                if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                     (SBORROW4(uVar29,iStack_234) !=
                     SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                   ((int)uVar29 < 0)) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_03;
                  uVar29 = extraout_r3_03;
                  if ((int)extraout_r3_03 < 0) {
                    uVar19 = uStack_238 + extraout_r2_03;
                    uVar29 = iStack_234 + extraout_r3_03 + CARRY4(uStack_238,extraout_r2_03);
                  }
                }
              }
              else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                uVar19 = extraout_r2_04;
                uVar29 = extraout_r3_04;
              }
              if (iVar4 == 1 && iVar28 == 1) {
                memcpy(__dest,puVar40 + uVar19,(uStack_238 - uVar19) * 2);
                memcpy(__dest + (iStack_210 - uVar19),puVar40,uVar19 * 2);
              }
              else {
                iVar7 = uStack_238 - uVar19;
                puVar16 = __dest;
                if ((int)(uint)(iVar7 == 0) <=
                    (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                  puVar11 = (undefined2 *)(iVar4 * 2 * uVar19 + (int)puVar40);
                  iVar22 = 0;
                  do {
                    uVar3 = *puVar11;
                    iVar22 = iVar22 + 1;
                    puVar11 = puVar11 + iVar4;
                    *puVar16 = uVar3;
                    puVar16 = puVar16 + iVar28;
                  } while (iVar7 != iVar22);
                  puVar16 = (undefined2 *)(iVar28 * 2 * iVar7 + (int)__dest);
                }
                if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                  uVar29 = 0;
                  puVar11 = puVar40;
                  do {
                    uVar3 = *puVar11;
                    uVar29 = uVar29 + 1;
                    puVar11 = puVar11 + iVar4;
                    *puVar16 = uVar3;
                    puVar16 = puVar16 + iVar28;
                  } while (uVar19 != uVar29);
                }
              }
              __dest = __dest + iVar21;
              puVar40 = puVar40 + iVar38;
              puVar39 = puVar39 + (int)pvVar13 * 2;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar17);
            asStack_154[0] = 0;
            puVar40 = puVar40 + -aiStack_a0[0];
            puVar39 = puVar39 + aiStack_64[0] * -2;
            if (iVar6 < 3) break;
            psVar31 = asStack_154;
            piVar20 = aiStack_1cc;
            psVar25 = asStack_118;
            iVar22 = 1;
            iVar7 = aiStack_dc[0];
            piVar23 = aiStack_18c;
            while( true ) {
              piVar20 = piVar20 + 1;
              psVar25 = psVar25 + 1;
              psVar31 = psVar31 + 1;
              sVar8 = *psVar31;
              iVar27 = *piVar20;
              __dest = __dest + (aiStack_208[iVar22] - iVar7);
              sVar18 = *psVar25;
              puVar39 = puVar39 + *piVar23 * 2;
              *psVar31 = sVar8 + 1;
              puVar40 = puVar40 + iVar27;
              if (sVar8 + 1 != sVar18) break;
              iVar7 = aiStack_a0[iVar22];
              *psVar31 = 0;
              puVar40 = puVar40 + -iVar7;
              piVar41 = aiStack_64 + iVar22;
              iVar7 = aiStack_dc[iVar22];
              iVar22 = iVar22 + 1;
              puVar39 = puVar39 + *piVar41 * -2;
              piVar23 = piVar23 + 1;
              if (iVar6 + -1 == iVar22) {
                return;
              }
            }
          }
        }
        return;
      }
      if (uVar19 < 0x121) {
        if (uVar19 == 0xa0) {
LAB_00072f30:
          iVar38 = 0;
          if (param_5 != (int *)0x0) {
            iVar38 = *param_5 + -1;
          }
          iVar4 = 0;
          iVar6 = (int)*(char *)(param_3 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          if (iVar6 < 1) {
            iStack_214 = 1;
            iStack_20c = 0;
            iStack_228 = 1;
          }
          else {
            iStack_228 = 1;
            iVar21 = 0;
            iStack_214 = 1;
            iStack_20c = 0;
            puVar35 = param_3;
            piVar20 = param_1;
            do {
              if (iVar38 == iVar21) {
                iStack_228 = piVar20[6];
                iStack_214 = puVar35[6];
                if (iStack_228 == 0) {
                  iStack_228 = 1;
                }
                iStack_20c = (puVar35[8] + 1) - puVar35[7];
                if (iStack_214 == 0) {
                  iStack_214 = 1;
                }
              }
              else {
                iVar22 = param_4[iVar4 * 3 + 6];
                sVar17 = (puVar35[8] + 1) - puVar35[7];
                iVar7 = piVar20[6];
                aiStack_18c[iVar4 + -1] = iVar22;
                asStack_118[iVar4] = sVar17;
                asStack_154[iVar4] = 0;
                iVar28 = puVar35[6];
                aiStack_64[iVar4] = iVar22 * sVar17;
                aiStack_dc[iVar4] = iVar7 * sVar17;
                aiStack_208[iVar4] = iVar7;
                aiStack_a0[iVar4] = iVar28 * sVar17;
                aiStack_1cc[iVar4] = puVar35[6];
                iVar4 = iVar4 + 1;
              }
              iVar21 = iVar21 + 1;
              puVar35 = puVar35 + 3;
              piVar20 = piVar20 + 3;
            } while (iVar21 != iVar6);
          }
          sVar17 = asStack_118[0];
          __dest_01 = (undefined1 *)*param_1;
          puVar39 = (uint *)*param_4;
          iVar38 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar38 = 1;
          }
          __src_00 = (undefined1 *)*param_3;
          iVar4 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar4 = 1;
          }
          pvVar13 = pvStack_190;
          if (pvStack_190 == (void *)0x0) {
            pvVar13 = (void *)0x1;
          }
          if (__dest_01 != (undefined1 *)0x0) {
            uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
            while( true ) {
              do {
                sVar8 = *puVar39;
                uVar19 = puVar39[1];
                uStack_238 = (uint)uVar44;
                iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
                if ((int)uVar19 < 0) {
                  bVar43 = CARRY4(uStack_238,sVar8);
                  sVar8 = uStack_238 + sVar8;
                  uVar19 = iStack_234 + uVar19 + bVar43;
                  if (((int)((uVar19 - iStack_234) - (uint)(sVar8 < uStack_238)) < 0 ==
                       (SBORROW4(uVar19,iStack_234) !=
                       SBORROW4(uVar19 - iStack_234,(uint)(sVar8 < uStack_238)))) ||
                     ((int)uVar19 < 0)) {
                    __aeabi_ldivmod(sVar8,uVar19,uStack_238,iStack_234);
                    sVar8 = extraout_r2_01;
                    uVar19 = extraout_r3_01;
                    if ((int)extraout_r3_01 < 0) {
                      sVar8 = uStack_238 + extraout_r2_01;
                      uVar19 = iStack_234 + extraout_r3_01 + CARRY4(uStack_238,extraout_r2_01);
                    }
                  }
                }
                else if ((int)((uVar19 - iStack_234) - (uint)(sVar8 < uStack_238)) < 0 ==
                         (SBORROW4(uVar19,iStack_234) !=
                         SBORROW4(uVar19 - iStack_234,(uint)(sVar8 < uStack_238)))) {
                  __aeabi_ldivmod(sVar8,uVar19,uStack_238,iStack_234);
                  sVar8 = extraout_r2_02;
                  uVar19 = extraout_r3_02;
                }
                if (iStack_228 == 1 && iStack_214 == 1) {
                  memcpy(__dest_01,__src_00 + sVar8,iStack_20c - sVar8);
                  memcpy(__dest_01 + (iStack_20c - sVar8),__src_00,sVar8);
                }
                else {
                  iVar21 = uStack_238 - sVar8;
                  puVar26 = __dest_01;
                  if ((int)(uint)(iVar21 == 0) <=
                      (int)((iStack_234 - uVar19) - (uint)(uStack_238 < sVar8))) {
                    puVar10 = __src_00 + iStack_214 * sVar8;
                    iVar28 = 0;
                    do {
                      uVar2 = *puVar10;
                      iVar28 = iVar28 + 1;
                      puVar10 = puVar10 + iStack_214;
                      *puVar26 = uVar2;
                      puVar26 = puVar26 + iStack_228;
                    } while (iVar21 != iVar28);
                    puVar26 = __dest_01 + iStack_228 * iVar21;
                  }
                  if ((int)(uint)(sVar8 == 0) <= (int)uVar19) {
                    sVar18 = 0;
                    puVar10 = __src_00;
                    do {
                      uVar2 = *puVar10;
                      sVar18 = sVar18 + 1;
                      puVar10 = puVar10 + iStack_214;
                      *puVar26 = uVar2;
                      puVar26 = puVar26 + iStack_228;
                    } while (sVar8 != sVar18);
                  }
                }
                __dest_01 = __dest_01 + iVar4;
                __src_00 = __src_00 + iVar38;
                puVar39 = puVar39 + (int)pvVar13 * 2;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar17);
              iVar21 = (int)__src_00 - aiStack_a0[0];
              asStack_154[0] = 0;
              puVar39 = puVar39 + aiStack_64[0] * -2;
              if (iVar6 < 3) break;
              psVar31 = asStack_118;
              psVar25 = asStack_154;
              piVar20 = aiStack_1cc;
              iVar7 = 1;
              iVar28 = aiStack_dc[0];
              piVar23 = aiStack_18c;
              while( true ) {
                piVar20 = piVar20 + 1;
                psVar31 = psVar31 + 1;
                psVar25 = psVar25 + 1;
                sVar18 = *psVar25;
                __dest_01 = __dest_01 + (aiStack_208[iVar7] - iVar28);
                sVar8 = *psVar31;
                puVar39 = puVar39 + *piVar23 * 2;
                __src_00 = (undefined1 *)(iVar21 + *piVar20);
                *psVar25 = sVar18 + 1;
                if (sVar18 + 1 != sVar8) break;
                iVar28 = aiStack_64[iVar7];
                iVar21 = aiStack_a0[iVar7];
                *psVar25 = 0;
                puVar39 = puVar39 + iVar28 * -2;
                iVar21 = (int)__src_00 - iVar21;
                iVar28 = aiStack_dc[iVar7];
                iVar7 = iVar7 + 1;
                piVar23 = piVar23 + 1;
                if (iVar6 + -1 == iVar7) {
                  return;
                }
              }
            }
          }
          return;
        }
        if (uVar19 == 0x110) goto LAB_0007324c;
        if (uVar19 == 0x90) goto LAB_00072f30;
      }
      else if ((uVar19 - 0x210 & 0xffffffe0) == 0) {
        iVar38 = 0;
        if (param_5 != (int *)0x0) {
          iVar38 = *param_5 + -1;
        }
        iVar21 = 0;
        iVar4 = 1;
        iVar6 = (int)*(char *)(param_3 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        iStack_20c = 0;
        if (iVar6 < 1) {
          iVar28 = 1;
        }
        else {
          iVar7 = 0;
          puVar35 = param_3;
          iVar28 = iVar4;
          piVar20 = param_1;
          iVar4 = 1;
          do {
            if (iVar38 == iVar7) {
              iVar28 = piVar20[6];
              iVar4 = puVar35[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_20c = (puVar35[8] + 1) - puVar35[7];
              if (iVar4 == 0) {
                iVar4 = 1;
              }
            }
            else {
              iVar27 = param_4[iVar21 * 3 + 6];
              sVar17 = (puVar35[8] + 1) - puVar35[7];
              iVar42 = piVar20[6];
              aiStack_18c[iVar21 + -1] = iVar27;
              asStack_118[iVar21] = sVar17;
              asStack_154[iVar21] = 0;
              iVar22 = puVar35[6];
              aiStack_64[iVar21] = iVar27 * sVar17;
              aiStack_dc[iVar21] = iVar42 * sVar17;
              aiStack_208[iVar21] = iVar42;
              aiStack_a0[iVar21] = iVar22 * sVar17;
              aiStack_1cc[iVar21] = puVar35[6];
              iVar21 = iVar21 + 1;
            }
            iVar7 = iVar7 + 1;
            puVar35 = puVar35 + 3;
            piVar20 = piVar20 + 3;
          } while (iVar7 != iVar6);
        }
        sVar17 = asStack_118[0];
        iVar38 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar38 = 1;
        }
        puVar35 = (undefined4 *)*param_1;
        iVar21 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar21 = 1;
        }
        puVar39 = (uint *)*param_4;
        param_3 = (undefined4 *)*param_3;
        pvVar13 = pvStack_190;
        if (pvStack_190 == (void *)0x0) {
          pvVar13 = (void *)0x1;
        }
        if (puVar35 != (undefined4 *)0x0) {
          uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
          while( true ) {
            do {
              uVar19 = *puVar39;
              uVar29 = puVar39[1];
              uStack_238 = (uint)uVar44;
              iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
              if ((int)uVar29 < 0) {
                bVar43 = CARRY4(uStack_238,uVar19);
                uVar19 = uStack_238 + uVar19;
                uVar29 = iStack_234 + uVar29 + bVar43;
                if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                     (SBORROW4(uVar29,iStack_234) !=
                     SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                   ((int)uVar29 < 0)) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_05;
                  uVar29 = extraout_r3_05;
                  if ((int)extraout_r3_05 < 0) {
                    uVar19 = uStack_238 + extraout_r2_05;
                    uVar29 = iStack_234 + extraout_r3_05 + (uint)CARRY4(uStack_238,extraout_r2_05);
                  }
                }
              }
              else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                uVar19 = extraout_r2_06;
                uVar29 = extraout_r3_06;
              }
              if (iVar4 == 1 && iVar28 == 1) {
                memcpy(puVar35,param_3 + uVar19,(uStack_238 - uVar19) * 4);
                memcpy(puVar35 + (iStack_20c - uVar19),param_3,uVar19 * 4);
              }
              else {
                iVar7 = uStack_238 - uVar19;
                puVar5 = puVar35;
                if ((int)(uint)(iVar7 == 0) <=
                    (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                  puVar12 = (undefined4 *)(iVar4 * 4 * uVar19 + (int)param_3);
                  iVar22 = 0;
                  do {
                    uVar32 = *puVar12;
                    iVar22 = iVar22 + 1;
                    puVar12 = puVar12 + iVar4;
                    *puVar5 = uVar32;
                    puVar5 = puVar5 + iVar28;
                  } while (iVar7 != iVar22);
                  puVar5 = (undefined4 *)(iVar28 * 4 * iVar7 + (int)puVar35);
                }
                if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                  uVar29 = 0;
                  puVar12 = param_3;
                  do {
                    uVar32 = *puVar12;
                    uVar29 = uVar29 + 1;
                    puVar12 = puVar12 + iVar4;
                    *puVar5 = uVar32;
                    puVar5 = puVar5 + iVar28;
                  } while (uVar19 != uVar29);
                }
              }
              puVar35 = puVar35 + iVar21;
              param_3 = param_3 + iVar38;
              puVar39 = puVar39 + (int)pvVar13 * 2;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar17);
            asStack_154[0] = 0;
            param_3 = param_3 + -aiStack_a0[0];
            puVar39 = puVar39 + aiStack_64[0] * -2;
            if (iVar6 < 3) break;
            psVar31 = asStack_154;
            piVar20 = aiStack_1cc;
            psVar25 = asStack_118;
            iVar22 = 1;
            iVar7 = aiStack_dc[0];
            piVar23 = aiStack_18c;
            while( true ) {
              piVar20 = piVar20 + 1;
              psVar25 = psVar25 + 1;
              psVar31 = psVar31 + 1;
              sVar8 = *psVar31;
              iVar27 = *piVar20;
              puVar35 = puVar35 + (aiStack_208[iVar22] - iVar7);
              sVar18 = *psVar25;
              puVar39 = puVar39 + *piVar23 * 2;
              *psVar31 = sVar8 + 1;
              param_3 = param_3 + iVar27;
              if (sVar8 + 1 != sVar18) break;
              iVar7 = aiStack_a0[iVar22];
              *psVar31 = 0;
              param_3 = param_3 + -iVar7;
              piVar41 = aiStack_64 + iVar22;
              iVar7 = aiStack_dc[iVar22];
              iVar22 = iVar22 + 1;
              puVar39 = puVar39 + *piVar41 * -2;
              piVar23 = piVar23 + 1;
              if (iVar6 + -1 == iVar22) {
                return;
              }
            }
          }
        }
        return;
      }
    }
    else {
      if (uVar19 == 0x430) {
        iVar38 = 0;
        if (param_5 != (int *)0x0) {
          iVar38 = *param_5 + -1;
        }
        iVar21 = 0;
        iVar4 = 1;
        iVar6 = (int)*(char *)(param_3 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        iStack_20c = 0;
        if (iVar6 < 1) {
          iVar28 = 1;
        }
        else {
          iVar7 = 0;
          puVar35 = param_3;
          iVar28 = iVar4;
          piVar20 = param_1;
          iVar4 = 1;
          do {
            if (iVar38 == iVar7) {
              iVar28 = piVar20[6];
              iVar4 = puVar35[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_20c = (puVar35[8] + 1) - puVar35[7];
              if (iVar4 == 0) {
                iVar4 = 1;
              }
            }
            else {
              iVar27 = param_4[iVar21 * 3 + 6];
              sVar17 = (puVar35[8] + 1) - puVar35[7];
              iVar42 = piVar20[6];
              aiStack_18c[iVar21 + -1] = iVar27;
              asStack_118[iVar21] = sVar17;
              asStack_154[iVar21] = 0;
              iVar22 = puVar35[6];
              aiStack_64[iVar21] = iVar27 * sVar17;
              aiStack_dc[iVar21] = iVar42 * sVar17;
              aiStack_208[iVar21] = iVar42;
              aiStack_a0[iVar21] = iVar22 * sVar17;
              aiStack_1cc[iVar21] = puVar35[6];
              iVar21 = iVar21 + 1;
            }
            iVar7 = iVar7 + 1;
            puVar35 = puVar35 + 3;
            piVar20 = piVar20 + 3;
          } while (iVar7 != iVar6);
        }
        sVar17 = asStack_118[0];
        iVar38 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar38 = 1;
        }
        puVar35 = (undefined4 *)*param_1;
        iVar21 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar21 = 1;
        }
        puVar39 = (uint *)*param_4;
        param_3 = (undefined4 *)*param_3;
        pvVar13 = pvStack_190;
        if (pvStack_190 == (void *)0x0) {
          pvVar13 = (void *)0x1;
        }
        if (puVar35 != (undefined4 *)0x0) {
          uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
          while( true ) {
            do {
              uVar19 = *puVar39;
              uVar29 = puVar39[1];
              uStack_238 = (uint)uVar44;
              iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
              if ((int)uVar29 < 0) {
                bVar43 = CARRY4(uStack_238,uVar19);
                uVar19 = uStack_238 + uVar19;
                uVar29 = iStack_234 + uVar29 + bVar43;
                if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                     (SBORROW4(uVar29,iStack_234) !=
                     SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                   ((int)uVar29 < 0)) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_11;
                  uVar29 = extraout_r3_11;
                  if ((int)extraout_r3_11 < 0) {
                    uVar19 = uStack_238 + extraout_r2_11;
                    uVar29 = iStack_234 + extraout_r3_11 + (uint)CARRY4(uStack_238,extraout_r2_11);
                  }
                }
              }
              else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                uVar19 = extraout_r2_12;
                uVar29 = extraout_r3_12;
              }
              if (iVar4 == 1 && iVar28 == 1) {
                memcpy(puVar35,param_3 + uVar19 * 2,(uStack_238 - uVar19) * 8);
                memcpy(puVar35 + (iStack_20c - uVar19) * 2,param_3,uVar19 * 8);
              }
              else {
                iVar7 = uStack_238 - uVar19;
                puVar5 = puVar35;
                if ((int)(uint)(iVar7 == 0) <=
                    (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                  puVar12 = (undefined4 *)(iVar4 * 8 * uVar19 + (int)param_3);
                  iVar22 = 0;
                  do {
                    uVar32 = *puVar12;
                    uVar36 = puVar12[1];
                    iVar22 = iVar22 + 1;
                    puVar12 = puVar12 + iVar4 * 2;
                    *puVar5 = uVar32;
                    puVar5[1] = uVar36;
                    puVar5 = puVar5 + iVar28 * 2;
                  } while (iVar7 != iVar22);
                  puVar5 = (undefined4 *)(iVar28 * 8 * iVar7 + (int)puVar35);
                }
                if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                  uVar29 = 0;
                  puVar12 = param_3;
                  do {
                    uVar32 = *puVar12;
                    uVar36 = puVar12[1];
                    uVar29 = uVar29 + 1;
                    puVar12 = puVar12 + iVar4 * 2;
                    *puVar5 = uVar32;
                    puVar5[1] = uVar36;
                    puVar5 = puVar5 + iVar28 * 2;
                  } while (uVar19 != uVar29);
                }
              }
              puVar35 = puVar35 + iVar21 * 2;
              param_3 = param_3 + iVar38 * 2;
              puVar39 = puVar39 + (int)pvVar13 * 2;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar17);
            asStack_154[0] = 0;
            param_3 = param_3 + aiStack_a0[0] * -2;
            puVar39 = puVar39 + aiStack_64[0] * -2;
            if (iVar6 < 3) break;
            psVar31 = asStack_154;
            piVar20 = aiStack_1cc;
            psVar25 = asStack_118;
            iVar22 = 1;
            iVar7 = aiStack_dc[0];
            piVar23 = aiStack_18c;
            while( true ) {
              piVar20 = piVar20 + 1;
              psVar25 = psVar25 + 1;
              psVar31 = psVar31 + 1;
              sVar8 = *psVar31;
              iVar27 = *piVar20;
              puVar35 = puVar35 + (aiStack_208[iVar22] - iVar7) * 2;
              sVar18 = *psVar25;
              puVar39 = puVar39 + *piVar23 * 2;
              *psVar31 = sVar8 + 1;
              param_3 = param_3 + iVar27 * 2;
              if (sVar8 + 1 != sVar18) break;
              iVar7 = aiStack_a0[iVar22];
              *psVar31 = 0;
              param_3 = param_3 + iVar7 * -2;
              piVar41 = aiStack_64 + iVar22;
              iVar7 = aiStack_dc[iVar22];
              iVar22 = iVar22 + 1;
              puVar39 = puVar39 + *piVar41 * -2;
              piVar23 = piVar23 + 1;
              if (iVar6 + -1 == iVar22) {
                return;
              }
            }
          }
        }
        return;
      }
      if (uVar19 < 0x431) {
        if ((uVar19 - 0x410 & 0xffffffe0) == 0) {
          iVar38 = 0;
          if (param_5 != (int *)0x0) {
            iVar38 = *param_5 + -1;
          }
          iVar21 = 0;
          iVar4 = 1;
          iVar6 = (int)*(char *)(param_3 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          iStack_20c = 0;
          if (iVar6 < 1) {
            iVar28 = 1;
          }
          else {
            iVar7 = 0;
            puVar35 = param_3;
            iVar28 = iVar4;
            piVar20 = param_1;
            iVar4 = 1;
            do {
              if (iVar38 == iVar7) {
                iVar28 = piVar20[6];
                iVar4 = puVar35[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_20c = (puVar35[8] + 1) - puVar35[7];
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
              }
              else {
                iVar27 = param_4[iVar21 * 3 + 6];
                sVar17 = (puVar35[8] + 1) - puVar35[7];
                iVar42 = piVar20[6];
                aiStack_18c[iVar21 + -1] = iVar27;
                asStack_118[iVar21] = sVar17;
                asStack_154[iVar21] = 0;
                iVar22 = puVar35[6];
                aiStack_64[iVar21] = iVar27 * sVar17;
                aiStack_dc[iVar21] = iVar42 * sVar17;
                aiStack_208[iVar21] = iVar42;
                aiStack_a0[iVar21] = iVar22 * sVar17;
                aiStack_1cc[iVar21] = puVar35[6];
                iVar21 = iVar21 + 1;
              }
              iVar7 = iVar7 + 1;
              puVar35 = puVar35 + 3;
              piVar20 = piVar20 + 3;
            } while (iVar7 != iVar6);
          }
          sVar17 = asStack_118[0];
          iVar38 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar38 = 1;
          }
          puVar35 = (undefined4 *)*param_1;
          iVar21 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar21 = 1;
          }
          puVar39 = (uint *)*param_4;
          param_3 = (undefined4 *)*param_3;
          pvVar13 = pvStack_190;
          if (pvStack_190 == (void *)0x0) {
            pvVar13 = (void *)0x1;
          }
          if (puVar35 != (undefined4 *)0x0) {
            uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
            while( true ) {
              do {
                uVar19 = *puVar39;
                uVar29 = puVar39[1];
                uStack_238 = (uint)uVar44;
                iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
                if ((int)uVar29 < 0) {
                  bVar43 = CARRY4(uStack_238,uVar19);
                  uVar19 = uStack_238 + uVar19;
                  uVar29 = iStack_234 + uVar29 + bVar43;
                  if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                     ((int)uVar29 < 0)) {
                    __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                    uVar19 = extraout_r2_07;
                    uVar29 = extraout_r3_07;
                    if ((int)extraout_r3_07 < 0) {
                      uVar19 = uStack_238 + extraout_r2_07;
                      uVar29 = iStack_234 + extraout_r3_07 + (uint)CARRY4(uStack_238,extraout_r2_07)
                      ;
                    }
                  }
                }
                else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                         (SBORROW4(uVar29,iStack_234) !=
                         SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_08;
                  uVar29 = extraout_r3_08;
                }
                if (iVar4 == 1 && iVar28 == 1) {
                  memcpy(puVar35,param_3 + uVar19 * 2,(uStack_238 - uVar19) * 8);
                  memcpy(puVar35 + (iStack_20c - uVar19) * 2,param_3,uVar19 * 8);
                }
                else {
                  iVar7 = uStack_238 - uVar19;
                  puVar5 = puVar35;
                  if ((int)(uint)(iVar7 == 0) <=
                      (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                    puVar12 = (undefined4 *)(iVar4 * 8 * uVar19 + (int)param_3);
                    iVar22 = 0;
                    do {
                      uVar32 = *puVar12;
                      uVar36 = puVar12[1];
                      iVar22 = iVar22 + 1;
                      puVar12 = puVar12 + iVar4 * 2;
                      *puVar5 = uVar32;
                      puVar5[1] = uVar36;
                      puVar5 = puVar5 + iVar28 * 2;
                    } while (iVar7 != iVar22);
                    puVar5 = (undefined4 *)(iVar28 * 8 * iVar7 + (int)puVar35);
                  }
                  if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                    uVar29 = 0;
                    puVar12 = param_3;
                    do {
                      uVar32 = *puVar12;
                      uVar36 = puVar12[1];
                      uVar29 = uVar29 + 1;
                      puVar12 = puVar12 + iVar4 * 2;
                      *puVar5 = uVar32;
                      puVar5[1] = uVar36;
                      puVar5 = puVar5 + iVar28 * 2;
                    } while (uVar19 != uVar29);
                  }
                }
                puVar35 = puVar35 + iVar21 * 2;
                param_3 = param_3 + iVar38 * 2;
                puVar39 = puVar39 + (int)pvVar13 * 2;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar17);
              asStack_154[0] = 0;
              param_3 = param_3 + aiStack_a0[0] * -2;
              puVar39 = puVar39 + aiStack_64[0] * -2;
              if (iVar6 < 3) break;
              psVar31 = asStack_154;
              piVar20 = aiStack_1cc;
              psVar25 = asStack_118;
              iVar22 = 1;
              iVar7 = aiStack_dc[0];
              piVar23 = aiStack_18c;
              while( true ) {
                piVar20 = piVar20 + 1;
                psVar25 = psVar25 + 1;
                psVar31 = psVar31 + 1;
                sVar8 = *psVar31;
                iVar27 = *piVar20;
                puVar35 = puVar35 + (aiStack_208[iVar22] - iVar7) * 2;
                sVar18 = *psVar25;
                puVar39 = puVar39 + *piVar23 * 2;
                *psVar31 = sVar8 + 1;
                param_3 = param_3 + iVar27 * 2;
                if (sVar8 + 1 != sVar18) break;
                iVar7 = aiStack_a0[iVar22];
                *psVar31 = 0;
                param_3 = param_3 + iVar7 * -2;
                piVar41 = aiStack_64 + iVar22;
                iVar7 = aiStack_dc[iVar22];
                iVar22 = iVar22 + 1;
                puVar39 = puVar39 + *piVar41 * -2;
                piVar23 = piVar23 + 1;
                if (iVar6 + -1 == iVar22) {
                  return;
                }
              }
            }
          }
          return;
        }
      }
      else {
        if (uVar19 == 0x440) {
          iVar38 = 0;
          if (param_5 != (int *)0x0) {
            iVar38 = *param_5 + -1;
          }
          iVar21 = 0;
          iVar4 = 1;
          iVar6 = (int)*(char *)(param_3 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          iStack_210 = 0;
          if (iVar6 < 1) {
            iVar28 = 1;
          }
          else {
            iVar7 = 0;
            puVar35 = param_3;
            iVar28 = iVar4;
            piVar20 = param_1;
            iVar4 = 1;
            do {
              if (iVar38 == iVar7) {
                iVar28 = piVar20[6];
                iVar4 = puVar35[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_210 = (puVar35[8] + 1) - puVar35[7];
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
              }
              else {
                iVar27 = param_4[iVar21 * 3 + 6];
                sVar17 = (puVar35[8] + 1) - puVar35[7];
                iVar42 = piVar20[6];
                aiStack_18c[iVar21 + -1] = iVar27;
                asStack_118[iVar21] = sVar17;
                asStack_154[iVar21] = 0;
                iVar22 = puVar35[6];
                aiStack_64[iVar21] = iVar27 * sVar17;
                aiStack_dc[iVar21] = iVar42 * sVar17;
                aiStack_208[iVar21] = iVar42;
                aiStack_a0[iVar21] = iVar22 * sVar17;
                aiStack_1cc[iVar21] = puVar35[6];
                iVar21 = iVar21 + 1;
              }
              iVar7 = iVar7 + 1;
              puVar35 = puVar35 + 3;
              piVar20 = piVar20 + 3;
            } while (iVar7 != iVar6);
          }
          sVar17 = asStack_118[0];
          iVar38 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar38 = 1;
          }
          puVar35 = (undefined4 *)*param_1;
          iVar21 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar21 = 1;
          }
          puVar39 = (uint *)*param_4;
          param_3 = (undefined4 *)*param_3;
          pvVar13 = pvStack_190;
          if (pvStack_190 == (void *)0x0) {
            pvVar13 = (void *)0x1;
          }
          if (puVar35 != (undefined4 *)0x0) {
            uVar44 = VectorShiftRight(CONCAT44(iStack_210,iStack_210),0x20);
            while( true ) {
              do {
                uVar19 = *puVar39;
                uVar29 = puVar39[1];
                uStack_238 = (uint)uVar44;
                iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
                if ((int)uVar29 < 0) {
                  bVar43 = CARRY4(uStack_238,uVar19);
                  uVar19 = uStack_238 + uVar19;
                  uVar29 = iStack_234 + uVar29 + bVar43;
                  if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                     ((int)uVar29 < 0)) {
                    __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                    uVar19 = extraout_r2_13;
                    uVar29 = extraout_r3_13;
                    if ((int)extraout_r3_13 < 0) {
                      uVar19 = uStack_238 + extraout_r2_13;
                      uVar29 = iStack_234 + extraout_r3_13 + CARRY4(uStack_238,extraout_r2_13);
                    }
                  }
                }
                else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                         (SBORROW4(uVar29,iStack_234) !=
                         SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_14;
                  uVar29 = extraout_r3_14;
                }
                if (iVar4 == 1 && iVar28 == 1) {
                  memcpy(puVar35,param_3 + uVar19 * 2,(uStack_238 - uVar19) * 8);
                  memcpy(puVar35 + (iStack_210 - uVar19) * 2,param_3,uVar19 * 8);
                }
                else {
                  iVar7 = uStack_238 - uVar19;
                  puVar5 = puVar35;
                  if ((int)(uint)(iVar7 == 0) <=
                      (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                    puVar12 = (undefined4 *)(iVar4 * 8 * uVar19 + (int)param_3);
                    iVar22 = 0;
                    do {
                      uVar36 = *puVar12;
                      iVar22 = iVar22 + 1;
                      uVar32 = puVar12[1];
                      puVar12 = puVar12 + iVar4 * 2;
                      *puVar5 = uVar36;
                      puVar5[1] = uVar32;
                      puVar5 = puVar5 + iVar28 * 2;
                    } while (iVar7 != iVar22);
                    puVar5 = (undefined4 *)(iVar28 * 8 * iVar7 + (int)puVar35);
                  }
                  if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                    uVar29 = 0;
                    puVar12 = param_3;
                    do {
                      uVar36 = *puVar12;
                      uVar29 = uVar29 + 1;
                      uVar32 = puVar12[1];
                      puVar12 = puVar12 + iVar4 * 2;
                      *puVar5 = uVar36;
                      puVar5[1] = uVar32;
                      puVar5 = puVar5 + iVar28 * 2;
                    } while (uVar19 != uVar29);
                  }
                }
                puVar35 = puVar35 + iVar21 * 2;
                param_3 = param_3 + iVar38 * 2;
                puVar39 = puVar39 + (int)pvVar13 * 2;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar17);
              asStack_154[0] = 0;
              param_3 = param_3 + aiStack_a0[0] * -2;
              puVar39 = puVar39 + aiStack_64[0] * -2;
              if (iVar6 < 3) break;
              psVar31 = asStack_154;
              piVar20 = aiStack_1cc;
              psVar25 = asStack_118;
              iVar22 = 1;
              iVar7 = aiStack_dc[0];
              piVar23 = aiStack_18c;
              while( true ) {
                piVar20 = piVar20 + 1;
                psVar25 = psVar25 + 1;
                psVar31 = psVar31 + 1;
                sVar8 = *psVar31;
                iVar27 = *piVar20;
                puVar35 = puVar35 + (aiStack_208[iVar22] - iVar7) * 2;
                sVar18 = *psVar25;
                puVar39 = puVar39 + *piVar23 * 2;
                *psVar31 = sVar8 + 1;
                param_3 = param_3 + iVar27 * 2;
                if (sVar8 + 1 != sVar18) break;
                iVar7 = aiStack_a0[iVar22];
                *psVar31 = 0;
                param_3 = param_3 + iVar7 * -2;
                piVar41 = aiStack_64 + iVar22;
                iVar7 = aiStack_dc[iVar22];
                iVar22 = iVar22 + 1;
                puVar39 = puVar39 + *piVar41 * -2;
                piVar23 = piVar23 + 1;
                if (iVar6 + -1 == iVar22) {
                  return;
                }
              }
            }
          }
          return;
        }
        if (uVar19 == 0x840) {
          iVar38 = 0;
          if (param_5 != (int *)0x0) {
            iVar38 = *param_5 + -1;
          }
          iVar21 = 0;
          iVar4 = 1;
          iVar6 = (int)*(char *)(param_3 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          iStack_20c = 0;
          if (iVar6 < 1) {
            iVar28 = 1;
          }
          else {
            iVar7 = 0;
            puVar35 = param_3;
            iVar28 = iVar4;
            piVar20 = param_1;
            iVar4 = 1;
            do {
              if (iVar38 == iVar7) {
                iVar28 = piVar20[6];
                iVar4 = puVar35[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_20c = (puVar35[8] + 1) - puVar35[7];
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
              }
              else {
                iVar27 = param_4[iVar21 * 3 + 6];
                sVar17 = (puVar35[8] + 1) - puVar35[7];
                iVar42 = piVar20[6];
                aiStack_18c[iVar21 + -1] = iVar27;
                asStack_118[iVar21] = sVar17;
                asStack_154[iVar21] = 0;
                iVar22 = puVar35[6];
                aiStack_64[iVar21] = iVar27 * sVar17;
                aiStack_dc[iVar21] = iVar42 * sVar17;
                aiStack_208[iVar21] = iVar42;
                aiStack_a0[iVar21] = iVar22 * sVar17;
                aiStack_1cc[iVar21] = puVar35[6];
                iVar21 = iVar21 + 1;
              }
              iVar7 = iVar7 + 1;
              puVar35 = puVar35 + 3;
              piVar20 = piVar20 + 3;
            } while (iVar7 != iVar6);
          }
          sVar17 = asStack_118[0];
          iVar38 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar38 = 1;
          }
          __dest_00 = (undefined8 *)*param_1;
          iVar21 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar21 = 1;
          }
          puVar39 = (uint *)*param_4;
          param_3 = (undefined4 *)*param_3;
          pvVar13 = pvStack_190;
          if (pvStack_190 == (void *)0x0) {
            pvVar13 = (void *)0x1;
          }
          if (__dest_00 != (undefined8 *)0x0) {
            uVar44 = VectorShiftRight(CONCAT44(iStack_20c,iStack_20c),0x20);
            while( true ) {
              do {
                uVar19 = *puVar39;
                uVar29 = puVar39[1];
                uStack_238 = (uint)uVar44;
                iStack_234 = (int)((ulonglong)uVar44 >> 0x20);
                if ((int)uVar29 < 0) {
                  bVar43 = CARRY4(uStack_238,uVar19);
                  uVar19 = uStack_238 + uVar19;
                  uVar29 = iStack_234 + uVar29 + bVar43;
                  if (((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                       (SBORROW4(uVar29,iStack_234) !=
                       SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) ||
                     ((int)uVar29 < 0)) {
                    __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                    uVar19 = extraout_r2_15;
                    uVar29 = extraout_r3_15;
                    if ((int)extraout_r3_15 < 0) {
                      uVar19 = uStack_238 + extraout_r2_15;
                      uVar29 = iStack_234 + extraout_r3_15 + (uint)CARRY4(uStack_238,extraout_r2_15)
                      ;
                    }
                  }
                }
                else if ((int)((uVar29 - iStack_234) - (uint)(uVar19 < uStack_238)) < 0 ==
                         (SBORROW4(uVar29,iStack_234) !=
                         SBORROW4(uVar29 - iStack_234,(uint)(uVar19 < uStack_238)))) {
                  __aeabi_ldivmod(uVar19,uVar29,uStack_238,iStack_234);
                  uVar19 = extraout_r2_16;
                  uVar29 = extraout_r3_16;
                }
                if (iVar4 == 1 && iVar28 == 1) {
                  memcpy(__dest_00,param_3 + uVar19 * 4,(uStack_238 - uVar19) * 0x10);
                  memcpy(__dest_00 + (iStack_20c - uVar19) * 2,param_3,uVar19 * 0x10);
                }
                else {
                  iVar7 = uStack_238 - uVar19;
                  puVar9 = __dest_00;
                  if ((int)(uint)(iVar7 == 0) <=
                      (int)((iStack_234 - uVar29) - (uint)(uStack_238 < uVar19))) {
                    puVar14 = (undefined8 *)(iVar4 * 0x10 * uVar19 + (int)param_3);
                    iVar22 = 0;
                    do {
                      uVar45 = *puVar14;
                      iVar22 = iVar22 + 1;
                      uVar32 = *(undefined4 *)(puVar14 + 1);
                      uVar36 = *(undefined4 *)((int)puVar14 + 0xc);
                      puVar14 = puVar14 + iVar4 * 2;
                      *puVar9 = uVar45;
                      *(undefined4 *)(puVar9 + 1) = uVar32;
                      *(undefined4 *)((int)puVar9 + 0xc) = uVar36;
                      puVar9 = puVar9 + iVar28 * 2;
                    } while (iVar7 != iVar22);
                    puVar9 = (undefined8 *)(iVar28 * 0x10 * iVar7 + (int)__dest_00);
                  }
                  if ((int)(uint)(uVar19 == 0) <= (int)uVar29) {
                    uVar29 = 0;
                    puVar35 = param_3;
                    do {
                      uVar33 = *puVar35;
                      uVar37 = puVar35[1];
                      uVar29 = uVar29 + 1;
                      uVar32 = puVar35[2];
                      uVar36 = puVar35[3];
                      puVar35 = puVar35 + iVar4 * 4;
                      *(undefined4 *)puVar9 = uVar33;
                      *(undefined4 *)((int)puVar9 + 4) = uVar37;
                      *(undefined4 *)(puVar9 + 1) = uVar32;
                      *(undefined4 *)((int)puVar9 + 0xc) = uVar36;
                      puVar9 = puVar9 + iVar28 * 2;
                    } while (uVar19 != uVar29);
                  }
                }
                __dest_00 = __dest_00 + iVar21 * 2;
                param_3 = param_3 + iVar38 * 4;
                puVar39 = puVar39 + (int)pvVar13 * 2;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar17);
              asStack_154[0] = 0;
              param_3 = param_3 + aiStack_a0[0] * -4;
              puVar39 = puVar39 + aiStack_64[0] * -2;
              if (iVar6 < 3) break;
              psVar31 = asStack_154;
              piVar20 = aiStack_1cc;
              psVar25 = asStack_118;
              iVar22 = 1;
              iVar7 = aiStack_dc[0];
              piVar23 = aiStack_18c;
              while( true ) {
                piVar20 = piVar20 + 1;
                psVar25 = psVar25 + 1;
                psVar31 = psVar31 + 1;
                sVar8 = *psVar31;
                iVar27 = *piVar20;
                __dest_00 = __dest_00 + (aiStack_208[iVar22] - iVar7) * 2;
                sVar18 = *psVar25;
                puVar39 = puVar39 + *piVar23 * 2;
                *psVar31 = sVar8 + 1;
                param_3 = param_3 + iVar27 * 4;
                if (sVar8 + 1 != sVar18) break;
                iVar7 = aiStack_a0[iVar22];
                *psVar31 = 0;
                param_3 = param_3 + iVar7 * -4;
                piVar41 = aiStack_64 + iVar22;
                iVar7 = aiStack_dc[iVar22];
                iVar22 = iVar22 + 1;
                puVar39 = puVar39 + *piVar41 * -2;
                piVar23 = piVar23 + 1;
                if (iVar6 + -1 == iVar22) {
                  return;
                }
              }
            }
          }
          return;
        }
      }
    }
    iStack_19c = (int)*(char *)(param_3 + 4);
    aiStack_a0[0] = 0;
    aiStack_64[0] = 1;
    if (iStack_19c < 1) {
      psStack_1b0 = asStack_154;
      pvStack_190 = (void *)0x0;
      sStack_16c = sStack_1a0;
      sStack_194 = sStack_1a0;
    }
    else {
      iVar21 = param_1[2];
      iVar6 = 0;
      iVar28 = 0;
      psStack_1b0 = asStack_154;
      pvStack_190 = (void *)0x0;
      puVar35 = param_3;
      sStack_16c = sStack_1a0;
      sStack_194 = sStack_1a0;
      piVar20 = param_1;
      do {
        if (iVar38 == iVar28) {
          sStack_194 = iVar21 * piVar20[6];
          if (sStack_194 == 0) {
            sStack_194 = sStack_1a0;
          }
          pvStack_190 = (void *)((puVar35[8] + 1) - puVar35[7]);
          sStack_16c = puVar35[6] * iVar4;
          if (puVar35[6] * iVar4 == 0) {
            sStack_16c = sStack_1a0;
          }
        }
        else {
          iVar27 = piVar20[6];
          iVar7 = puVar35[6];
          aiStack_a0[iVar6] = 0;
          iVar22 = puVar35[8];
          iVar42 = param_4[iVar6 * 3 + 6];
          asStack_154[iVar6] = iVar21 * iVar27;
          iVar27 = puVar35[7];
          asStack_118[iVar6] = iVar4 * iVar7;
          aiStack_dc[iVar6] = iVar42;
          aiStack_64[iVar6] = (iVar22 + 1) - iVar27;
          iVar6 = iVar6 + 1;
        }
        iVar28 = iVar28 + 1;
        puVar35 = puVar35 + 3;
        piVar20 = piVar20 + 3;
      } while (iVar28 != iStack_19c);
    }
    pvVar13 = (void *)*param_1;
    if (asStack_118[0] == 0) {
      asStack_118[0] = sStack_1a0;
    }
    aiStack_18c[2] = *psStack_1b0;
    if (*psStack_1b0 == 0) {
      aiStack_18c[2] = sStack_1a0;
    }
    __src = (void *)*param_3;
    puVar39 = (uint *)*param_4;
    if (aiStack_dc[0] == 0) {
      aiStack_dc[0] = 1;
    }
    aiStack_18c[1] = asStack_118[0];
    if (pvVar13 != (void *)0x0) {
      aiStack_18c[3] = aiStack_dc[0] << 3;
      uStack_198 = (uint)(sStack_1a0 == sStack_16c && sStack_1a0 == sStack_194);
      iStack_17c = aiStack_64[0];
      pvStack_1a8 = pvStack_190;
      iStack_1a4 = (int)pvStack_190 >> 0x1f;
      iStack_1ac = iStack_19c + -1;
      iStack_174 = aiStack_64[0] * aiStack_dc[0] * -8;
      iStack_170 = aiStack_64[0] * aiStack_18c[2];
      iStack_178 = -(aiStack_64[0] * asStack_118[0]);
      while( true ) {
        do {
          iVar38 = iStack_1a4;
          pvVar34 = pvStack_1a8;
          pvVar30 = (void *)*puVar39;
          uVar19 = puVar39[1];
          if ((int)uVar19 < 0) {
            bVar43 = CARRY4((uint)pvStack_1a8,(uint)pvVar30);
            pvVar30 = (void *)((int)pvStack_1a8 + (int)pvVar30);
            uVar19 = iStack_1a4 + uVar19 + bVar43;
            if (((int)((uVar19 - iStack_1a4) - (uint)(pvVar30 < pvStack_1a8)) < 0 ==
                 (SBORROW4(uVar19,iStack_1a4) !=
                 SBORROW4(uVar19 - iStack_1a4,(uint)(pvVar30 < pvStack_1a8)))) || ((int)uVar19 < 0))
            {
              __aeabi_ldivmod(pvVar30,uVar19,pvStack_1a8,iStack_1a4);
              pvVar30 = extraout_r2;
              uVar19 = extraout_r3;
              if ((int)extraout_r3 < 0) {
                pvVar30 = (void *)((int)pvVar34 + (int)extraout_r2);
                uVar19 = iVar38 + extraout_r3 + CARRY4((uint)pvVar34,(uint)extraout_r2);
              }
            }
          }
          else if ((int)((uVar19 - iStack_1a4) - (uint)(pvVar30 < pvStack_1a8)) < 0 ==
                   (SBORROW4(uVar19,iStack_1a4) !=
                   SBORROW4(uVar19 - iStack_1a4,(uint)(pvVar30 < pvStack_1a8)))) {
            __aeabi_ldivmod(pvVar30,uVar19,pvStack_1a8,iStack_1a4);
            pvVar30 = extraout_r2_00;
            uVar19 = extraout_r3_00;
          }
          sVar18 = sStack_16c;
          sVar8 = sStack_194;
          sVar17 = sStack_1a0;
          pvVar34 = pvVar13;
          if (uStack_198 == 0) {
            pvVar15 = (void *)((int)pvStack_1a8 - (int)pvVar30);
            aiStack_18c[0] = (iStack_1a4 - uVar19) - (uint)(pvStack_1a8 < pvVar30);
            pvStack_190 = pvVar15;
            if (aiStack_18c[0] < (int)(uint)(pvVar15 == (void *)0x0)) {
            }
            else {
              pvVar24 = (void *)(sStack_16c * (int)pvVar30 + (int)__src);
              pvVar34 = (void *)0x0;
              pvStack_168 = pvVar30;
              uStack_164 = uVar19;
              pvStack_160 = pvVar13;
              pvStack_15c = __src;
              do {
                pvVar34 = (void *)((int)pvVar34 + 1);
                pvVar13 = memcpy(pvVar13,pvVar24,sVar17);
                pvVar24 = (void *)((int)pvVar24 + sVar18);
                pvVar13 = (void *)((int)pvVar13 + sVar8);
              } while (pvVar15 != pvVar34);
              pvVar13 = (void *)(sStack_194 * (int)pvStack_190 + (int)pvStack_160);
              __src = pvStack_15c;
              pvVar30 = pvStack_168;
              uVar19 = uStack_164;
              pvVar34 = pvStack_160;
            }
            sVar18 = sStack_16c;
            sVar8 = sStack_194;
            sVar17 = sStack_1a0;
            if ((int)(uint)(pvVar30 == (void *)0x0) <= (int)uVar19) {
              pvVar24 = (void *)0x0;
              pvVar15 = __src;
              pvStack_190 = pvVar34;
              do {
                pvVar24 = (void *)((int)pvVar24 + 1);
                pvVar13 = memcpy(pvVar13,pvVar15,sVar17);
                pvVar15 = (void *)((int)pvVar15 + sVar18);
                pvVar13 = (void *)((int)pvVar13 + sVar8);
              } while (pvVar30 != pvVar24);
              pvVar34 = pvStack_190;
            }
          }
          else {
            sVar17 = ((int)pvStack_1a8 - (int)pvVar30) * sStack_1a0;
            sVar8 = sStack_1a0 * (int)pvVar30;
            memcpy(pvVar13,(void *)((int)__src + sVar8),sVar17);
            memcpy((void *)((int)pvVar13 + sVar17),__src,sVar8);
          }
          pvVar13 = (void *)((int)pvVar34 + aiStack_18c[2]);
          aiStack_a0[0] = aiStack_a0[0] + 1;
          __src = (void *)((int)__src + aiStack_18c[1]);
          puVar39 = (uint *)((int)puVar39 + aiStack_18c[3]);
        } while (aiStack_a0[0] != iStack_17c);
        aiStack_a0[0] = 0;
        iVar38 = (int)__src + iStack_178;
        puVar39 = (uint *)((int)puVar39 + iStack_174);
        if (iStack_19c < 3) break;
        piVar20 = aiStack_a0;
        psVar31 = asStack_118;
        piVar23 = aiStack_dc;
        piVar41 = aiStack_64;
        iVar6 = 1;
        iVar4 = iStack_170;
        while( true ) {
          piVar23 = piVar23 + 1;
          piVar41 = piVar41 + 1;
          psVar31 = psVar31 + 1;
          piVar20 = piVar20 + 1;
          iVar7 = *piVar41;
          sVar17 = psStack_1b0[iVar6];
          iVar28 = *piVar20 + 1;
          iVar21 = *piVar23;
          sVar8 = *psVar31;
          pvVar13 = (void *)((int)pvVar13 + (sVar17 - iVar4));
          *piVar20 = iVar28;
          puVar39 = puVar39 + iVar21 * 2;
          __src = (void *)(iVar38 + sVar8);
          if (iVar28 != iVar7) break;
          iVar38 = (int)__src - iVar28 * sVar8;
          *piVar20 = 0;
          iVar4 = iVar28 * sVar17;
          iVar6 = iVar6 + 1;
          puVar39 = puVar39 + iVar28 * iVar21 * -2;
          if (iStack_1ac == iVar6) {
            return;
          }
        }
      }
    }
  }
  return;
}
