// 功能：实现 _gfortran_matmul_i8：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_00059b0a，根据条件分支处理。
// 名称：_gfortran_matmul_i8
// 地址：0x591a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_matmul_i8(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                        undefined4 param_5,code *param_6)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  int iVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint *puVar41;
  uint uVar42;
  int iVar43;
  int iVar44;
  uint *puVar45;
  uint uVar46;
  uint uVar47;
  char cVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint *puVar56;
  int iVar57;
  uint uVar58;
  bool bVar59;
  bool bVar60;
  uint in_fpscr;
  float fVar61;
  float fVar63;
  undefined8 uVar62;
  float fVar64;
  undefined8 uVar65;
  float fVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  longlong lVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  uint *local_2a4;
  uint *local_2a0;
  uint uStack_29c;
  uint *local_298;
  uint local_294;
  uint local_290;
  uint uStack_28c;
  undefined8 local_288;
  uint local_280;
  int local_27c;
  uint local_278;
  uint *local_274;
  uint *local_270;
  uint *local_26c;
  uint *local_268;
  uint *local_264;
  uint local_260;
  uint uStack_25c;
  uint local_258;
  uint uStack_254;
  uint local_250;
  uint uStack_24c;
  uint local_248;
  uint uStack_244;
  undefined4 local_240;
  int iStack_23c;
  uint local_238;
  int iStack_234;
  undefined4 local_230;
  int iStack_22c;
  uint local_228;
  int iStack_224;
  uint local_220;
  uint uStack_21c;
  uint local_218;
  uint uStack_214;
  uint local_210;
  uint uStack_20c;
  uint local_208;
  uint uStack_204;
  uint local_200;
  int iStack_1fc;
  uint local_1f8;
  int iStack_1f4;
  uint local_1f0;
  int iStack_1ec;
  uint local_1e8;
  int iStack_1e4;
  uint *local_1e0;
  uint *local_1dc;
  uint *local_1d8;
  uint *local_1d4;
  uint *local_1d0;
  undefined4 *local_1cc;
  undefined4 *local_1c8;
  uint *local_1c4;
  uint *local_1c0;
  uint *local_1bc;
  uint local_1b8;
  uint *local_1b0;
  uint *local_1ac;
  uint *local_1a8;
  uint *local_1a4;
  uint *local_19c;
  int local_194;
  int local_190;
  uint local_18c;
  uint local_184;
  int local_180;
  uint local_17c;
  int local_174;
  uint local_170;
  uint *local_164;
  uint *local_160;
  uint *local_15c;
  uint *local_158;
  int local_12c;
  int local_124;
  uint *local_11c;
  uint *local_118;
  uint *local_114;
  uint *local_f8;
  uint *local_f4;
  uint *local_f0;
  uint *local_ec;
  uint *local_e8;
  int local_e4;
  int local_e0;
  uint local_dc;
  uint *local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int aiStack_44 [3];
  undefined8 local_38;

  cVar48 = *(char *)(param_2 + 4);
  if (cVar48 == '\x02') {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_00059b0a;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_00059ae6;
    }
    if (DAT_000c49cc == 0) goto LAB_0005921c;
    if (*(char *)(param_3 + 4) != '\x01') goto LAB_0005a89c;
    local_184 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_184) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_184);
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i8.c"
                    ,0x99a,"matmul_i8");
    }
    if (*param_1 == 0) {
      if (cVar48 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_00059b0a:
        iVar16 = param_3[0xb];
        iVar57 = (param_2[8] + 1) - param_2[7];
        iVar9 = param_3[10];
        param_1[8] = iVar57 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar57;
        param_1[10] = 0;
        param_1[0xb] = iVar16 - iVar9;
      }
LAB_00059ae6:
      uVar12 = _gfortran_size0(param_1);
      iVar9 = FUN_000229a8(uVar12,8);
      iVar16 = param_2[8];
      iVar57 = param_2[7];
      param_1[1] = 0;
      local_184 = (iVar16 + 1) - iVar57;
      cVar48 = *(char *)(param_2 + 4);
      *param_1 = iVar9;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar48 != '\x01') {
LAB_0005a89c:
          local_184 = (param_2[8] + 1) - param_2[7];
          uVar15 = (param_1[8] + 1) - param_1[7];
          if (local_184 != uVar15) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar15,local_184);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_00059226;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_0005921c:
      local_184 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_00059226:
  iVar9 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_174 = iVar9;
  }
  else {
    local_174 = param_1[9];
  }
  if (cVar48 == '\x01') {
    iVar57 = param_2[6];
    local_170 = 1;
    local_12c = 1;
  }
  else {
    iVar57 = param_2[6];
    local_170 = local_184;
    local_12c = param_2[9];
    local_184 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar15 = (param_3[8] + 1) - param_3[7];
  if (uVar15 != local_184) {
    uVar33 = uVar15;
    if ((int)uVar15 < 1) {
      uVar33 = local_184;
    }
    if (0 < (int)uVar33) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar15,local_184);
    }
  }
  if (*(char *)(param_3 + 4) == '\x01') {
    iVar16 = param_3[6];
    local_124 = 0x100;
    local_17c = 1;
  }
  else {
    local_124 = param_3[9];
    iVar16 = param_3[6];
    local_17c = (param_3[0xb] + 1) - param_3[10];
  }
  puVar37 = (uint *)*param_2;
  puVar41 = (uint *)*param_3;
  puVar32 = (uint *)*param_1;
  bVar60 = iVar9 == 1;
  if (param_4 != 0 && bVar60) {
    if ((iVar57 != 1 && local_12c != 1) || (local_124 != 1 && iVar16 != 1)) goto LAB_000592cc;
    fVar66 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar61 = (float)VectorSignedToFloat(local_170,(byte)(in_fpscr >> 0x16) & 3);
    fVar63 = (float)VectorSignedToFloat(local_184,(byte)(in_fpscr >> 0x16) & 3);
    fVar64 = (float)VectorSignedToFloat(local_17c,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar66 * fVar66 * fVar66 < fVar61 * fVar63 * fVar64) {
      local_48 = local_12c;
      if (iVar57 != 1) {
        local_48 = iVar57;
      }
      aiStack_44[0] = local_124;
      if (iVar16 != 1) {
        aiStack_44[0] = iVar16;
      }
      iVar51 = local_48;
      if (0 < local_48) {
        iVar51 = aiStack_44[0];
      }
      local_50 = local_184;
      local_38 = 0;
      local_58 = local_170;
      local_54 = local_17c;
      local_4c = local_174;
      aiStack_44[1] = 1;
      aiStack_44[2] = 0;
      if (0 < iVar51) {
        bVar59 = local_174 == 0;
        iVar51 = local_174;
        if (0 < local_174) {
          iVar51 = local_170 - 1;
          bVar59 = local_170 == 1;
        }
        if (!bVar59 && iVar51 < 0 == (0 < local_174 && SBORROW4(local_170,1))) {
          uVar15 = local_17c;
          if (1 < (int)local_17c) {
            uVar15 = local_184;
          }
          if (1 < (int)uVar15) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i8.c"
                            ,0xa3c,"matmul_i8");
            }
            if ((param_4 & 2) == 0) {
              if (iVar57 == 1) {
                pcVar10 = "N";
              }
              else {
                pcVar10 = "T";
              }
            }
            else {
              pcVar10 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (iVar16 == 1) {
                pcVar17 = "N";
              }
              else {
                pcVar17 = "T";
              }
            }
            else {
              pcVar17 = "C";
            }
            (*param_6)(pcVar10,pcVar17,&local_58,&local_54,&local_50,aiStack_44 + 1,puVar37,
                       &local_48,puVar41,aiStack_44,&local_38,puVar32,&local_4c,1,1);
            return;
          }
        }
      }
    }
  }
  if (bVar60 && iVar57 == 1) {
    if (iVar16 == 1) {
      iVar9 = local_174 + 1;
      if (0 < (int)local_17c) {
        uVar15 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar33 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar57 = 1;
        iVar16 = local_174;
        do {
          if (0 < (int)local_170) {
            if (local_170 - 1 < 3) {
              uVar42 = 1;
            }
            else {
              puVar25 = puVar32 + iVar9 * -2 + iVar16 * 2 + 2;
              puVar24 = puVar25 + (local_170 >> 1) * 4;
              uVar42 = ((local_170 >> 1) * 0x10 - 0x10 >> 4) + 1 & 3;
              if (uVar42 == 0) goto LAB_00059dae;
              if (uVar42 != 1) {
                if (uVar42 != 2) {
                  *puVar25 = 0;
                  puVar25[1] = uVar15;
                  puVar25[2] = uVar33;
                  puVar25[3] = uVar38;
                  puVar25 = puVar25 + 4;
                }
                *puVar25 = 0;
                puVar25[1] = uVar15;
                puVar25[2] = uVar33;
                puVar25[3] = uVar38;
                puVar25 = puVar25 + 4;
              }
              *puVar25 = 0;
              puVar25[1] = uVar15;
              puVar25[2] = uVar33;
              puVar25[3] = uVar38;
              for (puVar25 = puVar25 + 4; puVar25 != puVar24; puVar25 = puVar25 + 0x10) {
LAB_00059dae:
                *puVar25 = 0;
                puVar25[1] = uVar15;
                puVar25[2] = uVar33;
                puVar25[3] = uVar38;
                puVar25[4] = 0;
                puVar25[5] = uVar15;
                puVar25[6] = uVar33;
                puVar25[7] = uVar38;
                puVar25[8] = 0;
                puVar25[9] = uVar15;
                puVar25[10] = uVar33;
                puVar25[0xb] = uVar38;
                puVar25[0xc] = 0;
                puVar25[0xd] = uVar15;
                puVar25[0xe] = uVar33;
                puVar25[0xf] = uVar38;
              }
              uVar42 = local_170 | 1;
              if ((local_170 & 0xfffffffe) == local_170) goto LAB_00059e0c;
            }
            (puVar32 + iVar9 * -2 + (iVar16 + uVar42) * 2)[0] = 0;
            (puVar32 + iVar9 * -2 + (iVar16 + uVar42) * 2)[1] = 0;
            if ((int)(uVar42 + 1) <= (int)local_170) {
              puVar24 = (uint *)(uVar42 + 2);
              puVar25 = puVar24;
              if ((int)puVar24 <= (int)local_170) {
                puVar25 = (uint *)((int)puVar24 + iVar16);
              }
              if ((int)puVar24 <= (int)local_170) {
                puVar25 = puVar32 + iVar9 * -2 + (int)puVar25 * 2;
              }
              (puVar32 + iVar9 * -2 + (uVar42 + 1 + iVar16) * 2)[0] = 0;
              (puVar32 + iVar9 * -2 + (uVar42 + 1 + iVar16) * 2)[1] = 0;
              if ((int)puVar24 <= (int)local_170) {
                puVar25[0] = 0;
                puVar25[1] = 0;
              }
            }
          }
LAB_00059e0c:
          iVar57 = iVar57 + 1;
          iVar16 = iVar16 + local_174;
        } while (iVar57 != local_17c + 1);
      }
      if (local_17c == 0 || (local_184 == 0 || local_170 == 0)) {
        return;
      }
      iVar57 = local_12c;
      if (local_12c == 1) {
        iVar57 = local_174;
      }
      iVar57 = local_124 + iVar57 * 0x100;
      if (0xffff < iVar57) {
        iVar57 = 0x10000;
      }
      puVar25 = malloc(iVar57 << 3);
      if ((int)local_17c < 1) {
LAB_00021410:
        free(puVar25);
        return;
      }
      iVar57 = local_12c + 1;
      iVar16 = local_124 + 1;
      local_11c = puVar41 + -2;
      local_114 = puVar32 + iVar9 * -2 + local_174 * 6 + 2;
      local_d8 = local_11c + iVar16 * 2 + -2;
      iVar51 = local_174 * 0x200;
      local_cc = local_174 * 3;
      local_d4 = local_124;
      local_d0 = local_174;
      local_118 = puVar32;
      local_dc = 0;
      local_c8 = local_174 * 4;
      do {
        uVar15 = local_17c - local_dc;
        iVar13 = local_dc + 1;
        if (0x1ff < (int)uVar15) {
          uVar15 = 0x200;
        }
        uVar33 = uVar15 & 3;
        if (-1 < (int)-uVar15) {
          uVar33 = -(-uVar15 & 3);
        }
        if (0 < (int)local_184) {
          local_ec = local_11c + local_124 * 4;
          iVar43 = (uVar15 - uVar33) + iVar13;
          local_e8 = local_d8 + local_124 * 4;
          local_f0 = local_d8;
          local_f8 = puVar41 + iVar16 * -2 + local_124 * iVar43 * 2;
          local_f4 = local_11c;
          local_e4 = local_12c;
          local_1b8 = 1;
          local_e0 = local_12c * 2;
          do {
            uVar38 = (local_184 + 1) - local_1b8;
            if (0xff < (int)uVar38) {
              uVar38 = 0x100;
            }
            uVar42 = uVar38 & 1;
            if ((int)uVar38 < 0) {
              uVar42 = -uVar42;
            }
            if (0 < (int)local_170) {
              iVar26 = local_12c * ((local_1b8 - 1) + uVar38);
              iVar14 = (uVar38 - uVar42) + local_1b8;
              iVar44 = uVar38 + local_1b8 + -1;
              puVar24 = puVar25 + uVar38 * 2;
              local_15c = local_114;
              local_164 = local_118;
              local_18c = 1;
              local_160 = local_118 + iVar9 * 2 + -2;
              local_158 = local_114 + iVar9 * 2 + -2;
              do {
                uVar11 = (local_170 + 1) - local_18c;
                if (0xff < (int)uVar11) {
                  uVar11 = 0x100;
                }
                uVar34 = uVar11 & 1;
                if ((int)uVar11 < 0) {
                  uVar34 = -uVar34;
                }
                if ((int)local_1b8 <= iVar14 + -1) {
                  iVar18 = (uVar11 - uVar34) + local_18c;
                  puVar31 = puVar37 + iVar57 * -2 + (local_18c + local_e4 + uVar11) * 2;
                  puVar23 = puVar37 + iVar57 * -2 + (local_18c + local_e0 + uVar11) * 2;
                  local_2a0 = puVar25 + uVar11 * 0x200 + -0x200;
                  local_2a4 = (uint *)local_e4;
                  local_298 = (uint *)0x1;
                  puVar30 = puVar25;
                  do {
                    if ((int)local_18c <= iVar18 + -1) {
                      puVar28 = puVar31 + uVar11 * -2;
                      puVar20 = puVar23 + uVar11 * -2;
                      puVar45 = puVar37 + iVar57 * -2 +
                                          ((~local_18c + iVar18 & 0xfffffffe) + local_18c +
                                          (int)local_2a4) * 2 + 4;
                      puVar19 = puVar30 + 0x200;
                      uVar35 = ((uint)((int)puVar45 + (-0x10 - (int)puVar28)) >> 4) + 1 & 3;
                      puVar27 = puVar28;
                      puVar56 = puVar30;
                      if (uVar35 != 0) {
                        if (uVar35 != 1) {
                          if (uVar35 != 2) {
                            uVar21 = *puVar28;
                            uVar22 = puVar28[1];
                            puVar56 = puVar30 + 0x400;
                            uVar35 = *puVar20;
                            uVar39 = puVar20[1];
                            puVar27 = puVar28 + 4;
                            uVar49 = puVar20[2];
                            uVar52 = puVar20[3];
                            puVar20 = puVar20 + 4;
                            uVar67 = *(undefined8 *)(puVar28 + 2);
                            puVar30[2] = uVar35;
                            puVar30[3] = uVar39;
                            *puVar30 = uVar21;
                            puVar30[1] = uVar22;
                            puVar30[0x202] = uVar49;
                            puVar30[0x203] = uVar52;
                            *(undefined8 *)puVar19 = uVar67;
                            puVar19 = puVar30 + 0x600;
                          }
                          uVar35 = *puVar20;
                          uVar39 = puVar20[1];
                          puVar28 = puVar27 + 4;
                          uVar49 = puVar20[2];
                          uVar52 = puVar20[3];
                          puVar20 = puVar20 + 4;
                          uVar67 = *(undefined8 *)puVar27;
                          puVar56[2] = uVar35;
                          puVar56[3] = uVar39;
                          uVar62 = *(undefined8 *)(puVar27 + 2);
                          *(undefined8 *)puVar56 = uVar67;
                          puVar56 = puVar56 + 0x400;
                          puVar19[2] = uVar49;
                          puVar19[3] = uVar52;
                          *(undefined8 *)puVar19 = uVar62;
                          puVar19 = puVar19 + 0x400;
                        }
                        uVar35 = puVar20[1];
                        uVar39 = puVar20[2];
                        uVar49 = puVar20[3];
                        uVar62 = *(undefined8 *)puVar28;
                        puVar56[2] = *puVar20;
                        puVar56[3] = uVar35;
                        uVar67 = *(undefined8 *)(puVar28 + 2);
                        *(undefined8 *)puVar56 = uVar62;
                        puVar19[2] = uVar39;
                        puVar19[3] = uVar49;
                        *(undefined8 *)puVar19 = uVar67;
                        puVar19 = puVar19 + 0x400;
                        puVar20 = puVar20 + 4;
                        puVar27 = puVar28 + 4;
                        puVar56 = puVar56 + 0x400;
                        if (puVar28 + 4 == puVar45) goto LAB_0005a226;
                      }
                      do {
                        puVar28 = puVar27 + 0x10;
                        uVar62 = *(undefined8 *)(puVar27 + 2);
                        uVar70 = *(undefined8 *)(puVar27 + 6);
                        uVar69 = *(undefined8 *)(puVar27 + 4);
                        uVar72 = *(undefined8 *)(puVar27 + 8);
                        uVar74 = *(undefined8 *)(puVar27 + 10);
                        uVar77 = *(undefined8 *)(puVar27 + 0xc);
                        uVar79 = *(undefined8 *)(puVar27 + 0xe);
                        uVar67 = *(undefined8 *)puVar20;
                        uVar65 = *(undefined8 *)(puVar20 + 2);
                        uVar68 = *(undefined8 *)(puVar20 + 4);
                        uVar71 = *(undefined8 *)(puVar20 + 6);
                        uVar73 = *(undefined8 *)(puVar20 + 8);
                        uVar75 = *(undefined8 *)(puVar20 + 10);
                        uVar78 = *(undefined8 *)(puVar20 + 0xc);
                        uVar80 = *(undefined8 *)(puVar20 + 0xe);
                        *(undefined8 *)puVar56 = *(undefined8 *)puVar27;
                        *(undefined8 *)(puVar56 + 2) = uVar67;
                        *(undefined8 *)puVar19 = uVar62;
                        *(undefined8 *)(puVar19 + 2) = uVar65;
                        *(undefined8 *)(puVar56 + 0x400) = uVar69;
                        *(undefined8 *)(puVar56 + 0x402) = uVar68;
                        *(undefined8 *)(puVar19 + 0x400) = uVar70;
                        *(undefined8 *)(puVar19 + 0x402) = uVar71;
                        *(undefined8 *)(puVar56 + 0x800) = uVar72;
                        *(undefined8 *)(puVar56 + 0x802) = uVar73;
                        *(undefined8 *)(puVar19 + 0x800) = uVar74;
                        *(undefined8 *)(puVar19 + 0x802) = uVar75;
                        *(undefined8 *)(puVar56 + 0xc00) = uVar77;
                        *(undefined8 *)(puVar56 + 0xc02) = uVar78;
                        *(undefined8 *)(puVar19 + 0xc00) = uVar79;
                        *(undefined8 *)(puVar19 + 0xc02) = uVar80;
                        puVar19 = puVar19 + 0x1000;
                        puVar20 = puVar20 + 0x10;
                        puVar27 = puVar28;
                        puVar56 = puVar56 + 0x1000;
                      } while (puVar28 != puVar45);
                    }
LAB_0005a226:
                    if ((int)(uVar11 - uVar34) < (int)uVar11) {
                      uVar49 = puVar31[-1];
                      uVar35 = puVar23[-2];
                      uVar39 = puVar23[-1];
                      *local_2a0 = puVar31[-2];
                      local_2a0[1] = uVar49;
                      local_2a0[2] = uVar35;
                      local_2a0[3] = uVar39;
                    }
                    puVar30 = puVar30 + 4;
                    local_298 = (uint *)((int)local_298 + 2);
                    puVar31 = puVar31 + local_12c * 4;
                    local_2a0 = local_2a0 + 4;
                    puVar23 = puVar23 + local_12c * 4;
                    local_2a4 = (uint *)((int)local_2a4 + local_12c * 2);
                  } while (local_298 != (uint *)((~local_1b8 + iVar14 & 0xfffffffe) + 3));
                }
                if (((int)(uVar38 - uVar42) < (int)uVar38) &&
                   ((int)local_18c <= (int)(uVar11 + local_18c + -1))) {
                  puVar19 = puVar37 + iVar57 * -2 + (uVar11 + local_18c + iVar26) * 2 + -2;
                  puVar30 = puVar37 + iVar57 * -2 + iVar26 * 2 + local_18c * 2 + -2;
                  uVar34 = ((uint)((int)puVar19 + (-8 - (int)puVar30)) >> 3) + 1 & 3;
                  puVar23 = puVar24;
                  puVar31 = puVar30;
                  if (uVar34 != 0) {
                    if (uVar34 != 1) {
                      if (uVar34 != 2) {
                        puVar31 = puVar30 + 2;
                        uVar34 = puVar30[3];
                        puVar23 = puVar24 + 0x200;
                        puVar24[-2] = *puVar31;
                        puVar24[-1] = uVar34;
                      }
                      puVar30 = puVar31 + 2;
                      uVar34 = puVar31[3];
                      puVar23[-2] = *puVar30;
                      puVar23[-1] = uVar34;
                      puVar23 = puVar23 + 0x200;
                    }
                    puVar31 = puVar30 + 2;
                    uVar34 = puVar30[3];
                    puVar23[-2] = *puVar31;
                    puVar23[-1] = uVar34;
                    puVar23 = puVar23 + 0x200;
                    if (puVar19 == puVar31) goto LAB_0005a272;
                  }
                  do {
                    uVar34 = puVar31[3];
                    uVar52 = puVar31[4];
                    uVar21 = puVar31[5];
                    puVar23[-2] = puVar31[2];
                    puVar23[-1] = uVar34;
                    uVar39 = puVar31[6];
                    uVar49 = puVar31[7];
                    puVar30 = puVar31 + 8;
                    uVar34 = *puVar30;
                    uVar35 = puVar31[9];
                    puVar23[0x1fe] = uVar52;
                    puVar23[0x1ff] = uVar21;
                    puVar23[0x3fe] = uVar39;
                    puVar23[0x3ff] = uVar49;
                    puVar23[0x5fe] = uVar34;
                    puVar23[0x5ff] = uVar35;
                    puVar23 = puVar23 + 0x800;
                    puVar31 = puVar30;
                  } while (puVar19 != puVar30);
                }
LAB_0005a272:
                uVar34 = uVar11 & 3;
                if (-1 < (int)-uVar11) {
                  uVar34 = -(-uVar11 & 3);
                }
                iVar18 = uVar11 - uVar34;
                if (iVar13 <= iVar43 + -1) {
                  local_190 = local_18c + local_d0;
                  iVar29 = iVar18 + local_18c;
                  local_19c = puVar32 + iVar9 * -2 + (uVar11 + local_190) * 2 + -2;
                  local_1b0 = local_e8;
                  local_1ac = local_ec;
                  local_1a8 = local_f0;
                  local_1a4 = local_f4;
                  local_194 = 0;
                  local_1d0 = puVar41 + iVar16 * -2 + (local_1b8 + local_d4 + uVar38) * 2 + -2;
                  local_180 = iVar13;
                  do {
                    if ((int)local_18c <= iVar29 + -1) {
                      local_1c0 = (uint *)(local_194 + (int)local_164);
                      local_1bc = puVar25 + -2;
                      local_1cc = (undefined4 *)(local_194 + (int)local_158);
                      local_1c8 = (undefined4 *)(local_194 + (int)local_15c);
                      local_1c4 = (uint *)(local_194 + (int)local_160);
                      do {
                        local_250 = *local_1c4;
                        uStack_24c = local_1c4[1];
                        local_240 = *local_1c8;
                        iStack_23c = local_1c8[1];
                        local_260 = *local_1c0;
                        uStack_25c = local_1c0[1];
                        local_248 = local_1c4[2];
                        uStack_244 = local_1c4[3];
                        local_238 = local_1c8[2];
                        iStack_234 = local_1c8[3];
                        local_258 = local_1c0[2];
                        uStack_254 = local_1c0[3];
                        local_210 = local_1c4[4];
                        uStack_20c = local_1c4[5];
                        local_208 = local_1c4[6];
                        uStack_204 = local_1c4[7];
                        local_230 = *local_1cc;
                        iStack_22c = local_1cc[1];
                        local_200 = local_1c8[4];
                        iStack_1fc = local_1c8[5];
                        local_1f8 = local_1c8[6];
                        iStack_1f4 = local_1c8[7];
                        local_228 = local_1cc[2];
                        iStack_224 = local_1cc[3];
                        local_220 = local_1c0[4];
                        uStack_21c = local_1c0[5];
                        local_218 = local_1c0[6];
                        uStack_214 = local_1c0[7];
                        local_1f0 = local_1cc[4];
                        iStack_1ec = local_1cc[5];
                        local_1e8 = local_1cc[6];
                        iStack_1e4 = local_1cc[7];
                        if ((int)local_1b8 <= iVar44) {
                          local_268 = local_1b0;
                          local_1e0 = local_1ac;
                          local_1dc = local_1a8;
                          local_1d4 = local_1bc;
                          local_298 = local_1a4;
                          local_270 = local_1bc + 0x600;
                          local_26c = local_1bc + 0x400;
                          local_1d8 = local_1bc + 0x200;
                          do {
                            puVar30 = local_298 + 2;
                            uVar49 = *puVar30;
                            uVar58 = local_268[2];
                            uVar46 = local_26c[2];
                            uVar21 = local_1d8[2];
                            uVar55 = local_1e0[2];
                            uVar22 = local_1dc[2];
                            uVar54 = local_1d8[3];
                            uVar40 = local_1d4[2];
                            uVar52 = local_1dc[3];
                            uVar34 = local_1e0[3];
                            uVar50 = local_270[2];
                            uVar53 = local_1d4[3];
                            uVar35 = local_268[3];
                            uVar36 = local_26c[3];
                            uVar47 = (uint)((ulonglong)uVar40 * (ulonglong)uVar49);
                            uVar39 = local_270[3];
                            bVar60 = CARRY4(local_260,uVar47);
                            local_260 = local_260 + uVar47;
                            uStack_25c = uStack_25c +
                                         (int)((ulonglong)uVar40 * (ulonglong)uVar49 >> 0x20) +
                                         uVar49 * uVar53 + uVar40 * local_298[3] + (uint)bVar60;
                            uVar47 = (uint)((ulonglong)uVar49 * (ulonglong)uVar21);
                            bVar60 = CARRY4(local_258,uVar47);
                            local_258 = local_258 + uVar47;
                            uStack_254 = uStack_254 +
                                         (int)((ulonglong)uVar49 * (ulonglong)uVar21 >> 0x20) +
                                         uVar21 * local_298[3] + uVar49 * uVar54 + (uint)bVar60;
                            uVar47 = (uint)((ulonglong)uVar40 * (ulonglong)uVar22);
                            bVar60 = CARRY4(local_250,uVar47);
                            local_250 = local_250 + uVar47;
                            uStack_24c = uStack_24c +
                                         (int)((ulonglong)uVar40 * (ulonglong)uVar22 >> 0x20) +
                                         uVar22 * uVar53 + uVar40 * uVar52 + (uint)bVar60;
                            lVar76 = (ulonglong)uVar21 * (ulonglong)uVar22 +
                                     CONCAT44(uVar22 * uVar54 + uVar21 * uVar52,local_248);
                            local_248 = (uint)lVar76;
                            uStack_244 = uStack_244 + (int)((ulonglong)lVar76 >> 0x20);
                            lVar76 = (ulonglong)uVar40 * (ulonglong)uVar55 +
                                     CONCAT44(uVar55 * uVar53 + uVar40 * uVar34,local_240);
                            local_240 = (undefined4)lVar76;
                            iStack_23c = iStack_23c + (int)((ulonglong)lVar76 >> 0x20);
                            lVar76 = (ulonglong)uVar40 * (ulonglong)uVar58 +
                                     CONCAT44(uVar58 * uVar53 + uVar40 * uVar35,local_230);
                            local_230 = (undefined4)lVar76;
                            iStack_22c = iStack_22c + (int)((ulonglong)lVar76 >> 0x20);
                            uVar40 = (uint)((ulonglong)uVar21 * (ulonglong)uVar55);
                            bVar60 = CARRY4(local_238,uVar40);
                            local_238 = local_238 + uVar40;
                            iStack_234 = iStack_234 +
                                         (int)((ulonglong)uVar21 * (ulonglong)uVar55 >> 0x20) +
                                         uVar55 * uVar54 + uVar21 * uVar34 + (uint)bVar60;
                            uVar40 = (uint)((ulonglong)uVar21 * (ulonglong)uVar58);
                            bVar60 = CARRY4(local_228,uVar40);
                            local_228 = local_228 + uVar40;
                            iStack_224 = iStack_224 +
                                         (int)((ulonglong)uVar21 * (ulonglong)uVar58 >> 0x20) +
                                         uVar58 * uVar54 + uVar21 * uVar35 + (uint)bVar60;
                            uVar21 = (uint)((ulonglong)uVar49 * (ulonglong)uVar46);
                            bVar60 = CARRY4(local_220,uVar21);
                            local_220 = local_220 + uVar21;
                            uStack_21c = uStack_21c +
                                         (int)((ulonglong)uVar49 * (ulonglong)uVar46 >> 0x20) +
                                         uVar46 * local_298[3] + uVar49 * uVar36 + (uint)bVar60;
                            lVar76 = (ulonglong)uVar49 * (ulonglong)uVar50 +
                                     CONCAT44(uVar50 * local_298[3] + uVar49 * uVar39,local_218);
                            local_218 = (uint)lVar76;
                            uStack_214 = uStack_214 + (int)((ulonglong)lVar76 >> 0x20);
                            lVar76 = (ulonglong)uVar22 * (ulonglong)uVar46 +
                                     CONCAT44(uVar46 * uVar52 + uVar22 * uVar36,local_210);
                            local_210 = (uint)lVar76;
                            uStack_20c = uStack_20c + (int)((ulonglong)lVar76 >> 0x20);
                            lVar76 = (ulonglong)uVar22 * (ulonglong)uVar50 +
                                     CONCAT44(uVar50 * uVar52 + uVar22 * uVar39,local_208);
                            local_208 = (uint)lVar76;
                            uStack_204 = uStack_204 + (int)((ulonglong)lVar76 >> 0x20);
                            uVar52 = (uint)((ulonglong)uVar55 * (ulonglong)uVar46);
                            uVar49 = (uint)((ulonglong)uVar58 * (ulonglong)uVar46);
                            bVar60 = CARRY4(local_200,uVar52);
                            local_200 = local_200 + uVar52;
                            iStack_1fc = iStack_1fc +
                                         (int)((ulonglong)uVar55 * (ulonglong)uVar46 >> 0x20) +
                                         uVar46 * uVar34 + uVar55 * uVar36 + (uint)bVar60;
                            uVar52 = (uint)((ulonglong)uVar55 * (ulonglong)uVar50);
                            bVar60 = CARRY4(local_1f0,uVar49);
                            local_1f0 = local_1f0 + uVar49;
                            iStack_1ec = iStack_1ec +
                                         (int)((ulonglong)uVar58 * (ulonglong)uVar46 >> 0x20) +
                                         uVar46 * uVar35 + uVar58 * uVar36 + (uint)bVar60;
                            uVar49 = (uint)((ulonglong)uVar58 * (ulonglong)uVar50);
                            bVar60 = CARRY4(local_1f8,uVar52);
                            local_1f8 = local_1f8 + uVar52;
                            iStack_1f4 = iStack_1f4 +
                                         (int)((ulonglong)uVar55 * (ulonglong)uVar50 >> 0x20) +
                                         uVar50 * uVar34 + uVar55 * uVar39 + (uint)bVar60;
                            bVar60 = CARRY4(local_1e8,uVar49);
                            local_1e8 = local_1e8 + uVar49;
                            iStack_1e4 = iStack_1e4 +
                                         (int)((ulonglong)uVar58 * (ulonglong)uVar50 >> 0x20) +
                                         uVar50 * uVar35 + uVar58 * uVar39 + (uint)bVar60;
                            local_270 = local_270 + 2;
                            local_26c = local_26c + 2;
                            local_268 = local_268 + 2;
                            local_1e0 = local_1e0 + 2;
                            local_1dc = local_1dc + 2;
                            local_1d8 = local_1d8 + 2;
                            local_1d4 = local_1d4 + 2;
                            local_298 = puVar30;
                          } while (local_1d0 != puVar30);
                        }
                        *local_1c0 = local_260;
                        local_1c0[1] = uStack_25c;
                        local_1bc = local_1bc + 0x800;
                        local_1c0[2] = local_258;
                        local_1c0[3] = uStack_254;
                        *local_1c4 = local_250;
                        local_1c4[1] = uStack_24c;
                        local_1c4[2] = local_248;
                        local_1c4[3] = uStack_244;
                        *local_1c8 = local_240;
                        local_1c8[1] = iStack_23c;
                        local_1c8[2] = local_238;
                        local_1c8[3] = iStack_234;
                        local_1cc[2] = local_228;
                        local_1cc[3] = iStack_224;
                        *local_1cc = local_230;
                        local_1cc[1] = iStack_22c;
                        local_1c0[6] = local_218;
                        local_1c0[7] = uStack_214;
                        local_1c0[4] = local_220;
                        local_1c0[5] = uStack_21c;
                        local_1c0 = local_1c0 + 8;
                        local_1c4[4] = local_210;
                        local_1c4[5] = uStack_20c;
                        local_1c4[6] = local_208;
                        local_1c4[7] = uStack_204;
                        local_1c8[4] = local_200;
                        local_1c8[5] = iStack_1fc;
                        local_1c8[6] = local_1f8;
                        local_1c8[7] = iStack_1f4;
                        local_1cc[4] = local_1f0;
                        local_1cc[5] = iStack_1ec;
                        local_1cc[6] = local_1e8;
                        local_1cc[7] = iStack_1e4;
                        local_1cc = local_1cc + 8;
                        local_1c8 = local_1c8 + 8;
                        local_1c4 = local_1c4 + 8;
                      } while (puVar32 + iVar9 * -2 +
                                         ((~local_18c + iVar29 & 0xfffffffc) + local_190) * 2 + 8 !=
                               local_1c0);
                    }
                    if (iVar18 < (int)uVar11) {
                      local_274 = (uint *)((int)puVar32 +
                                          local_194 + (iVar29 + local_c8) * 8 + iVar9 * -8 + -8);
                      local_270 = (uint *)((int)puVar32 +
                                          local_194 + (iVar29 + local_cc) * 8 + iVar9 * -8 + -8);
                      local_26c = (uint *)((int)puVar32 +
                                          local_194 +
                                          (local_d0 + local_174 + iVar29) * 8 + iVar9 * -8 + -8);
                      local_268 = (uint *)((int)puVar32 +
                                          local_194 + (iVar29 + local_d0) * 8 + iVar9 * -8 + -8);
                      local_264 = (uint *)(((1 - local_18c) + iVar29) * 0x100);
                      do {
                        puVar30 = local_268 + 2;
                        local_2a0 = (uint *)*puVar30;
                        uStack_29c = local_268[3];
                        puVar31 = local_26c + 2;
                        local_298 = (uint *)*puVar31;
                        local_294 = local_26c[3];
                        puVar23 = local_270 + 2;
                        local_290 = *puVar23;
                        uStack_28c = local_270[3];
                        puVar1 = (undefined8 *)((int)local_274 + 8);
                        local_288 = *puVar1;
                        if ((int)local_1b8 <= iVar44) {
                          puVar19 = local_1ac;
                          puVar20 = local_1b0;
                          puVar27 = puVar25 + (int)local_264 * 2 + -0x202;
                          puVar56 = local_1a4;
                          puVar28 = local_1a8;
                          do {
                            uVar34 = puVar19[2];
                            uVar21 = puVar27[2];
                            uVar39 = puVar20[2];
                            puVar45 = puVar56 + 2;
                            uVar35 = puVar28[2];
                            uVar49 = puVar27[3];
                            lVar76 = (ulonglong)*puVar45 * (ulonglong)uVar21;
                            uVar52 = (uint)lVar76;
                            bVar60 = CARRY4((uint)local_2a0,uVar52);
                            local_2a0 = (uint *)((int)local_2a0 + uVar52);
                            uStack_29c = uStack_29c +
                                         (int)((ulonglong)lVar76 >> 0x20) +
                                         uVar49 * *puVar45 + uVar21 * puVar56[3] + (uint)bVar60;
                            lVar76 = (ulonglong)uVar35 * (ulonglong)uVar21;
                            uVar52 = (uint)lVar76;
                            bVar60 = CARRY4((uint)local_298,uVar52);
                            local_298 = (uint *)((int)local_298 + uVar52);
                            local_294 = local_294 +
                                        (int)((ulonglong)lVar76 >> 0x20) +
                                        uVar49 * uVar35 + uVar21 * puVar28[3] + (uint)bVar60;
                            lVar76 = (ulonglong)uVar34 * (ulonglong)uVar21;
                            uVar35 = (uint)lVar76;
                            lVar5 = (ulonglong)uVar39 * (ulonglong)uVar21;
                            uVar52 = (uint)lVar5;
                            bVar60 = CARRY4(local_290,uVar35);
                            local_290 = local_290 + uVar35;
                            uStack_28c = uStack_28c +
                                         (int)((ulonglong)lVar76 >> 0x20) +
                                         uVar49 * uVar34 + uVar21 * puVar19[3] + (uint)bVar60;
                            local_288 = CONCAT44(local_288._4_4_ +
                                                 (int)((ulonglong)lVar5 >> 0x20) +
                                                 uVar49 * uVar39 + uVar21 * puVar20[3] +
                                                 (uint)CARRY4((uint)local_288,uVar52),
                                                 (uint)local_288 + uVar52);
                            puVar19 = puVar19 + 2;
                            puVar20 = puVar20 + 2;
                            puVar27 = puVar27 + 2;
                            puVar56 = puVar45;
                            puVar28 = puVar28 + 2;
                          } while (local_1d0 != puVar45);
                        }
                        *puVar30 = (uint)local_2a0;
                        local_268[3] = uStack_29c;
                        *puVar31 = (uint)local_298;
                        local_26c[3] = local_294;
                        *puVar23 = local_290;
                        local_270[3] = uStack_28c;
                        local_264 = (uint *)((int)local_264 + 0x100);
                        *(uint *)puVar1 = (uint)local_288;
                        *(uint *)((int)local_274 + 0xc) = local_288._4_4_;
                        local_274 = (uint *)puVar1;
                        local_270 = puVar23;
                        local_26c = puVar31;
                        local_268 = puVar30;
                      } while (local_19c != puVar30);
                    }
                    local_19c = local_19c + local_174 * 8;
                    local_180 = local_180 + 4;
                    local_1a4 = local_1a4 + local_124 * 8;
                    local_1a8 = local_1a8 + local_124 * 8;
                    local_194 = local_194 + local_174 * 0x20;
                    local_1ac = local_1ac + local_124 * 8;
                    local_1b0 = local_1b0 + local_124 * 8;
                    local_1d0 = local_1d0 + local_124 * 8;
                    local_190 = local_190 + local_174 * 4;
                  } while (local_180 <= iVar43 + -1);
                }
                if (((int)(uVar15 - uVar33) < (int)uVar15) && (iVar43 < (int)(uVar15 + iVar13))) {
                  iVar29 = iVar18 + local_18c;
                  local_264 = puVar32 + iVar9 * -2 +
                                        (uVar11 + local_18c + local_174 * iVar43) * 2 + -2;
                  local_258 = local_174 * iVar43 + local_18c;
                  local_268 = local_f8;
                  local_274 = puVar41 + iVar16 * -2 +
                                        (local_124 * iVar43 + local_1b8 + uVar38) * 2 + -2;
                  local_250 = iVar43;
                  do {
                    if ((int)local_18c <= iVar29 + -1) {
                      local_26c = puVar25 + -2;
                      local_270 = puVar32 + iVar9 * -2 + local_258 * 2;
                      do {
                        local_2a0 = (uint *)*local_270;
                        uStack_29c = local_270[1];
                        local_290 = local_270[4];
                        uStack_28c = local_270[5];
                        local_298 = (uint *)local_270[2];
                        local_294 = local_270[3];
                        local_288 = *(undefined8 *)(local_270 + 6);
                        if ((int)local_1b8 <= iVar44) {
                          puVar30 = local_26c + 0x200;
                          puVar31 = local_26c + 0x600;
                          puVar23 = local_26c + 0x400;
                          puVar19 = local_268;
                          puVar20 = local_26c;
                          do {
                            uVar34 = puVar23[2];
                            puVar27 = puVar19 + 2;
                            uVar21 = *puVar27;
                            uVar39 = puVar31[2];
                            uVar52 = puVar20[2];
                            uVar35 = puVar30[2];
                            uVar49 = puVar19[3];
                            lVar76 = (ulonglong)uVar52 * (ulonglong)uVar21;
                            uVar22 = (uint)lVar76;
                            bVar60 = CARRY4((uint)local_2a0,uVar22);
                            local_2a0 = (uint *)((int)local_2a0 + uVar22);
                            uStack_29c = uStack_29c +
                                         (int)((ulonglong)lVar76 >> 0x20) +
                                         uVar49 * uVar52 + uVar21 * puVar20[3] + (uint)bVar60;
                            lVar76 = (ulonglong)uVar35 * (ulonglong)uVar21;
                            uVar52 = (uint)lVar76;
                            bVar60 = CARRY4((uint)local_298,uVar52);
                            local_298 = (uint *)((int)local_298 + uVar52);
                            local_294 = local_294 +
                                        (int)((ulonglong)lVar76 >> 0x20) +
                                        uVar49 * uVar35 + uVar21 * puVar30[3] + (uint)bVar60;
                            lVar76 = (ulonglong)uVar34 * (ulonglong)uVar21;
                            uVar35 = (uint)lVar76;
                            lVar5 = (ulonglong)uVar39 * (ulonglong)uVar21;
                            uVar52 = (uint)lVar5;
                            bVar60 = CARRY4(local_290,uVar35);
                            local_290 = local_290 + uVar35;
                            uStack_28c = uStack_28c +
                                         (int)((ulonglong)lVar76 >> 0x20) +
                                         uVar49 * uVar34 + uVar21 * puVar23[3] + (uint)bVar60;
                            local_288 = CONCAT44(local_288._4_4_ +
                                                 (int)((ulonglong)lVar5 >> 0x20) +
                                                 uVar49 * uVar39 + uVar21 * puVar31[3] +
                                                 (uint)CARRY4((uint)local_288,uVar52),
                                                 (uint)local_288 + uVar52);
                            puVar30 = puVar30 + 2;
                            puVar31 = puVar31 + 2;
                            puVar23 = puVar23 + 2;
                            puVar19 = puVar27;
                            puVar20 = puVar20 + 2;
                          } while (local_274 != puVar27);
                        }
                        puVar30 = local_270 + 8;
                        local_270[2] = (uint)local_298;
                        local_270[3] = local_294;
                        local_26c = local_26c + 0x800;
                        local_270[6] = (uint)local_288;
                        local_270[7] = local_288._4_4_;
                        *local_270 = (uint)local_2a0;
                        local_270[1] = uStack_29c;
                        local_270[4] = local_290;
                        local_270[5] = uStack_28c;
                        local_270 = puVar30;
                      } while (puVar32 + iVar9 * -2 +
                                         ((~local_18c + iVar29 & 0xfffffffc) + local_258) * 2 + 8 !=
                               puVar30);
                    }
                    if (iVar18 < (int)uVar11) {
                      local_2a4 = local_264 + (iVar29 - (uVar11 + local_18c)) * 2;
                      local_2a0 = (uint *)(((1 - local_18c) + iVar29) * 0x100);
                      do {
                        puVar30 = local_2a4 + 2;
                        uVar34 = *puVar30;
                        uVar35 = local_2a4[3];
                        if ((int)local_1b8 <= iVar44) {
                          puVar23 = puVar25 + (int)local_2a0 * 2 + -0x202;
                          uVar39 = ((uint)((int)local_274 + (-8 - (int)local_268)) >> 3) + 1 & 3;
                          puVar31 = local_268;
                          if (uVar39 != 0) {
                            puVar19 = local_268;
                            if (uVar39 != 1) {
                              puVar31 = puVar23;
                              puVar20 = local_268;
                              if (uVar39 != 2) {
                                puVar31 = puVar23 + 2;
                                puVar20 = local_268 + 2;
                                lVar76 = (ulonglong)*puVar31 * (ulonglong)local_268[2] +
                                         CONCAT44(local_268[2] * puVar23[3] +
                                                  *puVar31 * local_268[3],uVar34);
                                uVar34 = (uint)lVar76;
                                uVar35 = uVar35 + (int)((ulonglong)lVar76 >> 0x20);
                              }
                              puVar19 = puVar20 + 2;
                              puVar23 = puVar31 + 2;
                              lVar76 = (ulonglong)*puVar23 * (ulonglong)*puVar19 +
                                       CONCAT44(*puVar19 * puVar31[3] + *puVar23 * puVar20[3],uVar34
                                               );
                              uVar34 = (uint)lVar76;
                              uVar35 = uVar35 + (int)((ulonglong)lVar76 >> 0x20);
                            }
                            puVar31 = puVar19 + 2;
                            uVar39 = puVar23[2];
                            lVar76 = (ulonglong)uVar39 * (ulonglong)*puVar31 +
                                     CONCAT44(*puVar31 * puVar23[3] + uVar39 * puVar19[3],uVar34);
                            uVar34 = (uint)lVar76;
                            uVar35 = uVar35 + (int)((ulonglong)lVar76 >> 0x20);
                            puVar23 = puVar23 + 2;
                            if (puVar31 == local_274) goto LAB_0005ae14;
                          }
                          do {
                            lVar76 = (ulonglong)puVar23[2] * (ulonglong)puVar31[2];
                            uVar39 = (uint)lVar76;
                            puVar19 = puVar31 + 8;
                            uVar49 = puVar23[8];
                            lVar5 = (ulonglong)puVar23[6] * (ulonglong)puVar31[6];
                            lVar76 = (ulonglong)puVar23[4] * (ulonglong)puVar31[4] +
                                     CONCAT44(puVar31[4] * puVar23[5] + puVar23[4] * puVar31[5],
                                              uVar39 + uVar34) +
                                     CONCAT44((int)((ulonglong)lVar76 >> 0x20) +
                                              puVar31[2] * puVar23[3] + puVar23[2] * puVar31[3] +
                                              uVar35 + CARRY4(uVar39,uVar34),(int)lVar5);
                            lVar6 = (ulonglong)uVar49 * (ulonglong)*puVar19 +
                                    CONCAT44(*puVar19 * puVar23[9] + uVar49 * puVar31[9],(int)lVar76
                                            );
                            uVar34 = (uint)lVar6;
                            uVar35 = (int)((ulonglong)lVar5 >> 0x20) +
                                     puVar31[6] * puVar23[7] + puVar23[6] * puVar31[7] +
                                     (int)((ulonglong)lVar76 >> 0x20) +
                                     (int)((ulonglong)lVar6 >> 0x20);
                            puVar23 = puVar23 + 8;
                            puVar31 = puVar19;
                          } while (puVar19 != local_274);
                        }
LAB_0005ae14:
                        *puVar30 = uVar34;
                        local_2a4[3] = uVar35;
                        local_2a0 = (uint *)((int)local_2a0 + 0x100);
                        local_2a4 = puVar30;
                      } while (local_264 != puVar30);
                    }
                    local_264 = local_264 + iVar9 * 2 + -2;
                    local_250 = local_250 + 1;
                    local_268 = local_268 + local_124 * 2;
                    local_274 = local_274 + local_124 * 2;
                    local_258 = local_258 + local_174;
                  } while (uVar15 + iVar13 != local_250);
                }
                local_164 = local_164 + 0x200;
                local_18c = local_18c + 0x100;
                local_160 = local_160 + 0x200;
                local_15c = local_15c + 0x200;
                local_158 = local_158 + 0x200;
              } while ((int)local_18c <= (int)local_170);
            }
            local_1b8 = local_1b8 + 0x100;
            local_f8 = local_f8 + 0x200;
            local_ec = local_ec + 0x200;
            local_f4 = local_f4 + 0x200;
            local_e8 = local_e8 + 0x200;
            local_f0 = local_f0 + 0x200;
            local_e4 = local_e4 + local_12c * 0x100;
            local_e0 = local_e0 + local_12c * 0x100;
          } while ((int)local_1b8 <= (int)local_184);
        }
        local_11c = local_11c + local_124 * 0x400;
        local_d8 = local_d8 + local_124 * 0x400;
        local_d0 = local_d0 + iVar51;
        local_cc = local_cc + iVar51;
        local_d4 = local_d4 + local_124 * 0x200;
        local_c8 = local_c8 + iVar51;
        local_118 = local_118 + local_174 * 0x400;
        local_114 = local_114 + local_174 * 0x400;
        if (local_dc == (local_17c - 1 & 0xfffffe00)) goto LAB_00021410;
        local_dc = local_dc + 0x200;
      } while( true );
    }
  }
  else if ((local_12c == 1 && bVar60) && (iVar16 == 1)) {
    if (cVar48 != '\x01') {
      if ((int)local_17c < 1) {
        return;
      }
      iVar9 = 0;
      iVar16 = 0;
      local_278 = 0;
      do {
        if (0 < (int)local_170) {
          puVar24 = puVar41 + iVar9 * 2;
          local_274 = puVar32 + iVar16 * 2;
          local_290 = 0;
          puVar25 = puVar37 + local_184 * 2;
          do {
            if ((int)local_184 < 1) {
              lVar76 = 0;
            }
            else {
              lVar76 = 0;
              puVar23 = puVar37 + local_290 * 2;
              uVar15 = ((uint)((int)puVar25 + (-8 - (int)puVar23)) >> 3) + 1 & 3;
              puVar30 = puVar24;
              puVar31 = puVar23;
              if (uVar15 != 0) {
                if (uVar15 != 1) {
                  puVar31 = puVar24;
                  puVar19 = puVar23;
                  if (uVar15 != 2) {
                    puVar31 = puVar24 + 2;
                    puVar19 = puVar23 + 2;
                    uVar4 = (ulonglong)puVar37[local_290 * 2] * (ulonglong)*puVar24;
                    lVar76 = ((ulonglong)
                              ((int)(uVar4 >> 0x20) +
                              *puVar24 * puVar23[1] + puVar37[local_290 * 2] * puVar24[1]) << 0x20)
                             + (uVar4 & 0xffffffff);
                  }
                  puVar30 = puVar31 + 2;
                  puVar23 = puVar19 + 2;
                  uVar4 = (ulonglong)*puVar19 * (ulonglong)*puVar31;
                  lVar76 = VectorAdd(lVar76,((ulonglong)
                                             ((int)(uVar4 >> 0x20) +
                                             *puVar31 * puVar19[1] + *puVar19 * puVar31[1]) << 0x20)
                                            + (uVar4 & 0xffffffff),8);
                }
                uVar4 = (ulonglong)*puVar23 * (ulonglong)*puVar30;
                lVar76 = VectorAdd(lVar76,((ulonglong)
                                           ((int)(uVar4 >> 0x20) +
                                           *puVar30 * puVar23[1] + *puVar23 * puVar30[1]) << 0x20) +
                                          (uVar4 & 0xffffffff),8);
                puVar30 = puVar30 + 2;
                puVar31 = puVar23 + 2;
                if (puVar23 + 2 == puVar25) goto LAB_00059a74;
              }
              do {
                puVar23 = puVar31 + 8;
                lVar5 = (ulonglong)*puVar31 * (ulonglong)*puVar30;
                uVar15 = (uint)lVar5;
                lVar6 = (ulonglong)puVar31[4] * (ulonglong)puVar30[4];
                uVar33 = (uint)lVar76 + uVar15;
                local_288._4_4_ = (uint)((ulonglong)puVar31[2] * (ulonglong)puVar30[2] >> 0x20);
                local_288._0_4_ = (uint)((ulonglong)puVar31[2] * (ulonglong)puVar30[2]);
                uVar38 = (uint)local_288 + uVar33;
                local_27c = (int)((ulonglong)lVar6 >> 0x20);
                local_280 = (uint)lVar6;
                lVar6 = (ulonglong)puVar31[6] * (ulonglong)puVar30[6] +
                        CONCAT44(puVar30[6] * puVar31[7] + puVar31[6] * puVar30[7],
                                 local_280 + uVar38);
                lVar76 = CONCAT44(local_27c + puVar30[4] * puVar31[5] + puVar31[4] * puVar30[5] +
                                  local_288._4_4_ +
                                  puVar30[2] * puVar31[3] + puVar31[2] * puVar30[3] +
                                  (int)((ulonglong)lVar76 >> 0x20) +
                                  (int)((ulonglong)lVar5 >> 0x20) +
                                  *puVar30 * puVar31[1] + *puVar31 * puVar30[1] +
                                  (uint)CARRY4((uint)lVar76,uVar15) +
                                  (uint)CARRY4((uint)local_288,uVar33) +
                                  (uint)CARRY4(local_280,uVar38) + (int)((ulonglong)lVar6 >> 0x20),
                                  (int)lVar6);
                puVar30 = puVar30 + 8;
                puVar31 = puVar23;
              } while (puVar23 != puVar25);
            }
LAB_00059a74:
            *(longlong *)local_274 = lVar76;
            local_274 = local_274 + 2;
            local_290 = local_290 + iVar57;
            puVar25 = puVar25 + iVar57 * 2;
          } while (local_274 != puVar32 + (local_170 + iVar16) * 2);
        }
        local_278 = local_278 + 1;
        iVar16 = iVar16 + local_174;
        iVar9 = iVar9 + local_124;
        if (local_17c == local_278) {
          return;
        }
      } while( true );
    }
    if ((int)local_17c < 1) {
      return;
    }
    local_290 = 0;
    uVar15 = 0;
    do {
      if ((int)local_184 < 1) {
        lVar76 = 0;
      }
      else {
        lVar76 = 0;
        puVar30 = puVar41 + (local_184 + local_290) * 2;
        puVar31 = puVar41 + local_290 * 2;
        uVar33 = ((uint)((int)puVar30 + (-8 - (int)puVar31)) >> 3) + 1 & 3;
        puVar25 = puVar37;
        puVar24 = puVar31;
        if (uVar33 != 0) {
          puVar24 = puVar37;
          if (uVar33 != 1) {
            puVar23 = puVar31;
            if (uVar33 != 2) {
              puVar25 = puVar37 + iVar57 * 2;
              puVar23 = puVar31 + 2;
              uVar4 = (ulonglong)*puVar37 * (ulonglong)puVar41[local_290 * 2];
              lVar76 = ((ulonglong)
                        ((int)(uVar4 >> 0x20) +
                        puVar31[1] * *puVar37 + puVar41[local_290 * 2] * puVar37[1]) << 0x20) +
                       (uVar4 & 0xffffffff);
            }
            puVar31 = puVar23 + 2;
            puVar24 = puVar25 + iVar57 * 2;
            uVar4 = (ulonglong)*puVar25 * (ulonglong)*puVar23;
            lVar76 = VectorAdd(lVar76,((ulonglong)
                                       ((int)(uVar4 >> 0x20) +
                                       puVar23[1] * *puVar25 + *puVar23 * puVar25[1]) << 0x20) +
                                      (uVar4 & 0xffffffff),8);
          }
          puVar25 = puVar24 + iVar57 * 2;
          uVar4 = (ulonglong)*puVar24 * (ulonglong)*puVar31;
          lVar76 = VectorAdd(lVar76,((ulonglong)
                                     ((int)(uVar4 >> 0x20) +
                                     puVar31[1] * *puVar24 + *puVar31 * puVar24[1]) << 0x20) +
                                    (uVar4 & 0xffffffff),8);
          puVar24 = puVar31 + 2;
          if (puVar31 + 2 == puVar30) goto LAB_0005b036;
        }
        do {
          puVar23 = puVar25 + 1;
          uVar33 = *puVar25;
          puVar31 = puVar25 + iVar57 * 6;
          lVar5 = (ulonglong)uVar33 * (ulonglong)*puVar24;
          local_280 = (uint)lVar5;
          puVar20 = puVar24 + 8;
          lVar6 = (ulonglong)puVar25[iVar57 * 2] * (ulonglong)puVar24[2] +
                  CONCAT44(puVar24[3] * puVar25[iVar57 * 2] + puVar24[2] * puVar25[iVar57 * 2 + 1],
                           local_280 + (uint)lVar76);
          puVar19 = puVar25 + iVar57 * 6 + 1;
          lVar7 = (ulonglong)puVar25[iVar57 * 4] * (ulonglong)puVar24[4] +
                  CONCAT44(puVar24[5] * puVar25[iVar57 * 4] + puVar24[4] * puVar25[iVar57 * 4 + 1],
                           (int)lVar6);
          puVar25 = puVar25 + iVar57 * 8;
          lVar8 = (ulonglong)*puVar31 * (ulonglong)puVar24[6] +
                  CONCAT44(puVar24[7] * *puVar31 + puVar24[6] * *puVar19,(int)lVar7);
          lVar76 = CONCAT44((int)((ulonglong)lVar5 >> 0x20) +
                            puVar24[1] * uVar33 + *puVar24 * *puVar23 +
                            (int)((ulonglong)lVar76 >> 0x20) + (uint)CARRY4(local_280,(uint)lVar76)
                            + (int)((ulonglong)lVar6 >> 0x20) + (int)((ulonglong)lVar7 >> 0x20) +
                            (int)((ulonglong)lVar8 >> 0x20),(int)lVar8);
          puVar24 = puVar20;
        } while (puVar20 != puVar30);
      }
LAB_0005b036:
      uVar15 = uVar15 + 1;
      *(longlong *)puVar32 = lVar76;
      local_290 = local_290 + local_124;
      puVar32 = puVar32 + local_174 * 2;
      if (local_17c == uVar15) {
        return;
      }
    } while( true );
  }
LAB_000592cc:
  if (iVar57 < local_12c) {
    if (0 < (int)local_17c) {
      iVar51 = 0;
      uVar15 = 0;
      do {
        if (0 < (int)local_170) {
          uVar33 = local_170 & 3;
          uVar38 = 0;
          puVar25 = puVar32 + iVar51 * 2;
          if (uVar33 != 0) {
            if (uVar33 != 1) {
              if (uVar33 != 2) {
                puVar25[0] = 0;
                puVar25[1] = 0;
                puVar25 = puVar25 + iVar9 * 2;
              }
              uVar38 = (uVar33 != 2) + 1;
              puVar25[0] = 0;
              puVar25[1] = 0;
              puVar25 = puVar25 + iVar9 * 2;
            }
            uVar38 = uVar38 + 1;
            puVar25[0] = 0;
            puVar25[1] = 0;
            puVar25 = puVar25 + iVar9 * 2;
            if (local_170 == uVar38) goto LAB_0005934a;
          }
          do {
            puVar31 = puVar25 + iVar9 * 2;
            uVar38 = uVar38 + 4;
            puVar30 = puVar31 + iVar9 * 2;
            puVar24 = puVar30 + iVar9 * 2;
            puVar25[0] = 0;
            puVar25[1] = 0;
            puVar25 = puVar24 + iVar9 * 2;
            puVar31[0] = 0;
            puVar31[1] = 0;
            puVar30[0] = 0;
            puVar30[1] = 0;
            puVar24[0] = 0;
            puVar24[1] = 0;
          } while (local_170 != uVar38);
        }
LAB_0005934a:
        iVar51 = iVar51 + local_174;
        if (local_17c == uVar15 + 1) {
          iVar51 = 0;
          local_278 = 0;
          do {
            if (0 < (int)local_184) {
              local_290 = 0;
              puVar25 = puVar41 + iVar51 * 2;
              uVar33 = 0;
              do {
                if (0 < (int)local_170) {
                  uVar38 = 0;
                  uVar42 = local_170 & 3;
                  puVar24 = puVar37 + local_290 * 2;
                  puVar30 = puVar32;
                  if (uVar42 != 0) {
                    if (uVar42 != 1) {
                      if (uVar42 != 2) {
                        puVar30 = puVar32 + iVar9 * 2;
                        uVar34 = puVar24[1];
                        puVar24 = puVar24 + iVar57 * 2;
                        uVar38 = *puVar25;
                        uVar49 = puVar37[local_290 * 2];
                        uVar39 = puVar25[1];
                        uVar35 = *puVar32;
                        lVar76 = (ulonglong)uVar49 * (ulonglong)uVar38;
                        uVar11 = (uint)lVar76;
                        *puVar32 = uVar11 + uVar35;
                        puVar32[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                     uVar38 * uVar34 + uVar49 * uVar39 + puVar32[1] +
                                     (uint)CARRY4(uVar11,uVar35);
                      }
                      uVar49 = *puVar24;
                      uVar34 = puVar24[1];
                      uVar38 = (uVar42 != 2) + 1;
                      uVar39 = puVar25[1];
                      puVar24 = puVar24 + iVar57 * 2;
                      uVar11 = *puVar25;
                      uVar35 = *puVar30;
                      lVar76 = (ulonglong)uVar49 * (ulonglong)uVar11;
                      uVar42 = (uint)lVar76;
                      *puVar30 = uVar42 + uVar35;
                      puVar30[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                   uVar11 * uVar34 + uVar49 * uVar39 + puVar30[1] +
                                   (uint)CARRY4(uVar42,uVar35);
                      puVar30 = puVar30 + iVar9 * 2;
                    }
                    uVar42 = *puVar24;
                    uVar34 = puVar24[1];
                    uVar38 = uVar38 + 1;
                    uVar39 = puVar25[1];
                    puVar24 = puVar24 + iVar57 * 2;
                    uVar49 = *puVar25;
                    uVar35 = *puVar30;
                    lVar76 = (ulonglong)uVar42 * (ulonglong)uVar49;
                    uVar11 = (uint)lVar76;
                    *puVar30 = uVar11 + uVar35;
                    puVar30[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                 uVar49 * uVar34 + uVar42 * uVar39 + puVar30[1] +
                                 (uint)CARRY4(uVar11,uVar35);
                    puVar30 = puVar30 + iVar9 * 2;
                    if (local_170 == uVar38) goto LAB_0005964c;
                  }
                  do {
                    uVar42 = *puVar24;
                    uVar39 = puVar25[1];
                    puVar31 = puVar30 + iVar9 * 2;
                    uVar34 = puVar24[1];
                    uVar49 = *puVar25;
                    uVar38 = uVar38 + 4;
                    lVar76 = (ulonglong)uVar42 * (ulonglong)uVar49;
                    uVar35 = (uint)lVar76;
                    uVar11 = *puVar30;
                    *puVar30 = uVar35 + uVar11;
                    puVar30[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                 uVar49 * uVar34 + uVar42 * uVar39 + puVar30[1] +
                                 (uint)CARRY4(uVar35,uVar11);
                    uVar42 = puVar24[iVar57 * 2];
                    uVar49 = puVar25[1];
                    puVar30 = puVar31 + iVar9 * 2;
                    uVar34 = puVar24[iVar57 * 2 + 1];
                    uVar35 = *puVar25;
                    lVar76 = (ulonglong)uVar42 * (ulonglong)uVar35;
                    uVar39 = (uint)lVar76;
                    uVar11 = *puVar31;
                    *puVar31 = uVar39 + uVar11;
                    puVar31[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                 uVar35 * uVar34 + uVar42 * uVar49 + puVar31[1] +
                                 (uint)CARRY4(uVar39,uVar11);
                    puVar31 = puVar30 + iVar9 * 2;
                    lVar76 = (ulonglong)puVar24[iVar57 * 4] * (ulonglong)*puVar25 +
                             CONCAT44(*puVar25 * puVar24[iVar57 * 4 + 1] +
                                      puVar24[iVar57 * 4] * puVar25[1],*puVar30);
                    *puVar30 = (uint)lVar76;
                    puVar30[1] = puVar30[1] + (int)((ulonglong)lVar76 >> 0x20);
                    uVar11 = puVar24[iVar57 * 6];
                    puVar30 = puVar31 + iVar9 * 2;
                    uVar39 = puVar25[1];
                    uVar35 = *puVar25;
                    uVar42 = puVar24[iVar57 * 6 + 1];
                    uVar49 = *puVar31;
                    lVar76 = (ulonglong)uVar11 * (ulonglong)uVar35;
                    uVar34 = (uint)lVar76;
                    *puVar31 = uVar34 + uVar49;
                    puVar31[1] = (int)((ulonglong)lVar76 >> 0x20) +
                                 uVar35 * uVar42 + uVar11 * uVar39 + puVar31[1] +
                                 (uint)CARRY4(uVar34,uVar49);
                    puVar24 = puVar24 + iVar57 * 8;
                  } while (local_170 != uVar38);
                }
LAB_0005964c:
                uVar33 = uVar33 + 1;
                local_290 = local_290 + local_12c;
                puVar25 = puVar25 + iVar16 * 2;
              } while (local_184 != uVar33);
            }
            puVar32 = puVar32 + local_174 * 2;
            iVar51 = iVar51 + local_124;
            if (uVar15 == local_278) {
              return;
            }
            local_278 = local_278 + 1;
          } while( true );
        }
        uVar15 = uVar15 + 1;
      } while( true );
    }
  }
  else if (cVar48 == '\x01') {
    if (0 < (int)local_17c) {
      local_290 = 0;
      uVar15 = 0;
      if ((int)local_184 < 1) goto LAB_00059d08;
      do {
        uVar38 = local_184 & 3;
        lVar76 = 0;
        uVar33 = 0;
        puVar24 = puVar41 + local_290 * 2;
        puVar25 = puVar37;
        if (uVar38 == 0) goto LAB_00059c12;
        puVar30 = puVar37;
        if (uVar38 != 1) {
          if (uVar38 != 2) {
            puVar30 = puVar24 + 1;
            puVar24 = puVar24 + iVar16 * 2;
            puVar25 = puVar37 + iVar57 * 2;
            uVar4 = (ulonglong)*puVar37 * (ulonglong)puVar41[local_290 * 2];
            lVar76 = ((ulonglong)
                      ((int)(uVar4 >> 0x20) +
                      puVar41[local_290 * 2] * puVar37[1] + *puVar37 * *puVar30) << 0x20) +
                     (uVar4 & 0xffffffff);
          }
          uVar33 = (uVar38 != 2) + 1;
          puVar31 = puVar24 + 1;
          puVar30 = puVar25 + iVar57 * 2;
          uVar38 = *puVar24;
          puVar24 = puVar24 + iVar16 * 2;
          uVar4 = (ulonglong)*puVar25 * (ulonglong)uVar38;
          lVar76 = VectorAdd(lVar76,((ulonglong)
                                     ((int)(uVar4 >> 0x20) +
                                     uVar38 * puVar25[1] + *puVar25 * *puVar31) << 0x20) +
                                    (uVar4 & 0xffffffff),8);
        }
        uVar33 = uVar33 + 1;
        uVar4 = (ulonglong)*puVar30 * (ulonglong)*puVar24;
        lVar76 = VectorAdd(lVar76,((ulonglong)
                                   ((int)(uVar4 >> 0x20) +
                                   *puVar24 * puVar30[1] + *puVar30 * puVar24[1]) << 0x20) +
                                  (uVar4 & 0xffffffff),8);
        puVar31 = puVar24;
        while( true ) {
          puVar24 = puVar31 + iVar16 * 2;
          puVar25 = puVar30 + iVar57 * 2;
          if (local_184 == uVar33) break;
LAB_00059c12:
          uVar33 = uVar33 + 4;
          lVar5 = (ulonglong)puVar25[iVar57 * 2] * (ulonglong)puVar24[iVar16 * 2];
          puVar31 = puVar24 + iVar16 * 6;
          local_294 = (uint)((ulonglong)lVar5 >> 0x20);
          local_298 = (uint *)lVar5;
          puVar30 = puVar25 + iVar57 * 6;
          lVar6 = (ulonglong)*puVar25 * (ulonglong)*puVar24 +
                  CONCAT44(*puVar24 * puVar25[1] + *puVar25 * puVar24[1],(int)lVar76);
          uVar38 = (uint)lVar6;
          lVar5 = (ulonglong)puVar25[iVar57 * 4] * (ulonglong)puVar24[iVar16 * 4];
          uVar11 = (uint)lVar5;
          uVar42 = (int)local_298 + uVar38;
          lVar7 = (ulonglong)puVar25[iVar57 * 6] * (ulonglong)puVar24[iVar16 * 6] +
                  CONCAT44(puVar24[iVar16 * 6] * puVar30[1] + puVar25[iVar57 * 6] * puVar31[1],
                           uVar11 + uVar42);
          lVar76 = CONCAT44((int)((ulonglong)lVar5 >> 0x20) +
                            puVar24[iVar16 * 4] * puVar25[iVar57 * 4 + 1] +
                            puVar25[iVar57 * 4] * puVar24[iVar16 * 4 + 1] +
                            local_294 +
                            puVar24[iVar16 * 2] * puVar25[iVar57 * 2 + 1] +
                            puVar25[iVar57 * 2] * puVar24[iVar16 * 2 + 1] +
                            (int)((ulonglong)lVar76 >> 0x20) + (int)((ulonglong)lVar6 >> 0x20) +
                            (uint)CARRY4((uint)local_298,uVar38) + (uint)CARRY4(uVar11,uVar42) +
                            (int)((ulonglong)lVar7 >> 0x20),(int)lVar7);
        }
        while( true ) {
          uVar15 = uVar15 + 1;
          *(longlong *)puVar32 = lVar76;
          local_290 = local_290 + local_124;
          puVar32 = puVar32 + iVar9 * 2;
          if (local_17c == uVar15) {
            return;
          }
          if (0 < (int)local_184) break;
LAB_00059d08:
          lVar76 = 0;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_17c) {
    iVar51 = 0;
    local_278 = 0;
    local_2a0 = puVar41;
    do {
      if (0 < (int)local_170) {
        local_290 = 0;
        local_270 = puVar32 + iVar51 * 2;
        local_274 = (uint *)0x0;
        do {
          if ((int)local_184 < 1) {
            lVar76 = 0;
          }
          else {
            uVar15 = local_184 & 3;
            lVar76 = 0;
            uVar33 = 0;
            puVar25 = puVar37 + local_290 * 2;
            puVar41 = local_2a0;
            if (uVar15 != 0) {
              puVar24 = local_2a0;
              if (uVar15 != 1) {
                if (uVar15 != 2) {
                  puVar41 = local_2a0 + iVar16 * 2;
                  puVar24 = puVar25 + 1;
                  puVar25 = puVar25 + local_12c * 2;
                  uVar4 = (ulonglong)puVar37[local_290 * 2] * (ulonglong)*local_2a0;
                  lVar76 = ((ulonglong)
                            ((int)(uVar4 >> 0x20) +
                            *local_2a0 * *puVar24 + puVar37[local_290 * 2] * local_2a0[1]) << 0x20)
                           + (uVar4 & 0xffffffff);
                }
                uVar38 = *puVar25;
                puVar30 = puVar25 + 1;
                uVar33 = (uVar15 != 2) + 1;
                puVar25 = puVar25 + local_12c * 2;
                puVar24 = puVar41 + iVar16 * 2;
                uVar4 = (ulonglong)uVar38 * (ulonglong)*puVar41;
                lVar76 = VectorAdd(lVar76,((ulonglong)
                                           ((int)(uVar4 >> 0x20) +
                                           *puVar41 * *puVar30 + uVar38 * puVar41[1]) << 0x20) +
                                          (uVar4 & 0xffffffff),8);
              }
              uVar15 = *puVar25;
              puVar30 = puVar25 + 1;
              uVar33 = uVar33 + 1;
              puVar25 = puVar25 + local_12c * 2;
              puVar41 = puVar24 + iVar16 * 2;
              uVar4 = (ulonglong)uVar15 * (ulonglong)*puVar24;
              lVar76 = VectorAdd(lVar76,((ulonglong)
                                         ((int)(uVar4 >> 0x20) +
                                         *puVar24 * *puVar30 + uVar15 * puVar24[1]) << 0x20) +
                                        (uVar4 & 0xffffffff),8);
              if (local_184 == uVar33) goto LAB_00059834;
            }
            do {
              puVar2 = puVar25 + local_12c * 2;
              puVar24 = puVar25 + local_12c * 4;
              puVar19 = puVar41 + iVar16 * 2 + 1;
              uVar33 = uVar33 + 4;
              puVar3 = puVar41 + iVar16 * 2;
              puVar30 = puVar41 + iVar16 * 4;
              puVar56 = puVar25 + local_12c * 2 + 1;
              puVar31 = puVar25 + local_12c * 6;
              lVar5 = (ulonglong)*puVar2 * (ulonglong)*puVar3;
              puVar28 = puVar41 + iVar16 * 4 + 1;
              local_27c = (int)((ulonglong)lVar5 >> 0x20);
              puVar23 = puVar41 + iVar16 * 6;
              local_280 = (uint)lVar5;
              puVar20 = puVar25 + local_12c * 4 + 1;
              lVar6 = (ulonglong)*puVar25 * (ulonglong)*puVar41 +
                      CONCAT44(*puVar41 * puVar25[1] + *puVar25 * puVar41[1],(int)lVar76);
              uVar15 = (uint)lVar6;
              lVar5 = (ulonglong)*puVar24 * (ulonglong)*puVar30;
              uVar42 = (uint)lVar5;
              puVar45 = puVar41 + iVar16 * 6 + 1;
              uVar38 = local_280 + uVar15;
              puVar27 = puVar25 + local_12c * 6 + 1;
              puVar41 = puVar41 + iVar16 * 8;
              puVar25 = puVar25 + local_12c * 8;
              lVar7 = (ulonglong)*puVar31 * (ulonglong)*puVar23 +
                      CONCAT44(*puVar23 * *puVar27 + *puVar31 * *puVar45,uVar42 + uVar38);
              lVar76 = CONCAT44((int)((ulonglong)lVar5 >> 0x20) +
                                *puVar30 * *puVar20 + *puVar24 * *puVar28 +
                                local_27c + *puVar3 * *puVar56 + *puVar2 * *puVar19 +
                                (int)((ulonglong)lVar76 >> 0x20) + (int)((ulonglong)lVar6 >> 0x20) +
                                (uint)CARRY4(local_280,uVar15) + (uint)CARRY4(uVar42,uVar38) +
                                (int)((ulonglong)lVar7 >> 0x20),(int)lVar7);
            } while (local_184 != uVar33);
          }
LAB_00059834:
          local_274 = (uint *)((int)local_274 + 1);
          *(longlong *)local_270 = lVar76;
          local_290 = local_290 + iVar57;
          local_270 = local_270 + iVar9 * 2;
        } while ((uint *)local_170 != local_274);
      }
      local_278 = local_278 + 1;
      iVar51 = iVar51 + local_174;
      local_2a0 = local_2a0 + local_124 * 2;
      if (local_17c == local_278) {
        return;
      }
    } while( true );
  }
  return;
}
