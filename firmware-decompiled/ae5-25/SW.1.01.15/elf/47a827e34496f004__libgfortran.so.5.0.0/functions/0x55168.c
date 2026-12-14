// 功能：实现 _gfortran_matmul_i2：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_00056254，根据条件分支处理。
// 名称：_gfortran_matmul_i2
// 地址：0x55168
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_matmul_i2(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                        undefined4 param_5,code *param_6)

{
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  short sVar21;
  int iVar22;
  char *pcVar23;
  void *__ptr;
  uint uVar24;
  short *psVar25;
  short *psVar26;
  undefined4 uVar27;
  short sVar28;
  uint uVar29;
  char *pcVar30;
  short *psVar31;
  short *psVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  short *psVar39;
  void *pvVar40;
  short sVar41;
  int iVar42;
  short *psVar43;
  int iVar44;
  uint uVar45;
  short *psVar46;
  short *psVar47;
  short *psVar48;
  uint uVar49;
  short *psVar50;
  int iVar51;
  void *pvVar52;
  short sVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  short sVar58;
  int iVar59;
  short sVar60;
  short *psVar61;
  short sVar62;
  int iVar63;
  char cVar64;
  short sVar65;
  short *psVar66;
  short *psVar67;
  bool bVar68;
  bool bVar69;
  uint in_fpscr;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar74 [16];
  short *local_254;
  short *local_250;
  short *local_24c;
  short *local_248;
  short *local_244;
  short *local_240;
  short *local_23c;
  short *local_238;
  short *local_234;
  int local_230;
  short *local_22c;
  short *local_228;
  uint local_224;
  uint local_220;
  short *local_21c;
  short *local_218;
  short *local_214;
  short *local_210;
  short *local_20c;
  short *local_208;
  short *local_204;
  short *local_1fc;
  short *local_1f8;
  short *local_1f4;
  short *local_1f0;
  short *local_1ec;
  short *local_1e8;
  uint local_1e4;
  short *local_1e0;
  short *local_1d8;
  short *local_1d4;
  short *local_1d0;
  short *local_1c8;
  int local_1c0;
  int local_1bc;
  uint local_1b0;
  uint local_1ac;
  int local_1a8;
  uint local_1a4;
  uint local_1a0;
  int local_194;
  short *local_18c;
  short *local_188;
  short *local_184;
  short *local_180;
  int local_15c;
  int local_158;
  int local_150;
  short *local_148;
  short *local_144;
  short *local_128;
  short *local_124;
  short *local_120;
  short *local_11c;
  short *local_118;
  short *local_114;
  short *local_110;
  short *local_10c;
  short *local_108;
  uint local_104;
  short *local_100;
  int local_fc;
  int local_f8;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int iStack_38;
  int local_34;

  cVar64 = *(char *)(param_2 + 4);
  if (cVar64 == '\x02') {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_00056254;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_00056144;
    }
    if (DAT_000c49cc == 0) goto LAB_000551e8;
    if (*(char *)(param_3 + 4) != '\x01') goto LAB_00056392;
    local_1b0 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_1b0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_1b0);
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i2.c"
                    ,0x99a,"matmul_i2");
    }
    if (*param_1 == 0) {
      if (cVar64 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_00056254:
        iVar63 = param_3[0xb];
        iVar54 = (param_2[8] + 1) - param_2[7];
        iVar22 = param_3[10];
        param_1[8] = iVar54 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar54;
        param_1[10] = 0;
        param_1[0xb] = iVar63 - iVar22;
      }
LAB_00056144:
      uVar27 = _gfortran_size0(param_1);
      iVar22 = FUN_000229a8(uVar27,2);
      cVar64 = *(char *)(param_2 + 4);
      local_1b0 = (param_2[8] + 1) - param_2[7];
      param_1[1] = 0;
      *param_1 = iVar22;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar64 != '\x01') {
LAB_00056392:
          local_1b0 = (param_2[8] + 1) - param_2[7];
          uVar29 = (param_1[8] + 1) - param_1[7];
          if (local_1b0 != uVar29) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar29,local_1b0);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_000551f2;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_000551e8:
      local_1b0 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_000551f2:
  iVar22 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_194 = iVar22;
  }
  else {
    local_194 = param_1[9];
  }
  if (cVar64 == '\x01') {
    iVar63 = param_2[6];
    local_1a4 = 1;
    local_15c = 1;
  }
  else {
    local_15c = param_2[9];
    iVar63 = param_2[6];
    local_1a4 = local_1b0;
    local_1b0 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar29 = (param_3[8] + 1) - param_3[7];
  if (uVar29 != local_1b0) {
    uVar33 = uVar29;
    if ((int)uVar29 < 1) {
      uVar33 = local_1b0;
    }
    if (0 < (int)uVar33) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar29,local_1b0);
    }
  }
  if (*(char *)(param_3 + 4) == '\x01') {
    iVar54 = param_3[6];
    local_158 = 0x100;
    local_1a0 = 1;
  }
  else {
    local_158 = param_3[9];
    iVar54 = param_3[6];
    local_1a0 = (param_3[0xb] + 1) - param_3[10];
  }
  psVar47 = (short *)*param_2;
  psVar50 = (short *)*param_3;
  psVar61 = (short *)*param_1;
  bVar68 = iVar22 == 1;
  if (param_4 != 0 && bVar68) {
    if ((iVar63 != 1 && local_15c != 1) || (local_158 != 1 && iVar54 != 1)) goto LAB_0005529c;
    fVar73 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar70 = (float)VectorSignedToFloat(local_1a4,(byte)(in_fpscr >> 0x16) & 3);
    fVar71 = (float)VectorSignedToFloat(local_1b0,(byte)(in_fpscr >> 0x16) & 3);
    fVar72 = (float)VectorSignedToFloat(local_1a0,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar73 * fVar73 * fVar73 < fVar70 * fVar71 * fVar72) {
      iStack_38 = local_15c;
      if (iVar63 != 1) {
        iStack_38 = iVar63;
      }
      local_34 = local_158;
      if (iVar54 != 1) {
        local_34 = iVar54;
      }
      iVar51 = iStack_38;
      if (0 < iStack_38) {
        iVar51 = local_34;
      }
      local_44 = local_1a0;
      local_40 = local_1b0;
      local_48 = local_1a4;
      local_3c = local_194;
      if (0 < iVar51) {
        bVar69 = local_194 == 0;
        iVar51 = local_194;
        if (0 < local_194) {
          iVar51 = local_1a4 - 1;
          bVar69 = local_1a4 == 1;
        }
        if (!bVar69 && iVar51 < 0 == (0 < local_194 && SBORROW4(local_1a4,1))) {
          uVar29 = local_1a0;
          if (1 < (int)local_1a0) {
            uVar29 = local_1b0;
          }
          if (1 < (int)uVar29) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i2.c"
                            ,0xa3c,"matmul_i2");
            }
            if ((param_4 & 2) == 0) {
              if (iVar63 == 1) {
                pcVar23 = "N";
              }
              else {
                pcVar23 = "T";
              }
            }
            else {
              pcVar23 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (iVar54 == 1) {
                pcVar30 = "N";
              }
              else {
                pcVar30 = "T";
              }
            }
            else {
              pcVar30 = "C";
            }
            (*param_6)(pcVar23,pcVar30,&local_48,&local_44);
            return;
          }
        }
      }
    }
  }
  if (bVar68 && iVar63 == 1) {
    if (iVar54 == 1) {
      iVar22 = local_194 + 1;
      if (0 < (int)local_1a0) {
        uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar63 = 1;
        iVar54 = local_194;
        psVar25 = psVar61;
        do {
          if (0 < (int)local_1a4) {
            if (local_1a4 - 1 < 7) {
              iVar51 = 1;
            }
            else {
              uVar29 = ((local_1a4 >> 3) * 0x10 - 0x10 >> 4) + 1 & 3;
              psVar32 = psVar25;
              if (uVar29 == 0) goto LAB_000554b2;
              if (uVar29 != 1) {
                if (uVar29 != 2) {
                  psVar25[0] = 0;
                  psVar25[1] = 0;
                  *(undefined4 *)(psVar25 + 2) = uVar27;
                  *(undefined4 *)(psVar25 + 4) = uVar18;
                  *(undefined4 *)(psVar25 + 6) = uVar19;
                  psVar32 = psVar25 + 8;
                }
                psVar32[0] = 0;
                psVar32[1] = 0;
                *(undefined4 *)(psVar32 + 2) = uVar27;
                *(undefined4 *)(psVar32 + 4) = uVar18;
                *(undefined4 *)(psVar32 + 6) = uVar19;
                psVar32 = psVar32 + 8;
              }
              psVar32[0] = 0;
              psVar32[1] = 0;
              *(undefined4 *)(psVar32 + 2) = uVar27;
              *(undefined4 *)(psVar32 + 4) = uVar18;
              *(undefined4 *)(psVar32 + 6) = uVar19;
              for (psVar32 = psVar32 + 8; psVar32 != psVar25 + (local_1a4 >> 3) * 8;
                  psVar32 = psVar32 + 0x20) {
LAB_000554b2:
                psVar32[0] = 0;
                psVar32[1] = 0;
                *(undefined4 *)(psVar32 + 2) = uVar27;
                *(undefined4 *)(psVar32 + 4) = uVar18;
                *(undefined4 *)(psVar32 + 6) = uVar19;
                psVar32[8] = 0;
                psVar32[9] = 0;
                *(undefined4 *)(psVar32 + 10) = uVar27;
                *(undefined4 *)(psVar32 + 0xc) = uVar18;
                *(undefined4 *)(psVar32 + 0xe) = uVar19;
                psVar32[0x10] = 0;
                psVar32[0x11] = 0;
                *(undefined4 *)(psVar32 + 0x12) = uVar27;
                *(undefined4 *)(psVar32 + 0x14) = uVar18;
                *(undefined4 *)(psVar32 + 0x16) = uVar19;
                psVar32[0x18] = 0;
                psVar32[0x19] = 0;
                *(undefined4 *)(psVar32 + 0x1a) = uVar27;
                *(undefined4 *)(psVar32 + 0x1c) = uVar18;
                *(undefined4 *)(psVar32 + 0x1e) = uVar19;
              }
              if ((local_1a4 & 0xfffffff8) == local_1a4) goto LAB_00055528;
              iVar51 = (local_1a4 & 0xfffffff8) + 1;
            }
            psVar61[(iVar54 + iVar51) - iVar22] = 0;
            if (iVar51 + 1 <= (int)local_1a4) {
              psVar61[(iVar54 + iVar51 + 1) - iVar22] = 0;
              if (iVar51 + 2 <= (int)local_1a4) {
                psVar61[(iVar54 + iVar51 + 2) - iVar22] = 0;
                if (iVar51 + 3 <= (int)local_1a4) {
                  psVar61[(iVar54 + iVar51 + 3) - iVar22] = 0;
                  if (iVar51 + 4 <= (int)local_1a4) {
                    psVar61[(iVar54 + iVar51 + 4) - iVar22] = 0;
                    if (iVar51 + 5 <= (int)local_1a4) {
                      iVar42 = iVar51 + 6;
                      iVar59 = iVar42;
                      if (iVar42 <= (int)local_1a4) {
                        iVar59 = iVar42 + iVar54;
                      }
                      psVar61[(iVar51 + 5 + iVar54) - iVar22] = 0;
                      if (iVar42 <= (int)local_1a4) {
                        psVar61[iVar59 - iVar22] = 0;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00055528:
          iVar63 = iVar63 + 1;
          psVar25 = psVar25 + local_194;
          iVar54 = iVar54 + local_194;
        } while (iVar63 != local_1a0 + 1);
      }
      if (local_1a0 == 0 || (local_1b0 == 0 || local_1a4 == 0)) {
        return;
      }
      iVar63 = local_15c;
      if (local_15c == 1) {
        iVar63 = local_194;
      }
      iVar63 = local_158 + iVar63 * 0x100;
      if (0xffff < iVar63) {
        iVar63 = 0x10000;
      }
      __ptr = malloc(iVar63 << 1);
      if ((int)local_1a0 < 1) {
LAB_00021410:
        free(__ptr);
        return;
      }
      iVar63 = local_15c + 1;
      iVar54 = local_158 + 1;
      local_100 = psVar50 + -1;
      local_148 = psVar61 + ((local_194 * 2 + 1) - iVar22);
      local_144 = psVar61 + ((local_194 * 4 + 1) - iVar22);
      local_150 = local_194 * 3;
      local_fc = local_158;
      local_f8 = local_194;
      local_104 = 0;
      do {
        uVar29 = local_1a0 - local_104;
        iVar51 = local_104 + 1;
        if (0x1ff < (int)uVar29) {
          uVar29 = 0x200;
        }
        uVar33 = uVar29 & 3;
        if (-1 < (int)-uVar29) {
          uVar33 = -(-uVar29 & 3);
        }
        if (0 < (int)local_1b0) {
          local_120 = local_100 + local_158;
          local_11c = local_120 + local_158;
          iVar59 = (uVar29 - uVar33) + iVar51;
          local_118 = local_11c + local_158;
          local_128 = psVar50 + (local_158 * iVar59 - iVar54);
          local_124 = local_100;
          local_1e4 = 1;
          local_114 = psVar47 + -1;
          local_110 = psVar47 + -1 + local_15c;
          local_10c = psVar47;
          local_108 = psVar47 + ((local_15c * 2 + 1) - iVar63);
          do {
            uVar45 = (local_1b0 + 1) - local_1e4;
            if (0xff < (int)uVar45) {
              uVar45 = 0x100;
            }
            uVar38 = uVar45 & 1;
            if ((int)uVar45 < 0) {
              uVar38 = -uVar38;
            }
            if (0 < (int)local_1a4) {
              iVar56 = local_15c * ((local_1e4 - 1) + uVar45);
              iVar34 = (uVar45 - uVar38) + local_1e4;
              iVar42 = uVar45 + local_1e4 + -1;
              pvVar52 = (void *)((int)__ptr + uVar45 * 2);
              local_180 = local_144;
              local_188 = local_148;
              local_1ac = 1;
              local_18c = local_148 + -local_194;
              local_184 = local_144 + -local_194;
              do {
                uVar49 = (local_1a4 + 1) - local_1ac;
                if (0xff < (int)uVar49) {
                  uVar49 = 0x100;
                }
                uVar24 = uVar49 & 1;
                if ((int)uVar49 < 0) {
                  uVar24 = -uVar24;
                }
                if ((int)local_1e4 <= iVar34 + -1) {
                  local_24c = (short *)((int)__ptr + uVar49 * 0x200 + -0x200);
                  iVar57 = (uVar49 - uVar24) + local_1ac + -1;
                  local_250 = (short *)0x0;
                  psVar25 = local_110;
                  psVar32 = local_114;
                  psVar31 = local_108;
                  psVar26 = local_10c;
                  do {
                    if ((int)local_1ac <= iVar57) {
                      sVar41 = psVar25[local_1ac];
                      sVar28 = psVar26[local_1ac];
                      uVar55 = (iVar57 - local_1ac & 7) >> 1;
                      *(short *)((int)__ptr + (int)local_250 * 2) = psVar32[local_1ac];
                      iVar35 = local_1ac + 2;
                      sVar53 = psVar31[local_1ac];
                      *(short *)((int)__ptr + (int)local_250 * 2 + 2) = sVar41;
                      psVar66 = (short *)((int)__ptr + (int)local_250 * 2 + 0x400);
                      *(short *)((int)__ptr + (int)local_250 * 2 + 0x200) = sVar28;
                      *(short *)((int)__ptr + (int)local_250 * 2 + 0x202) = sVar53;
                      if (iVar35 <= iVar57) {
                        if (uVar55 != 0) {
                          if (uVar55 != 1) {
                            if (uVar55 != 2) {
                              sVar41 = psVar25[iVar35];
                              sVar28 = psVar26[iVar35];
                              *(short *)((int)__ptr + (int)local_250 * 2 + 0x400) = psVar32[iVar35];
                              sVar53 = psVar31[iVar35];
                              iVar35 = local_1ac + 4;
                              *(short *)((int)__ptr + (int)local_250 * 2 + 0x402) = sVar41;
                              *(short *)((int)__ptr + (int)local_250 * 2 + 0x600) = sVar28;
                              *(short *)((int)__ptr + (int)local_250 * 2 + 0x602) = sVar53;
                              psVar66 = (short *)((int)__ptr + (int)local_250 * 2 + 0x800);
                            }
                            psVar39 = psVar32 + iVar35;
                            sVar41 = psVar25[iVar35];
                            sVar28 = psVar26[iVar35];
                            sVar53 = psVar31[iVar35];
                            iVar35 = iVar35 + 2;
                            *psVar66 = *psVar39;
                            psVar66[1] = sVar41;
                            psVar66[0x100] = sVar28;
                            psVar66[0x101] = sVar53;
                            psVar66 = psVar66 + 0x200;
                          }
                          sVar41 = psVar25[iVar35];
                          sVar28 = psVar26[iVar35];
                          *psVar66 = psVar32[iVar35];
                          sVar53 = psVar31[iVar35];
                          iVar35 = iVar35 + 2;
                          psVar66[1] = sVar41;
                          psVar66[0x100] = sVar28;
                          psVar66[0x101] = sVar53;
                          psVar66 = psVar66 + 0x200;
                          if (iVar57 < iVar35) goto LAB_00055920;
                        }
                        do {
                          iVar36 = iVar35 + 2;
                          sVar41 = psVar25[iVar35];
                          iVar44 = iVar35 + 4;
                          sVar28 = psVar32[iVar36];
                          iVar37 = iVar35 + 6;
                          *psVar66 = psVar32[iVar35];
                          sVar53 = psVar26[iVar35];
                          psVar66[0x200] = sVar28;
                          psVar66[1] = sVar41;
                          psVar66[0x100] = sVar53;
                          psVar39 = psVar31 + iVar35;
                          iVar35 = iVar35 + 8;
                          sVar41 = psVar25[iVar36];
                          sVar28 = psVar32[iVar44];
                          psVar66[0x101] = *psVar39;
                          psVar66[0x201] = sVar41;
                          psVar66[0x400] = sVar28;
                          sVar41 = psVar25[iVar44];
                          sVar28 = psVar31[iVar36];
                          sVar53 = psVar26[iVar44];
                          sVar21 = psVar31[iVar44];
                          psVar66[0x300] = psVar26[iVar36];
                          psVar66[0x301] = sVar28;
                          sVar28 = psVar32[iVar37];
                          psVar66[0x401] = sVar41;
                          psVar66[0x500] = sVar53;
                          psVar66[0x501] = sVar21;
                          sVar41 = psVar25[iVar37];
                          sVar53 = psVar26[iVar37];
                          sVar21 = psVar31[iVar37];
                          psVar66[0x600] = sVar28;
                          psVar66[0x601] = sVar41;
                          psVar66[0x700] = sVar53;
                          psVar66[0x701] = sVar21;
                          psVar66 = psVar66 + 0x800;
                        } while (iVar35 <= iVar57);
                      }
                    }
LAB_00055920:
                    if ((int)(uVar49 - uVar24) < (int)uVar49) {
                      sVar41 = psVar25[uVar49 + local_1ac + -1];
                      *local_24c = psVar32[uVar49 + local_1ac + -1];
                      local_24c[1] = sVar41;
                    }
                    psVar32 = psVar32 + local_15c * 2;
                    psVar25 = psVar25 + local_15c * 2;
                    local_24c = local_24c + 2;
                    psVar26 = psVar26 + local_15c * 2;
                    psVar31 = psVar31 + local_15c * 2;
                    if (local_250 == (short *)(~local_1e4 + iVar34 & 0xfffffffe)) break;
                    local_250 = (short *)((int)local_250 + 2);
                  } while( true );
                }
                if (((int)(uVar45 - uVar38) < (int)uVar45) &&
                   ((int)local_1ac <= (int)(uVar49 + local_1ac + -1))) {
                  psVar32 = psVar47 + ((uVar49 + local_1ac + iVar56 + -1) - iVar63);
                  psVar25 = psVar47 + ((iVar56 + (local_1ac - 1)) - iVar63);
                  uVar24 = ((uint)((int)psVar32 + (-2 - (int)psVar25)) >> 1) + 1 & 3;
                  pvVar40 = pvVar52;
                  if (uVar24 != 0) {
                    if (uVar24 != 1) {
                      if (uVar24 != 2) {
                        psVar25 = psVar25 + 1;
                        pvVar40 = (void *)((int)pvVar52 + 0x200);
                        *(short *)((int)pvVar52 + -2) = *psVar25;
                      }
                      psVar25 = psVar25 + 1;
                      *(short *)((int)pvVar40 + -2) = *psVar25;
                      pvVar40 = (void *)((int)pvVar40 + 0x200);
                    }
                    psVar25 = psVar25 + 1;
                    *(short *)((int)pvVar40 + -2) = *psVar25;
                    pvVar40 = (void *)((int)pvVar40 + 0x200);
                    if (psVar25 == psVar32) goto LAB_00056422;
                  }
                  do {
                    psVar31 = psVar25 + 1;
                    sVar28 = psVar25[2];
                    sVar41 = psVar25[3];
                    psVar25 = psVar25 + 4;
                    sVar53 = *psVar25;
                    *(short *)((int)pvVar40 + -2) = *psVar31;
                    *(short *)((int)pvVar40 + 0x1fe) = sVar28;
                    *(short *)((int)pvVar40 + 0x3fe) = sVar41;
                    *(short *)((int)pvVar40 + 0x5fe) = sVar53;
                    pvVar40 = (void *)((int)pvVar40 + 0x800);
                  } while (psVar25 != psVar32);
                }
LAB_00056422:
                uVar24 = uVar49 & 3;
                if (-1 < (int)-uVar49) {
                  uVar24 = -(-uVar49 & 3);
                }
                iVar57 = uVar49 - uVar24;
                if (iVar51 <= iVar59 + -1) {
                  iVar35 = iVar57 + local_1ac;
                  local_1c8 = psVar61 + ((local_1ac + local_f8 + uVar49 + -1) - iVar22);
                  local_1bc = local_1ac + local_150;
                  local_1e0 = local_118;
                  local_1d0 = local_11c;
                  local_1d8 = local_120;
                  local_1d4 = local_124;
                  local_1c0 = 0;
                  local_1fc = psVar50 + ((local_1e4 + local_fc + uVar45 + -1) - iVar54);
                  local_1a8 = iVar51;
                  do {
                    if ((int)local_1ac <= iVar35 + -1) {
                      local_1e8 = (short *)((int)__ptr + -2);
                      local_1f8 = (short *)(local_1c0 + (int)local_180);
                      local_1f4 = (short *)(local_1c0 + (int)local_184);
                      local_1f0 = (short *)(local_1c0 + (int)local_188);
                      local_1ec = (short *)(local_1c0 + (int)local_18c);
                      do {
                        sVar41 = local_1ec[1];
                        sVar28 = local_1f4[1];
                        sVar53 = *local_1ec;
                        sVar21 = local_1f8[1];
                        sVar10 = local_1ec[2];
                        sVar11 = local_1f0[2];
                        sVar60 = *local_1f0;
                        sVar65 = local_1f0[1];
                        sVar62 = *local_1f4;
                        sVar12 = local_1f0[3];
                        sVar13 = local_1ec[3];
                        sVar14 = *local_1f8;
                        sVar15 = local_1f4[2];
                        sVar16 = local_1f4[3];
                        sVar58 = local_1f8[2];
                        sVar17 = local_1f8[3];
                        if ((int)local_1e4 <= iVar42) {
                          local_208 = local_1e8 + 0x100;
                          local_218 = local_1e8 + 0x200;
                          local_21c = local_1e8 + 0x300;
                          local_214 = local_1e0;
                          local_210 = local_1d0;
                          local_20c = local_1d8;
                          local_204 = local_1e8;
                          local_250 = local_1d4;
                          do {
                            local_204 = local_204 + 1;
                            sVar2 = *local_204;
                            local_208 = local_208 + 1;
                            sVar3 = *local_208;
                            local_250 = local_250 + 1;
                            sVar4 = *local_250;
                            local_210 = local_210 + 1;
                            sVar5 = *local_210;
                            local_20c = local_20c + 1;
                            sVar6 = *local_20c;
                            sVar62 = sVar2 * sVar5 + sVar62;
                            local_214 = local_214 + 1;
                            sVar7 = *local_214;
                            sVar60 = sVar2 * sVar6 + sVar60;
                            local_218 = local_218 + 1;
                            sVar8 = *local_218;
                            sVar65 = sVar3 * sVar6 + sVar65;
                            local_21c = local_21c + 1;
                            sVar9 = *local_21c;
                            sVar53 = sVar2 * sVar4 + sVar53;
                            sVar41 = sVar4 * sVar3 + sVar41;
                            sVar28 = sVar3 * sVar5 + sVar28;
                            sVar14 = sVar2 * sVar7 + sVar14;
                            sVar21 = sVar3 * sVar7 + sVar21;
                            sVar10 = sVar4 * sVar8 + sVar10;
                            sVar11 = sVar6 * sVar8 + sVar11;
                            sVar15 = sVar5 * sVar8 + sVar15;
                            sVar58 = sVar7 * sVar8 + sVar58;
                            sVar13 = sVar4 * sVar9 + sVar13;
                            sVar12 = sVar6 * sVar9 + sVar12;
                            sVar16 = sVar5 * sVar9 + sVar16;
                            sVar17 = sVar7 * sVar9 + sVar17;
                          } while (local_250 != local_1fc);
                        }
                        local_1e8 = local_1e8 + 0x400;
                        psVar25 = local_1f4 + 4;
                        *local_1ec = sVar53;
                        local_1ec[1] = sVar41;
                        *local_1f0 = sVar60;
                        local_1f0[1] = sVar65;
                        local_1f4[1] = sVar28;
                        *local_1f4 = sVar62;
                        local_1f8[1] = sVar21;
                        *local_1f8 = sVar14;
                        local_1ec[2] = sVar10;
                        local_1ec[3] = sVar13;
                        local_1f0[2] = sVar11;
                        local_1f0[3] = sVar12;
                        local_1f4[2] = sVar15;
                        local_1f4[3] = sVar16;
                        local_1f8[2] = sVar58;
                        local_1f8[3] = sVar17;
                        local_1f8 = local_1f8 + 4;
                        local_1f4 = psVar25;
                        local_1f0 = local_1f0 + 4;
                        local_1ec = local_1ec + 4;
                      } while (psVar61 + (((~local_1ac + iVar35 & 0xfffffffc) + local_1bc + 4) -
                                         iVar22) != psVar25);
                    }
                    if (iVar57 < (int)uVar49) {
                      local_244 = (short *)((int)psVar61 +
                                           local_1c0 +
                                           (local_f8 + local_194 + iVar35) * 2 + iVar22 * -2 + -2);
                      local_248 = (short *)((int)psVar61 +
                                           local_1c0 + (iVar35 + local_150) * 2 + iVar22 * -2 + -2);
                      local_24c = (short *)((int)psVar61 +
                                           local_1c0 +
                                           (local_194 + local_150 + iVar35) * 2 + iVar22 * -2 + -2);
                      local_240 = (short *)((int)psVar61 +
                                           local_1c0 + (iVar35 + local_f8) * 2 + iVar22 * -2 + -2);
                      local_23c = (short *)(((1 - local_1ac) + iVar35) * 0x100);
                      do {
                        local_244 = local_244 + 1;
                        sVar41 = *local_244;
                        local_240 = local_240 + 1;
                        sVar28 = *local_240;
                        local_248 = local_248 + 1;
                        sVar53 = *local_248;
                        local_24c = local_24c + 1;
                        sVar21 = *local_24c;
                        if ((int)local_1e4 <= iVar42) {
                          psVar25 = (short *)((int)__ptr + (int)local_23c * 2 + -0x202);
                          psVar32 = local_1d4;
                          psVar31 = local_1e0;
                          psVar26 = local_1d0;
                          psVar66 = local_1d8;
                          if (((int)local_1fc - (int)local_1d4) * 0x40000000 < 0) {
                            psVar25 = psVar25 + 1;
                            sVar10 = *psVar25;
                            psVar32 = local_1d4 + 1;
                            psVar66 = local_1d8 + 1;
                            sVar28 = local_1d4[1] * sVar10 + sVar28;
                            psVar26 = local_1d0 + 1;
                            sVar41 = local_1d8[1] * sVar10 + sVar41;
                            sVar53 = local_1d0[1] * sVar10 + sVar53;
                            sVar21 = local_1e0[1] * sVar10 + sVar21;
                            psVar31 = local_1e0 + 1;
                            if (psVar32 == local_1fc) goto LAB_00056988;
                          }
                          do {
                            psVar43 = psVar32 + 1;
                            sVar10 = psVar25[1];
                            psVar32 = psVar32 + 2;
                            psVar39 = psVar66 + 1;
                            psVar66 = psVar66 + 2;
                            sVar11 = psVar25[2];
                            psVar46 = psVar31 + 1;
                            psVar25 = psVar25 + 2;
                            psVar48 = psVar31 + 2;
                            psVar31 = psVar31 + 2;
                            sVar41 = *psVar39 * sVar10 + sVar41 + *psVar66 * sVar11;
                            sVar53 = psVar26[1] * sVar10 + sVar53 + psVar26[2] * sVar11;
                            sVar28 = *psVar43 * sVar10 + sVar28 + *psVar32 * sVar11;
                            sVar21 = *psVar46 * sVar10 + sVar21 + *psVar48 * sVar11;
                            psVar26 = psVar26 + 2;
                          } while (psVar32 != local_1fc);
                        }
LAB_00056988:
                        *local_240 = sVar28;
                        local_23c = (short *)((int)local_23c + 0x100);
                        *local_244 = sVar41;
                        *local_248 = sVar53;
                        *local_24c = sVar21;
                      } while (local_1c8 != local_240);
                    }
                    local_1c8 = local_1c8 + local_194 * 4;
                    local_1a8 = local_1a8 + 4;
                    local_1d0 = local_1d0 + local_158 * 4;
                    local_1d4 = local_1d4 + local_158 * 4;
                    local_1c0 = local_1c0 + local_194 * 8;
                    local_1d8 = local_1d8 + local_158 * 4;
                    local_1e0 = local_1e0 + local_158 * 4;
                    local_1fc = local_1fc + local_158 * 4;
                    local_1bc = local_1bc + local_194 * 4;
                  } while (local_1a8 <= iVar59 + -1);
                }
                if (((int)(uVar29 - uVar33) < (int)uVar29) && (iVar59 < (int)(uVar29 + iVar51))) {
                  iVar35 = iVar57 + local_1ac;
                  local_234 = psVar61 + ((uVar49 + local_1ac + local_194 * iVar59 + -1) - iVar22);
                  local_238 = (short *)(local_194 * iVar59 + local_1ac);
                  local_240 = local_128;
                  local_24c = psVar50 + ((local_158 * iVar59 + local_1e4 + uVar45 + -1) - iVar54);
                  local_230 = iVar59;
                  do {
                    if ((int)local_1ac <= iVar35 + -1) {
                      local_244 = psVar61 + ((int)local_238 - iVar22);
                      local_248 = (short *)((int)__ptr + -2);
                      do {
                        sVar41 = local_244[3];
                        sVar28 = *local_244;
                        sVar53 = local_244[1];
                        sVar21 = local_244[2];
                        if ((int)local_1e4 <= iVar42) {
                          psVar66 = local_248 + 0x100;
                          psVar26 = local_248 + 0x200;
                          psVar31 = local_248 + 0x300;
                          psVar25 = local_240;
                          psVar32 = local_248;
                          if (((int)local_24c - (int)local_240) * 0x40000000 < 0) {
                            psVar32 = local_248 + 1;
                            psVar66 = local_248 + 0x101;
                            sVar10 = local_240[1];
                            psVar25 = local_240 + 1;
                            sVar21 = local_248[0x201] * sVar10 + sVar21;
                            sVar28 = local_248[1] * sVar10 + sVar28;
                            sVar53 = local_248[0x101] * sVar10 + sVar53;
                            sVar41 = local_248[0x301] * sVar10 + sVar41;
                            psVar31 = local_248 + 0x301;
                            psVar26 = local_248 + 0x201;
                            if (local_24c == psVar25) goto LAB_00056bd4;
                          }
                          do {
                            sVar10 = psVar25[1];
                            psVar39 = psVar32 + 1;
                            psVar25 = psVar25 + 2;
                            psVar43 = psVar26 + 1;
                            psVar32 = psVar32 + 2;
                            psVar46 = psVar66 + 1;
                            psVar26 = psVar26 + 2;
                            psVar48 = psVar31 + 1;
                            psVar66 = psVar66 + 2;
                            sVar11 = *psVar25;
                            sVar28 = *psVar39 * sVar10 + sVar28 + *psVar32 * sVar11;
                            psVar39 = psVar31 + 2;
                            psVar31 = psVar31 + 2;
                            sVar53 = *psVar46 * sVar10 + sVar53 + *psVar66 * sVar11;
                            sVar21 = *psVar43 * sVar10 + sVar21 + *psVar26 * sVar11;
                            sVar41 = *psVar48 * sVar10 + sVar41 + *psVar39 * sVar11;
                          } while (local_24c != psVar25);
                        }
LAB_00056bd4:
                        *(ulonglong *)local_244 =
                             CONCAT26(sVar41,CONCAT24(sVar21,CONCAT22(sVar53,sVar28)));
                        local_244 = local_244 + 4;
                        local_248 = local_248 + 0x400;
                      } while (psVar61 + (((~local_1ac + iVar35 & 0xfffffffc) + (int)local_238 + 4)
                                         - iVar22) != local_244);
                    }
                    if (iVar57 < (int)uVar49) {
                      psVar25 = local_234 + (iVar35 - (uVar49 + local_1ac));
                      iVar36 = ((1 - local_1ac) + iVar35) * 0x100;
                      do {
                        psVar25 = psVar25 + 1;
                        sVar41 = *psVar25;
                        if ((int)local_1e4 <= iVar42) {
                          psVar32 = (short *)((int)__ptr + iVar36 * 2 + -0x202);
                          uVar24 = ((uint)((int)local_24c + (-2 - (int)local_240)) >> 1) + 1 & 3;
                          psVar31 = local_240;
                          if (uVar24 != 0) {
                            if (uVar24 != 1) {
                              if (uVar24 != 2) {
                                psVar32 = psVar32 + 1;
                                psVar31 = local_240 + 1;
                                sVar41 = *psVar32 * local_240[1] + sVar41;
                              }
                              psVar32 = psVar32 + 1;
                              psVar31 = psVar31 + 1;
                              sVar41 = *psVar32 * *psVar31 + sVar41;
                            }
                            psVar31 = psVar31 + 1;
                            psVar32 = psVar32 + 1;
                            sVar41 = *psVar32 * *psVar31 + sVar41;
                            if (psVar31 == local_24c) goto LAB_00056caa;
                          }
                          do {
                            psVar26 = psVar32 + 1;
                            psVar66 = psVar31 + 1;
                            psVar39 = psVar32 + 2;
                            psVar43 = psVar32 + 3;
                            psVar46 = psVar31 + 2;
                            psVar48 = psVar31 + 3;
                            psVar32 = psVar32 + 4;
                            psVar31 = psVar31 + 4;
                            sVar41 = *psVar32 * *psVar31 +
                                     *psVar43 * *psVar48 +
                                     *psVar39 * *psVar46 + *psVar26 * *psVar66 + sVar41;
                          } while (psVar31 != local_24c);
                        }
LAB_00056caa:
                        iVar36 = iVar36 + 0x100;
                        *psVar25 = sVar41;
                      } while (local_234 != psVar25);
                    }
                    local_230 = local_230 + 1;
                    local_234 = local_234 + local_194;
                    local_240 = local_240 + local_158;
                    local_238 = (short *)((int)local_238 + local_194);
                    local_24c = local_24c + local_158;
                  } while (uVar29 + iVar51 != local_230);
                }
                local_18c = local_18c + 0x100;
                local_1ac = local_1ac + 0x100;
                local_188 = local_188 + 0x100;
                local_184 = local_184 + 0x100;
                local_180 = local_180 + 0x100;
              } while ((int)local_1ac <= (int)local_1a4);
            }
            local_128 = local_128 + 0x100;
            local_124 = local_124 + 0x100;
            local_118 = local_118 + 0x100;
            local_120 = local_120 + 0x100;
            local_1e4 = local_1e4 + 0x100;
            local_114 = local_114 + local_15c * 0x100;
            local_11c = local_11c + 0x100;
            local_110 = local_110 + local_15c * 0x100;
            local_108 = local_108 + local_15c * 0x100;
            local_10c = local_10c + local_15c * 0x100;
          } while ((int)local_1e4 <= (int)local_1b0);
        }
        local_100 = local_100 + local_158 * 0x200;
        local_f8 = local_f8 + local_194 * 0x200;
        local_150 = local_150 + local_194 * 0x200;
        local_fc = local_fc + local_158 * 0x200;
        local_148 = local_148 + local_194 * 0x200;
        local_144 = local_144 + local_194 * 0x200;
        if (local_104 == (local_1a0 - 1 & 0xfffffe00)) goto LAB_00021410;
        local_104 = local_104 + 0x200;
      } while( true );
    }
  }
  else if ((local_15c == 1 && bVar68) && (iVar54 == 1)) {
    if (cVar64 != '\x01') {
      if ((int)local_1a0 < 1) {
        return;
      }
      iVar22 = 0;
      iVar54 = 0;
      uVar29 = 0;
      do {
        if (0 < (int)local_1a4) {
          iVar51 = 0;
          psVar32 = psVar50 + iVar22;
          psVar25 = psVar47 + local_1b0;
          local_254 = psVar61 + iVar54;
          do {
            if ((int)local_1b0 < 1) {
              sVar41 = 0;
            }
            else {
              sVar41 = 0;
              psVar66 = psVar47 + iVar51;
              uVar33 = ((uint)((int)psVar25 + (-2 - (int)psVar66)) >> 1) + 1 & 3;
              psVar31 = psVar32;
              psVar26 = psVar66;
              if (uVar33 != 0) {
                if (uVar33 != 1) {
                  psVar26 = psVar32;
                  psVar39 = psVar66;
                  if (uVar33 != 2) {
                    psVar39 = psVar66 + 1;
                    psVar26 = psVar32 + 1;
                    sVar41 = psVar47[iVar51] * *psVar32;
                  }
                  psVar66 = psVar39 + 1;
                  psVar31 = psVar26 + 1;
                  sVar41 = *psVar39 * *psVar26 + sVar41;
                }
                sVar41 = *psVar66 * *psVar31 + sVar41;
                psVar31 = psVar31 + 1;
                psVar26 = psVar66 + 1;
                if (psVar66 + 1 == psVar25) goto LAB_00055a7c;
              }
              do {
                psVar66 = psVar26 + 4;
                sVar41 = *psVar26 * *psVar31 + sVar41 + psVar26[1] * psVar31[1] +
                         psVar26[2] * psVar31[2] + psVar26[3] * psVar31[3];
                psVar31 = psVar31 + 4;
                psVar26 = psVar66;
              } while (psVar66 != psVar25);
            }
LAB_00055a7c:
            psVar31 = local_254 + 1;
            *local_254 = sVar41;
            psVar25 = psVar25 + iVar63;
            iVar51 = iVar51 + iVar63;
            local_254 = psVar31;
          } while (psVar31 != psVar61 + local_1a4 + iVar54);
        }
        uVar29 = uVar29 + 1;
        iVar54 = iVar54 + local_194;
        iVar22 = iVar22 + local_158;
        if (local_1a0 == uVar29) {
          return;
        }
      } while( true );
    }
    if ((int)local_1a0 < 1) {
      return;
    }
    iVar22 = 0;
    uVar29 = 0;
    do {
      if ((int)local_1b0 < 1) {
        sVar41 = 0;
      }
      else {
        psVar26 = psVar50 + local_1b0 + iVar22;
        psVar31 = psVar50 + iVar22;
        sVar41 = 0;
        uVar33 = ((uint)((int)psVar26 + (-2 - (int)psVar31)) >> 1) + 1 & 3;
        psVar25 = psVar47;
        psVar32 = psVar31;
        if (uVar33 != 0) {
          if (uVar33 != 1) {
            psVar32 = psVar47;
            psVar66 = psVar31;
            if (uVar33 != 2) {
              psVar66 = psVar31 + 1;
              psVar32 = psVar47 + iVar63;
              sVar41 = *psVar47 * psVar50[iVar22];
            }
            psVar25 = psVar32 + iVar63;
            psVar31 = psVar66 + 1;
            sVar41 = *psVar32 * *psVar66 + sVar41;
          }
          sVar41 = *psVar25 * *psVar31 + sVar41;
          psVar25 = psVar25 + iVar63;
          psVar32 = psVar31 + 1;
          if (psVar31 + 1 == psVar26) goto LAB_00056d30;
        }
        do {
          psVar31 = psVar32 + 4;
          sVar41 = *psVar25 * *psVar32 + sVar41 + psVar25[iVar63] * psVar32[1] +
                   psVar25[iVar63 * 2] * psVar32[2] + psVar25[iVar63 * 3] * psVar32[3];
          psVar25 = psVar25 + iVar63 * 4;
          psVar32 = psVar31;
        } while (psVar31 != psVar26);
      }
LAB_00056d30:
      uVar29 = uVar29 + 1;
      *psVar61 = sVar41;
      iVar22 = iVar22 + local_158;
      psVar61 = psVar61 + local_194;
      if (local_1a0 == uVar29) {
        return;
      }
    } while( true );
  }
LAB_0005529c:
  if (iVar63 < local_15c) {
    if (0 < (int)local_1a0) {
      iVar51 = 0;
      iVar59 = iVar22 * 2;
      uVar29 = 0;
      do {
        if (0 < (int)local_1a4) {
          uVar45 = local_1a4 & 3;
          psVar25 = psVar61 + iVar51;
          uVar33 = 0;
          if (uVar45 != 0) {
            if (uVar45 != 1) {
              if (uVar45 != 2) {
                psVar25 = psVar25 + iVar22;
                psVar61[iVar51] = 0;
              }
              *psVar25 = 0;
              uVar33 = (uVar45 != 2) + 1;
              psVar25 = psVar25 + iVar22;
            }
            uVar33 = uVar33 + 1;
            *psVar25 = 0;
            psVar25 = psVar25 + iVar22;
            if (local_1a4 == uVar33) goto LAB_00055314;
          }
          do {
            uVar33 = uVar33 + 4;
            *psVar25 = 0;
            psVar25[iVar22] = 0;
            psVar25[iVar22 * 2] = 0;
            psVar25[iVar22 * 3] = 0;
            psVar25 = psVar25 + iVar22 * 4;
          } while (local_1a4 != uVar33);
        }
LAB_00055314:
        iVar51 = iVar51 + local_194;
        if (local_1a0 == uVar29 + 1) {
          local_22c = psVar61 + iVar22;
          uVar45 = local_1a4 - 1;
          local_238 = local_22c + iVar22 * 3;
          iVar51 = iVar59 * uVar45;
          uVar33 = local_1a4;
          if (uVar45 < 7) {
            uVar33 = 0;
          }
          iVar42 = uVar45 * iVar63 * 2;
          if (6 < uVar45) {
            uVar33 = 1;
          }
          if (iVar59 == 0) {
            uVar33 = 0;
          }
          iVar34 = iVar51;
          if (-1 < iVar59) {
            iVar34 = 0;
          }
          uVar45 = local_1a4 & 0xfffffff8;
          if (-1 >= iVar59) {
            iVar51 = 0;
          }
          iVar59 = uVar45 + 2;
          if (iVar63 * 2 < 0) {
            iVar56 = iVar42;
            iVar42 = 0;
          }
          else {
            iVar56 = 0;
          }
          iVar57 = uVar45 + 3;
          iVar35 = uVar45 + 4;
          iVar36 = uVar45 + 5;
          iVar37 = uVar45 + 6;
          local_228 = local_238 + iVar22 * 2;
          local_230 = 0;
          local_220 = 0;
          local_234 = (short *)0x0;
          local_23c = psVar61;
          do {
            if (0 < (int)local_1b0) {
              local_240 = (short *)0x0;
              psVar25 = (short *)((int)psVar61 + iVar34 + local_230 * 2);
              psVar32 = (short *)((int)psVar61 + local_230 * 2 + iVar51);
              psVar31 = psVar50 + (int)local_234;
              local_224 = 0;
              do {
                if (0 < (int)local_1a4) {
                  psVar66 = (short *)(iVar56 + (int)local_240 * 2 + (int)psVar47);
                  psVar26 = (short *)(iVar42 + (int)local_240 * 2 + (int)psVar47);
                  uVar38 = (uint)(psVar31 < psVar25);
                  if (psVar32 < psVar31) {
                    uVar38 = 1;
                  }
                  bVar69 = psVar32 <= psVar66;
                  bVar68 = psVar66 == psVar32;
                  if (!bVar69 || bVar68) {
                    bVar69 = psVar26 <= psVar25;
                    bVar68 = psVar25 == psVar26;
                  }
                  if (((uint)(bVar69 && !bVar68) & uVar38 & uVar33) == 0) {
                    uVar49 = local_1a4 & 3;
                    psVar26 = psVar47 + (int)local_240;
                    uVar38 = 0;
                    psVar66 = local_23c;
                    if (uVar49 != 0) {
                      iVar44 = 0;
                      if (uVar49 != 1) {
                        if (uVar49 != 2) {
                          psVar26 = psVar26 + iVar63;
                          psVar66 = local_23c + iVar22;
                          *local_23c = *psVar31 * psVar47[(int)local_240] + *local_23c;
                        }
                        sVar41 = *psVar26;
                        iVar44 = (uVar49 != 2) + 1;
                        psVar26 = psVar26 + iVar63;
                        *psVar66 = *psVar31 * sVar41 + *psVar66;
                        psVar66 = psVar66 + iVar22;
                      }
                      sVar41 = *psVar26;
                      uVar38 = iVar44 + 1;
                      psVar26 = psVar26 + iVar63;
                      *psVar66 = *psVar31 * sVar41 + *psVar66;
                      psVar66 = psVar66 + iVar22;
                      if (local_1a4 == uVar38) goto LAB_00055ff8;
                    }
                    do {
                      uVar38 = uVar38 + 4;
                      *psVar66 = *psVar31 * *psVar26 + *psVar66;
                      psVar66[iVar22] = *psVar31 * psVar26[iVar63] + psVar66[iVar22];
                      psVar66[iVar22 * 2] = *psVar31 * psVar26[iVar63 * 2] + psVar66[iVar22 * 2];
                      psVar66[iVar22 * 3] = *psVar31 * psVar26[iVar63 * 3] + psVar66[iVar22 * 3];
                      psVar26 = psVar26 + iVar63 * 4;
                      psVar66 = psVar66 + iVar22 * 4;
                    } while (local_1a4 != uVar38);
                  }
                  else {
                    local_24c = (short *)0x0;
                    uVar27 = CONCAT22(*psVar31,*psVar31);
                    uVar1 = CONCAT44(uVar27,uVar27);
                    local_254 = local_23c;
                    psVar26 = local_22c;
                    psVar66 = psVar47 + iVar63 * 4 + (int)local_240;
                    psVar39 = psVar47 + (int)local_240;
                    psVar43 = local_238;
                    psVar46 = local_228;
                    do {
                      local_24c = (short *)((int)local_24c + 1);
                      auVar20._2_2_ = psVar39[iVar63];
                      auVar20._0_2_ = *psVar39;
                      auVar20._4_2_ = psVar39[iVar63 * 2];
                      auVar20._6_2_ = psVar39[iVar63 * 3];
                      auVar20._8_2_ = *psVar66;
                      auVar20._10_2_ = psVar66[iVar63];
                      auVar20._12_2_ = psVar66[iVar63 * 2];
                      auVar20._14_2_ = psVar66[iVar63 * 3];
                      psVar67 = psVar26 + iVar22;
                      auVar74._8_8_ = uVar1;
                      auVar74._0_8_ = uVar1;
                      auVar74 = VectorMultiplyAccumulate(auVar20,auVar74,2,0);
                      *local_254 = auVar74._0_2_;
                      local_254 = local_254 + iVar22 * 8;
                      psVar48 = psVar46 + iVar22;
                      *psVar26 = auVar74._2_2_;
                      psVar26 = psVar26 + iVar22 * 8;
                      *psVar67 = auVar74._4_2_;
                      psVar43[-iVar22] = auVar74._6_2_;
                      psVar67 = psVar43 + iVar22;
                      *psVar43 = auVar74._8_2_;
                      psVar43 = psVar43 + iVar22 * 8;
                      *psVar67 = auVar74._10_2_;
                      *psVar46 = auVar74._12_2_;
                      psVar46 = psVar46 + iVar22 * 8;
                      *psVar48 = auVar74._14_2_;
                      psVar66 = psVar66 + iVar63 * 8;
                      psVar39 = psVar39 + iVar63 * 8;
                    } while ((short *)(local_1a4 >> 3) != local_24c);
                    if ((((uVar45 != local_1a4) &&
                         (psVar61[iVar22 * uVar45 + local_230] =
                               psVar47[(int)local_240 + iVar63 * uVar45] * *psVar31 +
                               psVar61[iVar22 * uVar45 + local_230],
                         (int)(uVar45 + 1) < (int)local_1a4)) &&
                        (psVar61[uVar45 * iVar22 + iVar22 + local_230] =
                              psVar47[(int)local_240 + uVar45 * iVar63 + iVar63] * *psVar31 +
                              psVar61[uVar45 * iVar22 + iVar22 + local_230], iVar59 < (int)local_1a4
                        )) && (((psVar61[iVar22 * iVar59 + local_230] =
                                      psVar47[(int)local_240 + iVar63 * iVar59] * *psVar31 +
                                      psVar61[iVar22 * iVar59 + local_230], iVar57 < (int)local_1a4
                                && (psVar61[iVar22 * iVar57 + local_230] =
                                         psVar47[(int)local_240 + iVar63 * iVar57] * *psVar31 +
                                         psVar61[iVar22 * iVar57 + local_230],
                                   iVar35 < (int)local_1a4)) &&
                               ((psVar61[iVar22 * iVar35 + local_230] =
                                      psVar47[(int)local_240 + iVar63 * iVar35] * *psVar31 +
                                      psVar61[iVar22 * iVar35 + local_230], iVar36 < (int)local_1a4
                                && (psVar61[iVar22 * iVar36 + local_230] =
                                         psVar47[(int)local_240 + iVar63 * iVar36] * *psVar31 +
                                         psVar61[iVar22 * iVar36 + local_230],
                                   iVar37 < (int)local_1a4)))))) {
                      psVar61[iVar22 * iVar37 + local_230] =
                           psVar47[(int)local_240 + iVar63 * iVar37] * *psVar31 +
                           psVar61[iVar22 * iVar37 + local_230];
                    }
                  }
                }
LAB_00055ff8:
                local_240 = (short *)((int)local_240 + local_15c);
                local_224 = local_224 + 1;
                psVar31 = psVar31 + iVar54;
              } while (local_1b0 != local_224);
            }
            local_23c = local_23c + local_194;
            local_22c = local_22c + local_194;
            local_230 = local_230 + local_194;
            local_238 = local_238 + local_194;
            bVar68 = uVar29 == local_220;
            local_228 = local_228 + local_194;
            local_220 = local_220 + 1;
            local_234 = (short *)((int)local_234 + local_158);
            if (bVar68) {
              return;
            }
          } while( true );
        }
        uVar29 = uVar29 + 1;
      } while( true );
    }
  }
  else if (cVar64 == '\x01') {
    if (0 < (int)local_1a0) {
      iVar51 = 0;
      uVar29 = 0;
      if ((int)local_1b0 < 1) goto LAB_00056250;
      do {
        uVar45 = local_1b0 & 3;
        sVar41 = 0;
        psVar32 = psVar50 + iVar51;
        uVar33 = 0;
        psVar25 = psVar47;
        if (uVar45 == 0) goto LAB_000561e2;
        if (uVar45 != 1) {
          psVar31 = psVar47;
          if (uVar45 != 2) {
            psVar32 = psVar32 + iVar54;
            psVar31 = psVar47 + iVar63;
            sVar41 = *psVar47 * psVar50[iVar51];
          }
          uVar33 = (uVar45 != 2) + 1;
          sVar28 = *psVar32;
          psVar25 = psVar31 + iVar63;
          psVar32 = psVar32 + iVar54;
          sVar41 = *psVar31 * sVar28 + sVar41;
        }
        sVar28 = *psVar32;
        psVar32 = psVar32 + iVar54;
        sVar41 = *psVar25 * sVar28 + sVar41;
        psVar25 = psVar25 + iVar63;
        for (uVar33 = uVar33 + 1; local_1b0 != uVar33; uVar33 = uVar33 + 4) {
LAB_000561e2:
          sVar28 = *psVar32;
          psVar31 = psVar32 + iVar54;
          psVar26 = psVar32 + iVar54 * 2;
          psVar66 = psVar32 + iVar54 * 3;
          psVar32 = psVar32 + iVar54 * 4;
          sVar41 = psVar25[iVar63 * 3] * *psVar66 +
                   psVar25[iVar63 * 2] * *psVar26 +
                   psVar25[iVar63] * *psVar31 + *psVar25 * sVar28 + sVar41;
          psVar25 = psVar25 + iVar63 * 4;
        }
        while( true ) {
          uVar29 = uVar29 + 1;
          *psVar61 = sVar41;
          iVar51 = iVar51 + local_158;
          psVar61 = psVar61 + iVar22;
          if (local_1a0 == uVar29) {
            return;
          }
          if (0 < (int)local_1b0) break;
LAB_00056250:
          sVar41 = 0;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_1a0) {
    local_254 = (short *)0x0;
    local_250 = (short *)0x0;
    do {
      if (0 < (int)local_1a4) {
        iVar51 = 0;
        uVar29 = 0;
        psVar25 = psVar61 + (int)local_254;
        do {
          if ((int)local_1b0 < 1) {
            sVar41 = 0;
          }
          else {
            uVar33 = local_1b0 & 3;
            sVar41 = 0;
            psVar31 = psVar47 + iVar51;
            uVar45 = 0;
            psVar32 = psVar50;
            if (uVar33 != 0) {
              psVar26 = psVar50;
              if (uVar33 != 1) {
                if (uVar33 != 2) {
                  psVar31 = psVar31 + local_15c;
                  psVar32 = psVar50 + iVar54;
                  sVar41 = psVar47[iVar51] * *psVar50;
                }
                sVar28 = *psVar31;
                uVar45 = (uVar33 != 2) + 1;
                psVar31 = psVar31 + local_15c;
                psVar26 = psVar32 + iVar54;
                sVar41 = sVar28 * *psVar32 + sVar41;
              }
              uVar45 = uVar45 + 1;
              sVar28 = *psVar31;
              psVar32 = psVar26 + iVar54;
              psVar31 = psVar31 + local_15c;
              sVar41 = sVar28 * *psVar26 + sVar41;
              if (local_1b0 == uVar45) goto LAB_00055bac;
            }
            do {
              uVar45 = uVar45 + 4;
              sVar41 = psVar31[local_15c * 3] * psVar32[iVar54 * 3] +
                       psVar31[local_15c * 2] * psVar32[iVar54 * 2] +
                       psVar31[local_15c] * psVar32[iVar54] + *psVar31 * *psVar32 + sVar41;
              psVar32 = psVar32 + iVar54 * 4;
              psVar31 = psVar31 + local_15c * 4;
            } while (local_1b0 != uVar45);
          }
LAB_00055bac:
          uVar29 = uVar29 + 1;
          *psVar25 = sVar41;
          iVar51 = iVar51 + iVar63;
          psVar25 = psVar25 + iVar22;
        } while (local_1a4 != uVar29);
      }
      local_250 = (short *)((int)local_250 + 1);
      local_254 = (short *)((int)local_254 + local_194);
      psVar50 = psVar50 + local_158;
      if ((short *)local_1a0 == local_250) {
        return;
      }
    } while( true );
  }
  return;
}
