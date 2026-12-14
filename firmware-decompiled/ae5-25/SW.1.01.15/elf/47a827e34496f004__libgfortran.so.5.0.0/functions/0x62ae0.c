// 功能：实现 _gfortran_matmul_c8：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_0006336c，根据条件分支处理。
// 名称：_gfortran_matmul_c8
// 地址：0x62ae0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_matmul_c8(int *param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,
                        code *param_6)

{
  int iVar1;
  char *pcVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  uint uVar8;
  char *pcVar9;
  double *pdVar10;
  uint uVar11;
  double *pdVar12;
  int iVar13;
  double *pdVar14;
  uint uVar15;
  double *pdVar16;
  int iVar17;
  int iVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  int iVar22;
  double *pdVar23;
  double *pdVar24;
  int iVar25;
  uint uVar26;
  undefined4 uVar27;
  double *pdVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  double *pdVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  undefined4 uVar35;
  double *pdVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  double *pdVar43;
  int iVar44;
  double *pdVar45;
  double *pdVar46;
  double *pdVar47;
  uint uVar48;
  char cVar49;
  int iVar50;
  int iVar51;
  bool bVar52;
  bool bVar53;
  uint in_fpscr;
  float fVar54;
  float fVar56;
  double dVar55;
  float fVar57;
  double dVar58;
  float fVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double *local_1f4;
  double *local_1f0;
  double *local_1ec;
  double *local_1e8;
  uint local_1e0;
  double *local_1d4;
  double *local_1d0;
  int local_1cc;
  uint local_1c8;
  double *local_1c0;
  double *local_1bc;
  int local_1b8;
  uint local_1b4;
  uint local_1b0;
  int local_1a8;
  uint local_1a4;
  int local_16c;
  int local_168;
  int local_164;
  uint local_158;
  int local_154;
  int local_150;
  double *local_14c;
  double *local_148;
  double *local_144;
  double *local_134;
  double *local_130;
  double *local_12c;
  double *local_118;
  int local_114;
  int local_110;
  int local_10c;
  double *local_108;
  double *local_104;
  uint local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  int iStack_90;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;

  cVar49 = (char)param_2[4];
  if (cVar49 == '\x02') {
    if (*param_1 == 0) {
      if ((char)param_3[4] != '\x01') goto LAB_0006336c;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_00063348;
    }
    if (DAT_000c49cc == 0) goto LAB_00062b60;
    if ((char)param_3[4] != '\x01') goto LAB_00063a7a;
    local_1b4 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_1b4) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_1b4);
    }
  }
  else {
    if ((char)param_3[4] != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_c8.c"
                    ,0x99a,"matmul_c8");
    }
    if (*param_1 == 0) {
      if (cVar49 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_0006336c:
        iVar51 = param_3[0xb];
        iVar37 = (param_2[8] + 1) - param_2[7];
        iVar1 = param_3[10];
        param_1[8] = iVar37 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar37;
        param_1[10] = 0;
        param_1[0xb] = iVar51 - iVar1;
      }
LAB_00063348:
      uVar27 = _gfortran_size0(param_1);
      iVar1 = FUN_000229a8(uVar27,0x10);
      cVar49 = (char)param_2[4];
      local_1b4 = (param_2[8] + 1) - param_2[7];
      param_1[1] = 0;
      *param_1 = iVar1;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar49 != '\x01') {
LAB_00063a7a:
          local_1b4 = (param_2[8] + 1) - param_2[7];
          uVar8 = (param_1[8] + 1) - param_1[7];
          if (local_1b4 != uVar8) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar8,local_1b4);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_00062b6a;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_00062b60:
      local_1b4 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_00062b6a:
  iVar1 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_1a8 = iVar1;
  }
  else {
    local_1a8 = param_1[9];
  }
  if (cVar49 == '\x01') {
    iVar51 = param_2[6];
    local_1a4 = 1;
    local_16c = 1;
  }
  else {
    local_16c = param_2[9];
    iVar51 = param_2[6];
    local_1a4 = local_1b4;
    local_1b4 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar8 = (param_3[8] + 1) - param_3[7];
  if (uVar8 != local_1b4) {
    uVar15 = uVar8;
    if ((int)uVar8 < 1) {
      uVar15 = local_1b4;
    }
    if (0 < (int)uVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar8,local_1b4);
    }
  }
  if ((char)param_3[4] == '\x01') {
    iVar37 = param_3[6];
    local_168 = 0x100;
    local_1b0 = 1;
  }
  else {
    local_168 = param_3[9];
    iVar37 = param_3[6];
    local_1b0 = (param_3[0xb] + 1) - param_3[10];
  }
  pdVar45 = (double *)*param_2;
  pdVar47 = (double *)*param_3;
  bVar53 = iVar1 == 1;
  pdVar46 = (double *)*param_1;
  if (param_4 != 0 && bVar53) {
    if ((iVar51 != 1 && local_16c != 1) || (local_168 != 1 && iVar37 != 1)) goto LAB_00062c0e;
    fVar59 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar54 = (float)VectorSignedToFloat(local_1a4,(byte)(in_fpscr >> 0x16) & 3);
    fVar56 = (float)VectorSignedToFloat(local_1b4,(byte)(in_fpscr >> 0x16) & 3);
    fVar57 = (float)VectorSignedToFloat(local_1b0,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar59 * fVar59 * fVar59 < fVar54 * fVar56 * fVar57) {
      iStack_90 = local_16c;
      if (iVar51 != 1) {
        iStack_90 = iVar51;
      }
      local_8c = local_168;
      if (iVar37 != 1) {
        local_8c = iVar37;
      }
      local_9c = local_1b0;
      iVar33 = iStack_90;
      if (0 < iStack_90) {
        iVar33 = local_8c;
      }
      local_a0 = local_1a4;
      local_98 = local_1b4;
      local_94 = local_1a8;
      local_88 = 0x3ff0000000000000;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      if (0 < iVar33) {
        bVar52 = local_1a8 == 0;
        iVar33 = local_1a8;
        if (0 < local_1a8) {
          iVar33 = local_1a4 - 1;
          bVar52 = local_1a4 == 1;
        }
        if (!bVar52 && iVar33 < 0 == (0 < local_1a8 && SBORROW4(local_1a4,1))) {
          uVar8 = local_1b0;
          if (1 < (int)local_1b0) {
            uVar8 = local_1b4;
          }
          if (1 < (int)uVar8) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_c8.c"
                            ,0xa3c,"matmul_c8");
            }
            if (param_4 << 0x1e < 0) {
              pcVar2 = "C";
            }
            else if (iVar51 == 1) {
              pcVar2 = "N";
            }
            else {
              pcVar2 = "T";
            }
            if (param_4 << 0x1d < 0) {
              pcVar9 = "C";
            }
            else if (iVar37 == 1) {
              pcVar9 = "N";
            }
            else {
              pcVar9 = "T";
            }
            (*param_6)(pcVar2,pcVar9,&local_a0,&local_9c,&local_98,&local_88,pdVar45,&iStack_90,
                       pdVar47,&local_8c,&local_78,pdVar46,&local_94,1,1);
            return;
          }
        }
      }
    }
  }
  if (bVar53 && iVar51 == 1) {
    if (iVar37 == 1) {
      iVar1 = local_1a8 + 1;
      if (0 < (int)local_1b0) {
        pdVar3 = pdVar46 + iVar1 * -2 + (local_1a8 + local_1a4) * 2 + 2;
        iVar51 = 1;
        do {
          if (0 < (int)local_1a4) {
            pdVar20 = pdVar3 + local_1a4 * -2;
            uVar8 = (local_1a4 * 0x10 - 0x10 >> 4) + 1 & 3;
            pdVar14 = pdVar20;
            if (uVar8 != 0) {
              if (uVar8 != 1) {
                if (uVar8 != 2) {
                  *pdVar20 = 0.0;
                  pdVar14 = pdVar20 + 2;
                  pdVar20[1] = 0.0;
                }
                pdVar20 = pdVar14 + 2;
                *pdVar14 = 0.0;
                pdVar14[1] = 0.0;
              }
              *pdVar20 = 0.0;
              pdVar20[1] = 0.0;
              pdVar14 = pdVar20 + 2;
              if (pdVar3 == pdVar20 + 2) goto LAB_00063634;
            }
            do {
              *pdVar14 = 0.0;
              pdVar20 = pdVar14 + 8;
              pdVar14[1] = 0.0;
              pdVar14[2] = 0.0;
              pdVar14[3] = 0.0;
              pdVar14[4] = 0.0;
              pdVar14[5] = 0.0;
              pdVar14[6] = 0.0;
              pdVar14[7] = 0.0;
              pdVar14 = pdVar20;
            } while (pdVar3 != pdVar20);
          }
LAB_00063634:
          iVar51 = iVar51 + 1;
          pdVar3 = pdVar3 + iVar1 * 2 + -2;
        } while (local_1b0 + 1 != iVar51);
      }
      if (local_1b0 == 0 || (local_1b4 == 0 || local_1a4 == 0)) {
        return;
      }
      iVar51 = local_16c;
      if (local_16c == 1) {
        iVar51 = local_1a8;
      }
      iVar51 = local_168 + iVar51 * 0x100;
      if (0xffff < iVar51) {
        iVar51 = 0x10000;
      }
      pdVar3 = malloc(iVar51 << 4);
      if ((int)local_1b0 < 1) {
LAB_00021410:
        free(pdVar3);
        return;
      }
      iVar37 = local_168 + 1;
      iVar51 = local_16c + 1;
      local_110 = local_1a8 * 0x1ffffffe;
      local_108 = pdVar47 + iVar37 * -2 + local_168 * 6 + 2;
      local_10c = local_1a8 * 3;
      local_118 = pdVar46 + iVar1 * -2 + local_1a8 * 4 + 2;
      local_114 = local_168;
      local_164 = local_1a8;
      local_158 = 0;
      local_104 = pdVar47;
      do {
        uVar8 = local_1b0 - local_158;
        iVar33 = local_158 + 1;
        if (0x1ff < (int)uVar8) {
          uVar8 = 0x200;
        }
        uVar15 = uVar8 & 3;
        if (-1 < (int)-uVar8) {
          uVar15 = -(-uVar8 & 3);
        }
        if (0 < (int)local_1b4) {
          iVar50 = local_1a8 + local_10c + local_110;
          iVar39 = (uVar8 - uVar15) + iVar33;
          local_144 = local_104 + iVar37 * 2 + -2;
          local_14c = local_108 + iVar37 * 2 + -2;
          local_130 = pdVar47 + iVar37 * -2 + (local_168 * iVar39 + 1) * 2;
          local_134 = local_104;
          local_150 = local_16c;
          local_148 = local_108;
          local_1e0 = 1;
          local_154 = local_16c << 1;
          do {
            uVar26 = (local_1b4 + 1) - local_1e0;
            if (0xff < (int)uVar26) {
              uVar26 = 0x100;
            }
            uVar34 = uVar26 & 1;
            if ((int)uVar26 < 0) {
              uVar34 = -uVar34;
            }
            if (0 < (int)local_1a4) {
              iVar17 = local_16c * ((local_1e0 - 1) + uVar26);
              iVar22 = (uVar26 - uVar34) + local_1e0;
              iVar40 = uVar26 + local_1e0 + -1;
              pdVar14 = pdVar3 + uVar26 * 2;
              local_12c = local_118;
              local_1c8 = 1;
              do {
                uVar38 = (local_1a4 + 1) - local_1c8;
                if (0xff < (int)uVar38) {
                  uVar38 = 0x100;
                }
                uVar11 = uVar38 & 1;
                if ((int)uVar38 < 0) {
                  uVar11 = -uVar11;
                }
                if ((int)local_1e0 <= iVar22 + -1) {
                  uVar48 = 0;
                  iVar4 = (uVar38 - uVar11) + local_1c8;
                  pdVar10 = pdVar45 + iVar51 * -2 + (local_154 + local_1c8 + uVar38) * 2;
                  pdVar21 = pdVar3 + uVar38 * 0x200 + -0x200;
                  pdVar16 = pdVar45 + iVar51 * -2 + (local_150 + local_1c8 + uVar38) * 2;
                  pdVar20 = pdVar3;
                  do {
                    if ((int)local_1c8 <= iVar4 + -1) {
                      pdVar23 = pdVar3 + (uVar48 + (~local_1c8 + iVar4 >> 1) * 0x200) * 2 + 0x400;
                      pdVar19 = pdVar16 + uVar38 * -2;
                      pdVar12 = pdVar10 + uVar38 * -2;
                      pdVar5 = pdVar20 + 0x200;
                      pdVar7 = pdVar20;
                      pdVar6 = pdVar19;
                      if (((int)pdVar23 - (int)pdVar20) * 0x40000 < 0) {
                        uVar41 = *(undefined4 *)((int)pdVar19 + 0xc);
                        uVar27 = *(undefined4 *)pdVar19;
                        uVar29 = *(undefined4 *)((int)pdVar19 + 4);
                        pdVar6 = pdVar19 + 4;
                        *(undefined4 *)(pdVar20 + 1) = *(undefined4 *)(pdVar19 + 1);
                        *(undefined4 *)((int)pdVar20 + 0xc) = uVar41;
                        *(undefined4 *)pdVar20 = uVar27;
                        *(undefined4 *)((int)pdVar20 + 4) = uVar29;
                        uVar41 = *(undefined4 *)((int)pdVar12 + 0xc);
                        uVar27 = *(undefined4 *)pdVar12;
                        uVar29 = *(undefined4 *)((int)pdVar12 + 4);
                        *(undefined4 *)(pdVar20 + 3) = *(undefined4 *)(pdVar12 + 1);
                        *(undefined4 *)((int)pdVar20 + 0x1c) = uVar41;
                        *(undefined4 *)(pdVar20 + 2) = uVar27;
                        *(undefined4 *)((int)pdVar20 + 0x14) = uVar29;
                        uVar41 = *(undefined4 *)((int)pdVar19 + 0x1c);
                        uVar27 = *(undefined4 *)(pdVar19 + 2);
                        uVar29 = *(undefined4 *)((int)pdVar19 + 0x14);
                        *(undefined4 *)(pdVar20 + 0x201) = *(undefined4 *)(pdVar19 + 3);
                        *(undefined4 *)((int)pdVar20 + 0x100c) = uVar41;
                        *(undefined4 *)(pdVar20 + 0x200) = uVar27;
                        *(undefined4 *)((int)pdVar20 + 0x1004) = uVar29;
                        uVar41 = *(undefined4 *)((int)pdVar12 + 0x1c);
                        uVar27 = *(undefined4 *)(pdVar12 + 2);
                        uVar29 = *(undefined4 *)((int)pdVar12 + 0x14);
                        *(undefined4 *)(pdVar20 + 0x203) = *(undefined4 *)(pdVar12 + 3);
                        *(undefined4 *)((int)pdVar20 + 0x101c) = uVar41;
                        *(undefined4 *)(pdVar20 + 0x202) = uVar27;
                        *(undefined4 *)((int)pdVar20 + 0x1014) = uVar29;
                        pdVar5 = pdVar20 + 0x600;
                        pdVar7 = pdVar20 + 0x400;
                        pdVar12 = pdVar12 + 4;
                        if (pdVar23 == pdVar20 + 0x400) goto LAB_00063a02;
                      }
                      do {
                        dVar64 = *pdVar6;
                        dVar80 = pdVar12[1];
                        dVar62 = *pdVar12;
                        dVar67 = pdVar6[3];
                        dVar63 = pdVar6[2];
                        dVar65 = pdVar12[3];
                        dVar70 = pdVar12[2];
                        dVar71 = pdVar6[4];
                        dVar73 = pdVar12[4];
                        uVar27 = *(undefined4 *)(pdVar6 + 5);
                        uVar29 = *(undefined4 *)((int)pdVar6 + 0x2c);
                        dVar55 = pdVar12[5];
                        dVar61 = pdVar6[6];
                        dVar78 = pdVar6[7];
                        dVar75 = pdVar12[6];
                        pdVar7[1] = pdVar6[1];
                        *pdVar7 = dVar64;
                        pdVar7[3] = dVar80;
                        pdVar7[2] = dVar62;
                        pdVar19 = pdVar7 + 0x800;
                        pdVar5[1] = dVar67;
                        *pdVar5 = dVar63;
                        pdVar5[3] = dVar65;
                        pdVar5[2] = dVar70;
                        *(undefined4 *)(pdVar7 + 0x401) = uVar27;
                        *(undefined4 *)((int)pdVar7 + 0x200c) = uVar29;
                        pdVar6 = pdVar6 + 8;
                        uVar27 = *(undefined4 *)(pdVar12 + 7);
                        uVar29 = *(undefined4 *)((int)pdVar12 + 0x3c);
                        pdVar7[0x400] = dVar71;
                        pdVar7[0x402] = dVar73;
                        pdVar7[0x403] = dVar55;
                        *(undefined4 *)(pdVar5 + 0x403) = uVar27;
                        *(undefined4 *)((int)pdVar5 + 0x201c) = uVar29;
                        pdVar5[0x400] = dVar61;
                        pdVar5[0x401] = dVar78;
                        pdVar5[0x402] = dVar75;
                        pdVar5 = pdVar5 + 0x800;
                        pdVar7 = pdVar19;
                        pdVar12 = pdVar12 + 8;
                      } while (pdVar23 != pdVar19);
                    }
LAB_00063a02:
                    if ((int)(uVar38 - uVar11) < (int)uVar38) {
                      uVar41 = *(undefined4 *)((int)pdVar16 + -4);
                      uVar27 = *(undefined4 *)(pdVar16 + -2);
                      uVar29 = *(undefined4 *)((int)pdVar16 + -0xc);
                      *(undefined4 *)(pdVar21 + 1) = *(undefined4 *)(pdVar16 + -1);
                      *(undefined4 *)((int)pdVar21 + 0xc) = uVar41;
                      uVar41 = *(undefined4 *)(pdVar10 + -1);
                      uVar30 = *(undefined4 *)((int)pdVar10 + -4);
                      uVar35 = *(undefined4 *)(pdVar10 + -2);
                      uVar42 = *(undefined4 *)((int)pdVar10 + -0xc);
                      *(undefined4 *)pdVar21 = uVar27;
                      *(undefined4 *)((int)pdVar21 + 4) = uVar29;
                      *(undefined4 *)(pdVar21 + 3) = uVar41;
                      *(undefined4 *)((int)pdVar21 + 0x1c) = uVar30;
                      *(undefined4 *)(pdVar21 + 2) = uVar35;
                      *(undefined4 *)((int)pdVar21 + 0x14) = uVar42;
                    }
                    pdVar21 = pdVar21 + 4;
                    pdVar20 = pdVar20 + 4;
                    bVar53 = (~local_1e0 + iVar22 & 0xfffffffe) != uVar48;
                    uVar48 = uVar48 + 2;
                    pdVar16 = pdVar16 + local_16c * 4;
                    pdVar10 = pdVar10 + local_16c * 4;
                  } while (bVar53);
                }
                if (((int)(uVar26 - uVar34) < (int)uVar26) &&
                   ((int)local_1c8 <= (int)(uVar38 + local_1c8 + -1))) {
                  pdVar21 = pdVar45 + iVar51 * -2 + (uVar38 + local_1c8 + iVar17) * 2 + 1;
                  pdVar16 = pdVar45 + iVar51 * -2 + iVar17 * 2 + local_1c8 * 2 + 1;
                  uVar11 = ((uint)((int)pdVar21 + (-0x10 - (int)pdVar16)) >> 4) + 1 & 3;
                  pdVar20 = pdVar14;
                  pdVar10 = pdVar16;
                  if (uVar11 != 0) {
                    if (uVar11 != 1) {
                      if (uVar11 != 2) {
                        pdVar10 = pdVar16 + 2;
                        uVar27 = *(undefined4 *)((int)pdVar16 + 4);
                        uVar29 = *(undefined4 *)(pdVar16 + -1);
                        uVar41 = *(undefined4 *)((int)pdVar16 + -4);
                        pdVar20 = pdVar14 + 0x200;
                        *(undefined4 *)(pdVar14 + -1) = *(undefined4 *)pdVar16;
                        *(undefined4 *)((int)pdVar14 + -4) = uVar27;
                        *(undefined4 *)(pdVar14 + -2) = uVar29;
                        *(undefined4 *)((int)pdVar14 + -0xc) = uVar41;
                      }
                      uVar27 = *(undefined4 *)((int)pdVar10 + 4);
                      pdVar16 = pdVar10 + 2;
                      uVar29 = *(undefined4 *)(pdVar10 + -1);
                      uVar41 = *(undefined4 *)((int)pdVar10 + -4);
                      *(undefined4 *)(pdVar20 + -1) = *(undefined4 *)pdVar10;
                      *(undefined4 *)((int)pdVar20 + -4) = uVar27;
                      *(undefined4 *)(pdVar20 + -2) = uVar29;
                      *(undefined4 *)((int)pdVar20 + -0xc) = uVar41;
                      pdVar20 = pdVar20 + 0x200;
                    }
                    uVar27 = *(undefined4 *)((int)pdVar16 + 4);
                    uVar29 = *(undefined4 *)(pdVar16 + -1);
                    uVar41 = *(undefined4 *)((int)pdVar16 + -4);
                    *(undefined4 *)(pdVar20 + -1) = *(undefined4 *)pdVar16;
                    *(undefined4 *)((int)pdVar20 + -4) = uVar27;
                    *(undefined4 *)(pdVar20 + -2) = uVar29;
                    *(undefined4 *)((int)pdVar20 + -0xc) = uVar41;
                    pdVar20 = pdVar20 + 0x200;
                    pdVar10 = pdVar16 + 2;
                    if (pdVar21 == pdVar16 + 2) goto LAB_00063af4;
                  }
                  do {
                    uVar27 = *(undefined4 *)((int)pdVar10 + 4);
                    uVar30 = *(undefined4 *)(pdVar10 + 1);
                    uVar35 = *(undefined4 *)((int)pdVar10 + 0xc);
                    uVar29 = *(undefined4 *)(pdVar10 + -1);
                    uVar41 = *(undefined4 *)((int)pdVar10 + -4);
                    pdVar16 = pdVar10 + 8;
                    *(undefined4 *)(pdVar20 + -1) = *(undefined4 *)pdVar10;
                    *(undefined4 *)((int)pdVar20 + -4) = uVar27;
                    dVar55 = pdVar10[4];
                    *(undefined4 *)(pdVar20 + -2) = uVar29;
                    *(undefined4 *)((int)pdVar20 + -0xc) = uVar41;
                    *(undefined4 *)(pdVar20 + 0x1fe) = uVar30;
                    *(undefined4 *)((int)pdVar20 + 0xff4) = uVar35;
                    uVar27 = *(undefined4 *)((int)pdVar10 + 0x14);
                    uVar29 = *(undefined4 *)(pdVar10 + 3);
                    uVar41 = *(undefined4 *)((int)pdVar10 + 0x1c);
                    *(undefined4 *)(pdVar20 + 0x1ff) = *(undefined4 *)(pdVar10 + 2);
                    *(undefined4 *)((int)pdVar20 + 0xffc) = uVar27;
                    *(undefined4 *)(pdVar20 + 0x3fe) = uVar29;
                    *(undefined4 *)((int)pdVar20 + 0x1ff4) = uVar41;
                    uVar27 = *(undefined4 *)(pdVar10 + 6);
                    uVar29 = *(undefined4 *)((int)pdVar10 + 0x34);
                    uVar41 = *(undefined4 *)(pdVar10 + 5);
                    uVar30 = *(undefined4 *)((int)pdVar10 + 0x2c);
                    pdVar20[0x3ff] = dVar55;
                    *(undefined4 *)(pdVar20 + 0x5ff) = uVar27;
                    *(undefined4 *)((int)pdVar20 + 0x2ffc) = uVar29;
                    *(undefined4 *)(pdVar20 + 0x5fe) = uVar41;
                    *(undefined4 *)((int)pdVar20 + 0x2ff4) = uVar30;
                    pdVar20 = pdVar20 + 0x800;
                    pdVar10 = pdVar16;
                  } while (pdVar21 != pdVar16);
                }
LAB_00063af4:
                uVar11 = uVar38 & 3;
                if (-1 < (int)-uVar38) {
                  uVar11 = -(-uVar38 & 3);
                }
                iVar4 = uVar38 - uVar11;
                if (iVar33 <= iVar39 + -1) {
                  iVar18 = iVar4 + local_1c8;
                  local_1bc = pdVar46 + iVar1 * -2 + (local_164 + local_1a8 + iVar18) * 2;
                  local_1d4 = pdVar46 + iVar1 * -2 + (local_1c8 + local_164 + uVar38) * 2;
                  local_1d0 = local_12c;
                  local_1f4 = local_14c;
                  local_1f0 = local_148;
                  local_1ec = local_144;
                  local_1e8 = local_134;
                  local_1cc = local_164;
                  pdVar20 = pdVar47 + iVar37 * -2 + (local_114 + local_168 + local_1e0 + uVar26) * 2
                  ;
                  local_1c0 = pdVar47 + iVar37 * -2 + (local_1e0 + local_114 + uVar26) * 2;
                  local_1b8 = iVar33;
                  do {
                    if ((int)local_1c8 <= iVar18 + -1) {
                      pdVar10 = local_1d0 + iVar50 * 2;
                      pdVar16 = local_1d0 + (local_110 + local_10c) * 2;
                      pdVar21 = pdVar3;
                      pdVar5 = local_1d4 + uVar38 * -2;
                      pdVar7 = local_1d0;
                      do {
                        local_2d0 = pdVar7[1];
                        local_240 = pdVar16[2];
                        local_248 = pdVar10[1];
                        local_228 = pdVar10[3];
                        local_2c8 = *pdVar5;
                        local_260 = pdVar5[1];
                        local_2b8 = pdVar5[2];
                        local_2c0 = pdVar5[3];
                        local_258 = *pdVar7;
                        local_278 = pdVar7[2];
                        local_2b0 = pdVar7[3];
                        local_268 = *pdVar16;
                        local_270 = pdVar16[1];
                        local_238 = pdVar16[3];
                        local_250 = *pdVar10;
                        local_230 = pdVar10[2];
                        local_2a8 = pdVar5[4];
                        local_290 = pdVar5[7];
                        local_288 = pdVar7[6];
                        local_298 = pdVar7[4];
                        local_2a0 = pdVar7[5];
                        local_280 = pdVar7[7];
                        dVar65 = pdVar5[5];
                        dVar67 = pdVar5[6];
                        dVar55 = pdVar16[4];
                        dVar61 = pdVar16[5];
                        dVar64 = pdVar16[6];
                        dVar70 = pdVar16[7];
                        dVar62 = pdVar10[4];
                        dVar63 = pdVar10[5];
                        local_220 = pdVar10[6];
                        local_218 = pdVar10[7];
                        if ((int)local_1e0 <= iVar40) {
                          pdVar6 = local_1f0;
                          pdVar12 = local_1e8;
                          pdVar19 = pdVar21;
                          pdVar23 = local_1ec;
                          pdVar28 = local_1f4;
                          pdVar31 = pdVar21 + 0x600;
                          pdVar36 = pdVar21 + 0x400;
                          pdVar43 = pdVar21 + 0x201;
                          do {
                            pdVar24 = pdVar23 + 2;
                            dVar71 = pdVar43[-1];
                            dVar68 = pdVar12[1];
                            dVar76 = *pdVar12;
                            dVar77 = *pdVar43;
                            dVar69 = pdVar19[1];
                            dVar66 = pdVar23[1];
                            dVar79 = *pdVar19;
                            dVar74 = *pdVar23;
                            dVar80 = *pdVar6;
                            dVar73 = *pdVar28;
                            dVar60 = pdVar6[1];
                            dVar75 = pdVar28[1];
                            dVar78 = pdVar36[1];
                            dVar58 = pdVar31[1];
                            dVar72 = *pdVar31;
                            dVar81 = *pdVar36;
                            local_2c0 = local_2c0 + dVar68 * dVar71 + dVar76 * dVar77;
                            local_260 = local_260 + dVar69 * dVar76 + dVar79 * dVar68;
                            local_2c8 = local_2c8 + (dVar79 * dVar76 - dVar69 * dVar68);
                            local_258 = local_258 + (dVar79 * dVar74 - dVar69 * dVar66);
                            local_2b8 = local_2b8 + (dVar76 * dVar71 - dVar68 * dVar77);
                            local_278 = local_278 + (dVar71 * dVar74 - dVar77 * dVar66);
                            local_2d0 = local_2d0 + dVar69 * dVar74 + dVar79 * dVar66;
                            local_2b0 = local_2b0 + dVar77 * dVar74 + dVar71 * dVar66;
                            local_268 = local_268 + (dVar79 * dVar80 - dVar69 * dVar60);
                            local_240 = local_240 + (dVar71 * dVar80 - dVar77 * dVar60);
                            local_270 = local_270 + dVar69 * dVar80 + dVar79 * dVar60;
                            local_250 = local_250 + (dVar79 * dVar73 - dVar69 * dVar75);
                            local_238 = local_238 + dVar77 * dVar80 + dVar71 * dVar60;
                            local_248 = local_248 + dVar69 * dVar73 + dVar79 * dVar75;
                            local_230 = local_230 + (dVar71 * dVar73 - dVar77 * dVar75);
                            dVar67 = dVar67 + (dVar76 * dVar72 - dVar68 * dVar58);
                            local_228 = local_228 + dVar77 * dVar73 + dVar71 * dVar75;
                            local_2a8 = local_2a8 + (dVar76 * dVar81 - dVar68 * dVar78);
                            local_290 = local_290 + dVar68 * dVar72 + dVar76 * dVar58;
                            local_298 = local_298 + (dVar74 * dVar81 - dVar66 * dVar78);
                            local_2a0 = local_2a0 + dVar66 * dVar81 + dVar74 * dVar78;
                            local_288 = local_288 + (dVar74 * dVar72 - dVar66 * dVar58);
                            local_280 = local_280 + dVar66 * dVar72 + dVar74 * dVar58;
                            dVar55 = dVar55 + (dVar80 * dVar81 - dVar60 * dVar78);
                            dVar64 = dVar64 + (dVar80 * dVar72 - dVar60 * dVar58);
                            dVar61 = dVar61 + dVar60 * dVar81 + dVar80 * dVar78;
                            dVar70 = dVar70 + dVar60 * dVar72 + dVar80 * dVar58;
                            local_220 = local_220 + (dVar73 * dVar72 - dVar75 * dVar58);
                            local_218 = local_218 + dVar75 * dVar72 + dVar73 * dVar58;
                            dVar65 = dVar65 + dVar68 * dVar81 + dVar76 * dVar78;
                            dVar62 = dVar62 + (dVar73 * dVar81 - dVar75 * dVar78);
                            dVar63 = dVar63 + dVar75 * dVar81 + dVar73 * dVar78;
                            pdVar6 = pdVar6 + 2;
                            pdVar12 = pdVar12 + 2;
                            pdVar19 = pdVar19 + 2;
                            pdVar23 = pdVar24;
                            pdVar28 = pdVar28 + 2;
                            pdVar31 = pdVar31 + 2;
                            pdVar36 = pdVar36 + 2;
                            pdVar43 = pdVar43 + 2;
                          } while (pdVar20 != pdVar24);
                        }
                        pdVar6 = pdVar5 + 8;
                        pdVar21 = pdVar21 + 0x800;
                        *pdVar5 = local_2c8;
                        pdVar5[1] = local_260;
                        pdVar5[2] = local_2b8;
                        pdVar5[3] = local_2c0;
                        *pdVar7 = local_258;
                        pdVar7[1] = local_2d0;
                        pdVar7[2] = local_278;
                        pdVar7[3] = local_2b0;
                        *pdVar16 = local_268;
                        pdVar16[1] = local_270;
                        pdVar16[2] = local_240;
                        pdVar16[3] = local_238;
                        *pdVar10 = local_250;
                        pdVar10[1] = local_248;
                        pdVar10[2] = local_230;
                        pdVar10[3] = local_228;
                        pdVar5[5] = dVar65;
                        pdVar5[6] = dVar67;
                        pdVar5[4] = local_2a8;
                        pdVar5[7] = local_290;
                        pdVar7[4] = local_298;
                        pdVar7[5] = local_2a0;
                        pdVar7[6] = local_288;
                        pdVar7[7] = local_280;
                        pdVar16[4] = dVar55;
                        pdVar16[5] = dVar61;
                        pdVar16[6] = dVar64;
                        pdVar16[7] = dVar70;
                        pdVar10[4] = dVar62;
                        pdVar10[5] = dVar63;
                        pdVar10[6] = local_220;
                        pdVar10[7] = local_218;
                        pdVar10 = pdVar10 + 8;
                        pdVar16 = pdVar16 + 8;
                        pdVar5 = pdVar6;
                        pdVar7 = pdVar7 + 8;
                      } while (pdVar46 + iVar1 * -2 +
                                         ((~local_1c8 + iVar18 & 0xfffffffc) + local_1c8 + local_1cc
                                         ) * 2 + 8 != pdVar6);
                    }
                    if (iVar4 < (int)uVar38) {
                      pdVar10 = local_1d4 + (((0x10000000 - local_1c8) - uVar38) + iVar18) * 2;
                      pdVar16 = local_1bc;
                      pdVar21 = local_1bc + iVar50 * 2;
                      pdVar5 = local_1bc + (local_110 + local_10c) * 2;
                      iVar25 = iVar4 * 0x100;
                      do {
                        dVar55 = *pdVar10;
                        dVar61 = pdVar10[1];
                        dVar67 = *pdVar16;
                        dVar65 = pdVar16[1];
                        dVar63 = *pdVar5;
                        dVar62 = pdVar5[1];
                        dVar70 = *pdVar21;
                        dVar64 = pdVar21[1];
                        if ((int)local_1e0 <= iVar40) {
                          pdVar7 = local_1f4;
                          pdVar6 = local_1f0;
                          pdVar12 = local_1ec;
                          pdVar19 = local_1e8;
                          pdVar23 = pdVar3 + iVar25 * 2;
                          do {
                            dVar71 = pdVar23[1];
                            pdVar28 = pdVar19 + 2;
                            dVar73 = *pdVar23;
                            dVar61 = dVar61 + dVar71 * *pdVar19 + dVar73 * pdVar19[1];
                            dVar55 = dVar55 + (dVar73 * *pdVar19 - dVar71 * pdVar19[1]);
                            dVar67 = dVar67 + (dVar73 * *pdVar12 - dVar71 * pdVar12[1]);
                            dVar65 = dVar65 + dVar71 * *pdVar12 + dVar73 * pdVar12[1];
                            dVar63 = dVar63 + (dVar73 * *pdVar6 - dVar71 * pdVar6[1]);
                            dVar62 = dVar62 + dVar71 * *pdVar6 + dVar73 * pdVar6[1];
                            dVar64 = dVar64 + dVar71 * *pdVar7 + dVar73 * pdVar7[1];
                            dVar70 = dVar70 + (dVar73 * *pdVar7 - dVar71 * pdVar7[1]);
                            pdVar7 = pdVar7 + 2;
                            pdVar6 = pdVar6 + 2;
                            pdVar12 = pdVar12 + 2;
                            pdVar19 = pdVar28;
                            pdVar23 = pdVar23 + 2;
                          } while (local_1c0 != pdVar28);
                        }
                        *pdVar10 = dVar55;
                        pdVar7 = pdVar10 + 2;
                        iVar25 = iVar25 + 0x100;
                        pdVar10[1] = dVar61;
                        *pdVar16 = dVar67;
                        pdVar16[1] = dVar65;
                        *pdVar5 = dVar63;
                        pdVar5[1] = dVar62;
                        *pdVar21 = dVar70;
                        pdVar21[1] = dVar64;
                        pdVar10 = pdVar7;
                        pdVar16 = pdVar16 + 2;
                        pdVar21 = pdVar21 + 2;
                        pdVar5 = pdVar5 + 2;
                      } while (local_1d4 != pdVar7);
                    }
                    local_1cc = local_1cc + local_1a8 * 4;
                    local_1d4 = local_1d4 + local_1a8 * 8;
                    local_1bc = local_1bc + local_1a8 * 8;
                    local_1d0 = local_1d0 + local_1a8 * 8;
                    local_1b8 = local_1b8 + 4;
                    local_1e8 = local_1e8 + local_168 * 8;
                    local_1ec = local_1ec + local_168 * 8;
                    local_1f0 = local_1f0 + local_168 * 8;
                    local_1f4 = local_1f4 + local_168 * 8;
                    pdVar20 = pdVar20 + local_168 * 8;
                    local_1c0 = local_1c0 + local_168 * 8;
                  } while (local_1b8 <= iVar39 + -1);
                }
                if (((int)(uVar8 - uVar15) < (int)uVar8) && (iVar39 < (int)(uVar8 + iVar33))) {
                  iVar13 = iVar4 + local_1c8;
                  iVar18 = (uVar38 + local_1c8) * 0xfffffff;
                  pdVar16 = pdVar46 + iVar1 * -2 + (uVar38 + local_1c8 + local_1a8 * iVar39) * 2;
                  pdVar20 = pdVar47 + iVar37 * -2 + (local_1e0 + local_168 * iVar39 + uVar26) * 2;
                  pdVar10 = local_130;
                  iVar25 = local_1a8 * iVar39;
                  iVar44 = iVar39;
                  do {
                    if ((int)local_1c8 <= iVar13 + -1) {
                      pdVar5 = pdVar3 + 0x400;
                      pdVar21 = pdVar16 + (local_1c8 + iVar18) * 2;
                      do {
                        dVar61 = *pdVar21;
                        dVar55 = pdVar21[1];
                        dVar64 = pdVar21[2];
                        dVar67 = pdVar21[3];
                        dVar63 = pdVar21[4];
                        dVar65 = pdVar21[5];
                        dVar70 = pdVar21[6];
                        dVar62 = pdVar21[7];
                        if ((int)local_1e0 <= iVar40) {
                          pdVar7 = pdVar5 + -0x3ff;
                          pdVar6 = pdVar5 + 0x200;
                          pdVar12 = pdVar5;
                          pdVar19 = pdVar10;
                          pdVar23 = pdVar5 + -0x1ff;
                          do {
                            dVar71 = pdVar19[1];
                            pdVar28 = pdVar19 + 2;
                            dVar73 = *pdVar19;
                            dVar64 = dVar64 + (dVar73 * pdVar23[-1] - dVar71 * *pdVar23);
                            dVar67 = dVar67 + dVar71 * pdVar23[-1] + dVar73 * *pdVar23;
                            dVar61 = dVar61 + (pdVar7[-1] * dVar73 - *pdVar7 * dVar71);
                            dVar55 = dVar55 + *pdVar7 * dVar73 + pdVar7[-1] * dVar71;
                            dVar63 = dVar63 + (dVar73 * *pdVar12 - dVar71 * pdVar12[1]);
                            dVar65 = dVar65 + dVar71 * *pdVar12 + dVar73 * pdVar12[1];
                            dVar62 = dVar62 + dVar71 * *pdVar6 + dVar73 * pdVar6[1];
                            dVar70 = dVar70 + (dVar73 * *pdVar6 - dVar71 * pdVar6[1]);
                            pdVar7 = pdVar7 + 2;
                            pdVar6 = pdVar6 + 2;
                            pdVar12 = pdVar12 + 2;
                            pdVar19 = pdVar28;
                            pdVar23 = pdVar23 + 2;
                          } while (pdVar20 != pdVar28);
                        }
                        *pdVar21 = dVar61;
                        pdVar7 = pdVar21 + 8;
                        pdVar5 = pdVar5 + 0x800;
                        pdVar21[1] = dVar55;
                        pdVar21[2] = dVar64;
                        pdVar21[3] = dVar67;
                        pdVar21[4] = dVar63;
                        pdVar21[5] = dVar65;
                        pdVar21[6] = dVar70;
                        pdVar21[7] = dVar62;
                        pdVar21 = pdVar7;
                      } while (pdVar46 + iVar1 * -2 +
                                         ((~local_1c8 + iVar13 & 0xfffffffc) + local_1c8 + iVar25) *
                                         2 + 8 != pdVar7);
                    }
                    if (iVar4 < (int)uVar38) {
                      iVar32 = ((1 - local_1c8) + iVar13) * 0x100;
                      pdVar21 = pdVar16 + (iVar18 + iVar13) * 2;
                      do {
                        dVar61 = *pdVar21;
                        dVar55 = pdVar21[1];
                        if ((int)local_1e0 <= iVar40) {
                          pdVar5 = pdVar3 + iVar32 * 2 + -0x1ff;
                          uVar11 = ((uint)((int)pdVar20 + (-0x10 - (int)pdVar10)) >> 4) + 1 & 3;
                          pdVar7 = pdVar10;
                          if (uVar11 != 0) {
                            pdVar6 = pdVar10;
                            if (uVar11 != 1) {
                              pdVar7 = pdVar5;
                              pdVar12 = pdVar10;
                              if (uVar11 != 2) {
                                pdVar12 = pdVar10 + 2;
                                pdVar7 = pdVar5 + 2;
                                dVar55 = dVar55 + *pdVar5 * *pdVar10 + pdVar5[-1] * pdVar10[1];
                                dVar61 = dVar61 + (pdVar5[-1] * *pdVar10 - *pdVar5 * pdVar10[1]);
                              }
                              pdVar5 = pdVar7 + 2;
                              pdVar6 = pdVar12 + 2;
                              dVar55 = dVar55 + *pdVar7 * *pdVar12 + pdVar7[-1] * pdVar12[1];
                              dVar61 = dVar61 + (pdVar7[-1] * *pdVar12 - *pdVar7 * pdVar12[1]);
                            }
                            dVar55 = dVar55 + *pdVar5 * *pdVar6 + pdVar5[-1] * pdVar6[1];
                            dVar61 = dVar61 + (pdVar5[-1] * *pdVar6 - *pdVar5 * pdVar6[1]);
                            pdVar5 = pdVar5 + 2;
                            pdVar7 = pdVar6 + 2;
                            if (pdVar6 + 2 == pdVar20) goto LAB_000646de;
                          }
                          do {
                            pdVar6 = pdVar7 + 8;
                            dVar61 = dVar61 + (pdVar5[-1] * *pdVar7 - *pdVar5 * pdVar7[1]) +
                                     (pdVar5[1] * pdVar7[2] - pdVar5[2] * pdVar7[3]) +
                                     (pdVar5[3] * pdVar7[4] - pdVar5[4] * pdVar7[5]) +
                                     (pdVar5[5] * pdVar7[6] - pdVar5[6] * pdVar7[7]);
                            dVar55 = dVar55 + *pdVar5 * *pdVar7 + pdVar5[-1] * pdVar7[1] +
                                     pdVar5[2] * pdVar7[2] + pdVar5[1] * pdVar7[3] +
                                     pdVar5[4] * pdVar7[4] + pdVar5[3] * pdVar7[5] +
                                     pdVar5[6] * pdVar7[6] + pdVar5[5] * pdVar7[7];
                            pdVar5 = pdVar5 + 8;
                            pdVar7 = pdVar6;
                          } while (pdVar6 != pdVar20);
                        }
LAB_000646de:
                        *pdVar21 = dVar61;
                        pdVar5 = pdVar21 + 2;
                        iVar32 = iVar32 + 0x100;
                        pdVar21[1] = dVar55;
                        pdVar21 = pdVar5;
                      } while (pdVar16 != pdVar5);
                    }
                    iVar44 = iVar44 + 1;
                    pdVar10 = pdVar10 + iVar37 * 2 + -2;
                    pdVar16 = pdVar16 + local_1a8 * 2;
                    pdVar20 = pdVar20 + iVar37 * 2 + -2;
                    iVar25 = iVar25 + local_1a8;
                  } while (uVar8 + iVar33 != iVar44);
                }
                local_1c8 = local_1c8 + 0x100;
                local_12c = local_12c + 0x200;
              } while ((int)local_1c8 <= (int)local_1a4);
            }
            local_130 = local_130 + 0x200;
            local_1e0 = local_1e0 + 0x100;
            local_134 = local_134 + 0x200;
            local_14c = local_14c + 0x200;
            local_148 = local_148 + 0x200;
            local_144 = local_144 + 0x200;
            local_154 = local_154 + local_16c * 0x100;
            local_150 = local_150 + local_16c * 0x100;
          } while ((int)local_1e0 <= (int)local_1b4);
        }
        local_108 = local_108 + local_168 * 0x400;
        local_104 = local_104 + local_168 * 0x400;
        local_110 = local_110 + local_1a8 * -0x200;
        local_164 = local_164 + local_1a8 * 0x200;
        local_10c = local_10c + local_1a8 * 0x200;
        local_118 = local_118 + local_1a8 * 0x400;
        local_114 = local_114 + local_168 * 0x200;
        if (local_158 == (local_1b0 - 1 & 0xfffffe00)) goto LAB_00021410;
        local_158 = local_158 + 0x200;
      } while( true );
    }
  }
  else if ((local_16c == 1 && bVar53) && (iVar37 == 1)) {
    if (cVar49 != '\x01') {
      if ((int)local_1b0 < 1) {
        return;
      }
      iVar1 = 0;
      iVar37 = 0;
      uVar8 = 0;
      do {
        if (0 < (int)local_1a4) {
          pdVar20 = pdVar47 + iVar1 * 2;
          iVar33 = 0;
          pdVar3 = pdVar46 + iVar37 * 2;
          pdVar14 = pdVar45 + local_1b4 * 2;
          do {
            if ((int)local_1b4 < 1) {
              dVar61 = 0.0;
              dVar55 = 0.0;
            }
            else {
              pdVar21 = pdVar45 + iVar33 * 2;
              dVar61 = 0.0;
              dVar55 = 0.0;
              uVar15 = ((uint)((int)pdVar14 + (-0x10 - (int)pdVar21)) >> 4) + 1 & 3;
              pdVar10 = pdVar20;
              pdVar16 = pdVar21;
              if (uVar15 != 0) {
                if (uVar15 != 1) {
                  pdVar16 = pdVar20;
                  pdVar5 = pdVar21;
                  if (uVar15 != 2) {
                    pdVar16 = pdVar20 + 2;
                    pdVar5 = pdVar21 + 2;
                    dVar61 = pdVar20[1] * *pdVar21 + pdVar21[1] * *pdVar20;
                    dVar55 = *pdVar20 * *pdVar21 - pdVar20[1] * pdVar21[1];
                  }
                  pdVar10 = pdVar16 + 2;
                  pdVar21 = pdVar5 + 2;
                  dVar61 = dVar61 + pdVar16[1] * *pdVar5 + pdVar5[1] * *pdVar16;
                  dVar55 = dVar55 + (*pdVar16 * *pdVar5 - pdVar16[1] * pdVar5[1]);
                }
                dVar61 = dVar61 + pdVar10[1] * *pdVar21 + pdVar21[1] * *pdVar10;
                dVar55 = dVar55 + (*pdVar10 * *pdVar21 - pdVar10[1] * pdVar21[1]);
                pdVar10 = pdVar10 + 2;
                pdVar16 = pdVar21 + 2;
                if (pdVar21 + 2 == pdVar14) goto LAB_000632e2;
              }
              do {
                pdVar21 = pdVar16 + 8;
                dVar55 = dVar55 + (*pdVar10 * *pdVar16 - pdVar10[1] * pdVar16[1]) +
                         (pdVar10[2] * pdVar16[2] - pdVar10[3] * pdVar16[3]) +
                         (pdVar10[4] * pdVar16[4] - pdVar10[5] * pdVar16[5]) +
                         (pdVar10[6] * pdVar16[6] - pdVar10[7] * pdVar16[7]);
                dVar61 = dVar61 + pdVar10[1] * *pdVar16 + pdVar16[1] * *pdVar10 +
                         pdVar10[3] * pdVar16[2] + pdVar16[3] * pdVar10[2] +
                         pdVar10[5] * pdVar16[4] + pdVar16[5] * pdVar10[4] +
                         pdVar10[7] * pdVar16[6] + pdVar16[7] * pdVar10[6];
                pdVar10 = pdVar10 + 8;
                pdVar16 = pdVar21;
              } while (pdVar21 != pdVar14);
            }
LAB_000632e2:
            pdVar10 = pdVar3 + 2;
            *pdVar3 = dVar55;
            iVar33 = iVar33 + iVar51;
            pdVar3[1] = dVar61;
            pdVar14 = pdVar14 + iVar51 * 2;
            pdVar3 = pdVar10;
          } while (pdVar10 != pdVar46 + (local_1a4 + iVar37) * 2);
        }
        uVar8 = uVar8 + 1;
        iVar37 = iVar37 + local_1a8;
        iVar1 = iVar1 + local_168;
        if (local_1b0 == uVar8) {
          return;
        }
      } while( true );
    }
    if ((int)local_1b0 < 1) {
      return;
    }
    pdVar46 = pdVar46 + 1;
    iVar1 = 0;
    uVar8 = 0;
    do {
      if ((int)local_1b4 < 1) {
        dVar61 = 0.0;
        dVar55 = 0.0;
      }
      else {
        pdVar20 = pdVar47 + iVar1 * 2;
        dVar61 = 0.0;
        pdVar14 = pdVar45 + 1;
        pdVar10 = pdVar47 + (local_1b4 + iVar1) * 2;
        dVar55 = 0.0;
        uVar15 = ((uint)((int)pdVar10 + (-0x10 - (int)pdVar20)) >> 4) + 1 & 3;
        pdVar3 = pdVar20;
        if (uVar15 != 0) {
          if (uVar15 != 1) {
            if (uVar15 != 2) {
              pdVar3 = pdVar20 + 2;
              pdVar14 = pdVar14 + iVar51 * 2;
              dVar55 = *pdVar20 * *pdVar45 - pdVar20[1] * pdVar45[1];
              dVar61 = *pdVar20 * pdVar45[1] + pdVar20[1] * *pdVar45;
            }
            dVar64 = *pdVar14;
            pdVar20 = pdVar3 + 2;
            pdVar16 = pdVar14 + -1;
            pdVar14 = pdVar14 + iVar51 * 2;
            dVar55 = dVar55 + (*pdVar3 * *pdVar16 - pdVar3[1] * dVar64);
            dVar61 = dVar61 + *pdVar3 * dVar64 + pdVar3[1] * *pdVar16;
          }
          dVar64 = *pdVar14;
          pdVar3 = pdVar14 + -1;
          pdVar14 = pdVar14 + iVar51 * 2;
          dVar55 = dVar55 + (*pdVar20 * *pdVar3 - pdVar20[1] * dVar64);
          dVar61 = dVar61 + *pdVar20 * dVar64 + pdVar20[1] * *pdVar3;
          pdVar3 = pdVar20 + 2;
          if (pdVar20 + 2 == pdVar10) goto LAB_000648d2;
        }
        do {
          pdVar5 = pdVar14 + iVar51 * 2;
          pdVar7 = pdVar5 + iVar51 * 2;
          pdVar21 = pdVar3 + 8;
          pdVar16 = pdVar7 + iVar51 * 2;
          dVar64 = *pdVar14;
          pdVar20 = pdVar14 + -1;
          pdVar14 = pdVar16 + iVar51 * 2;
          dVar55 = dVar55 + (*pdVar3 * *pdVar20 - pdVar3[1] * dVar64) +
                   (pdVar3[2] * pdVar5[-1] - pdVar3[3] * *pdVar5) +
                   (pdVar3[4] * pdVar7[-1] - pdVar3[5] * *pdVar7) +
                   (pdVar3[6] * pdVar16[-1] - pdVar3[7] * *pdVar16);
          dVar61 = dVar61 + *pdVar3 * dVar64 + pdVar3[1] * *pdVar20 +
                   pdVar3[2] * *pdVar5 + pdVar3[3] * pdVar5[-1] +
                   pdVar3[4] * *pdVar7 + pdVar3[5] * pdVar7[-1] +
                   pdVar3[6] * *pdVar16 + pdVar3[7] * pdVar16[-1];
          pdVar3 = pdVar21;
        } while (pdVar21 != pdVar10);
      }
LAB_000648d2:
      uVar8 = uVar8 + 1;
      pdVar46[-1] = dVar55;
      iVar1 = iVar1 + local_168;
      *pdVar46 = dVar61;
      pdVar46 = pdVar46 + local_1a8 * 2;
      if (local_1b0 == uVar8) {
        return;
      }
    } while( true );
  }
LAB_00062c0e:
  if (iVar51 < local_16c) {
    if (0 < (int)local_1b0) {
      iVar33 = 0;
      uVar8 = 0;
      do {
        if (0 < (int)local_1a4) {
          uVar26 = local_1a4 & 3;
          pdVar3 = pdVar46 + iVar33 * 2;
          uVar15 = 0;
          if (uVar26 != 0) {
            if (uVar26 != 1) {
              if (uVar26 != 2) {
                *pdVar3 = 0.0;
                pdVar3[1] = 0.0;
                pdVar3 = pdVar3 + iVar1 * 2;
              }
              uVar15 = (uVar26 != 2) + 1;
              *pdVar3 = 0.0;
              pdVar3[1] = 0.0;
              pdVar3 = pdVar3 + iVar1 * 2;
            }
            uVar15 = uVar15 + 1;
            *pdVar3 = 0.0;
            pdVar3[1] = 0.0;
            pdVar3 = pdVar3 + iVar1 * 2;
            if (local_1a4 == uVar15) goto LAB_00062cac;
          }
          do {
            pdVar10 = pdVar3 + iVar1 * 2;
            uVar15 = uVar15 + 4;
            pdVar20 = pdVar10 + iVar1 * 2;
            pdVar14 = pdVar20 + iVar1 * 2;
            *pdVar3 = 0.0;
            pdVar3[1] = 0.0;
            pdVar3 = pdVar14 + iVar1 * 2;
            *pdVar10 = 0.0;
            pdVar10[1] = 0.0;
            *pdVar20 = 0.0;
            pdVar20[1] = 0.0;
            *pdVar14 = 0.0;
            pdVar14[1] = 0.0;
          } while (local_1a4 != uVar15);
        }
LAB_00062cac:
        iVar33 = iVar33 + local_1a8;
        if (local_1b0 == uVar8 + 1) {
          iVar33 = 0;
          uVar15 = 0;
          do {
            if (0 < (int)local_1b4) {
              iVar50 = 0;
              uVar26 = 0;
              pdVar14 = pdVar47 + iVar33 * 2;
              pdVar3 = pdVar47 + iVar33 * 2 + 1;
              do {
                if (0 < (int)local_1a4) {
                  pdVar10 = pdVar45 + iVar50 * 2;
                  uVar34 = 0;
                  pdVar20 = pdVar46;
                  if ((local_1a4 & 1) != 0) {
                    dVar64 = pdVar10[1];
                    uVar34 = 1;
                    pdVar20 = pdVar46 + iVar1 * 2;
                    dVar61 = pdVar3[-1];
                    dVar70 = *pdVar10;
                    pdVar10 = pdVar10 + iVar51 * 2;
                    dVar55 = pdVar14[1];
                    *pdVar46 = (*pdVar46 + dVar61 * dVar70) - dVar55 * dVar64;
                    pdVar46[1] = dVar61 * dVar64 + dVar55 * dVar70 + pdVar46[1];
                    if (local_1a4 == 1) goto LAB_00062f06;
                  }
                  do {
                    pdVar21 = pdVar10 + iVar51 * 2;
                    pdVar16 = pdVar20 + iVar1 * 2;
                    uVar34 = uVar34 + 2;
                    dVar55 = pdVar10[1];
                    dVar61 = pdVar3[-1];
                    dVar64 = *pdVar10;
                    pdVar10 = pdVar21 + iVar51 * 2;
                    dVar70 = pdVar14[1];
                    *pdVar20 = (*pdVar20 + dVar61 * dVar64) - dVar70 * dVar55;
                    pdVar20[1] = dVar61 * dVar55 + dVar70 * dVar64 + pdVar20[1];
                    pdVar20 = pdVar16 + iVar1 * 2;
                    dVar61 = pdVar14[1];
                    dVar55 = pdVar21[1];
                    dVar70 = pdVar3[-1];
                    dVar64 = *pdVar21;
                    *pdVar16 = (*pdVar16 + dVar70 * dVar64) - dVar61 * dVar55;
                    pdVar16[1] = dVar70 * dVar55 + dVar61 * dVar64 + pdVar16[1];
                  } while (local_1a4 != uVar34);
                }
LAB_00062f06:
                uVar26 = uVar26 + 1;
                pdVar14 = pdVar14 + iVar37 * 2;
                pdVar3 = pdVar3 + iVar37 * 2;
                iVar50 = iVar50 + local_16c;
              } while (local_1b4 != uVar26);
            }
            pdVar46 = pdVar46 + local_1a8 * 2;
            iVar33 = iVar33 + local_168;
            if (uVar8 == uVar15) {
              return;
            }
            uVar15 = uVar15 + 1;
          } while( true );
        }
        uVar8 = uVar8 + 1;
      } while( true );
    }
  }
  else if (cVar49 == '\x01') {
    if (0 < (int)local_1b0) {
      iVar33 = 0;
      pdVar46 = pdVar46 + 1;
      uVar8 = 0;
      if ((int)local_1b4 < 1) goto LAB_00063566;
      do {
        dVar55 = 0.0;
        uVar26 = local_1b4 & 3;
        dVar61 = 0.0;
        pdVar14 = pdVar47 + iVar33 * 2;
        pdVar3 = pdVar45 + 1;
        uVar15 = 0;
        if (uVar26 == 0) goto LAB_00063484;
        if (uVar26 != 1) {
          if (uVar26 != 2) {
            pdVar3 = pdVar3 + iVar51 * 2;
            pdVar20 = pdVar14 + 1;
            dVar61 = *pdVar14;
            pdVar14 = pdVar14 + iVar37 * 2;
            dVar55 = *pdVar20 * *pdVar45 + dVar61 * pdVar45[1];
            dVar61 = dVar61 * *pdVar45 - *pdVar20 * pdVar45[1];
          }
          pdVar20 = pdVar3 + -1;
          uVar15 = (uVar26 != 2) + 1;
          pdVar10 = pdVar14 + 1;
          dVar70 = *pdVar3;
          pdVar3 = pdVar3 + iVar51 * 2;
          dVar64 = *pdVar14;
          pdVar14 = pdVar14 + iVar37 * 2;
          dVar55 = dVar55 + *pdVar10 * *pdVar20 + dVar64 * dVar70;
          dVar61 = dVar61 + (dVar64 * *pdVar20 - *pdVar10 * dVar70);
        }
        uVar15 = uVar15 + 1;
        dVar55 = dVar55 + pdVar14[1] * pdVar3[-1] + *pdVar14 * *pdVar3;
        dVar61 = dVar61 + (*pdVar14 * pdVar3[-1] - pdVar14[1] * *pdVar3);
        while( true ) {
          pdVar14 = pdVar14 + iVar37 * 2;
          pdVar3 = pdVar3 + iVar51 * 2;
          if (local_1b4 == uVar15) break;
LAB_00063484:
          pdVar20 = pdVar3 + -1;
          pdVar5 = pdVar14 + iVar37 * 2;
          pdVar7 = pdVar3 + iVar51 * 2;
          uVar15 = uVar15 + 4;
          pdVar10 = pdVar14 + 1;
          dVar64 = *pdVar3;
          pdVar21 = pdVar7 + iVar51 * 2;
          dVar70 = *pdVar14;
          pdVar16 = pdVar5 + iVar37 * 2;
          pdVar3 = pdVar21 + iVar51 * 2;
          pdVar14 = pdVar16 + iVar37 * 2;
          dVar61 = dVar61 + (dVar70 * *pdVar20 - *pdVar10 * dVar64) +
                   (*pdVar5 * pdVar7[-1] - pdVar5[1] * *pdVar7) +
                   (*pdVar16 * pdVar21[-1] - pdVar16[1] * *pdVar21) +
                   (*pdVar14 * pdVar3[-1] - pdVar14[1] * *pdVar3);
          dVar55 = dVar55 + *pdVar10 * *pdVar20 + dVar70 * dVar64 +
                   pdVar5[1] * pdVar7[-1] + *pdVar5 * *pdVar7 +
                   pdVar16[1] * pdVar21[-1] + *pdVar16 * *pdVar21 +
                   pdVar14[1] * pdVar3[-1] + *pdVar14 * *pdVar3;
        }
        while( true ) {
          uVar8 = uVar8 + 1;
          pdVar46[-1] = dVar61;
          iVar33 = iVar33 + local_168;
          *pdVar46 = dVar55;
          pdVar46 = pdVar46 + iVar1 * 2;
          if (local_1b0 == uVar8) {
            return;
          }
          if (0 < (int)local_1b4) break;
LAB_00063566:
          dVar61 = 0.0;
          dVar55 = dVar61;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_1b0) {
    iVar33 = 0;
    uVar8 = 0;
    do {
      if (0 < (int)local_1a4) {
        pdVar3 = pdVar46 + iVar33 * 2;
        uVar26 = 0;
        uVar15 = uVar26;
        do {
          dVar55 = 0.0;
          if ((int)local_1b4 < 1) {
            dVar61 = 0.0;
          }
          else {
            uVar38 = local_1b4 & 3;
            dVar61 = 0.0;
            pdVar20 = pdVar45 + uVar26 * 2;
            uVar34 = 0;
            pdVar14 = pdVar47;
            if (uVar38 != 0) {
              pdVar10 = pdVar47;
              if (uVar38 != 1) {
                if (uVar38 != 2) {
                  pdVar10 = pdVar20 + 1;
                  pdVar14 = pdVar47 + iVar37 * 2;
                  dVar55 = *pdVar20;
                  pdVar20 = pdVar20 + local_16c * 2;
                  dVar61 = *pdVar47 * dVar55 - pdVar47[1] * *pdVar10;
                  dVar55 = *pdVar47 * *pdVar10 + dVar55 * pdVar47[1];
                }
                pdVar16 = pdVar20 + 1;
                uVar34 = (uVar38 != 2) + 1;
                pdVar10 = pdVar14 + iVar37 * 2;
                dVar64 = *pdVar20;
                pdVar20 = pdVar20 + local_16c * 2;
                dVar61 = dVar61 + (*pdVar14 * dVar64 - pdVar14[1] * *pdVar16);
                dVar55 = dVar55 + *pdVar14 * *pdVar16 + dVar64 * pdVar14[1];
              }
              pdVar16 = pdVar20 + 1;
              uVar34 = uVar34 + 1;
              pdVar14 = pdVar10 + iVar37 * 2;
              dVar64 = *pdVar20;
              pdVar20 = pdVar20 + local_16c * 2;
              dVar61 = dVar61 + (*pdVar10 * dVar64 - pdVar10[1] * *pdVar16);
              dVar55 = dVar55 + *pdVar10 * *pdVar16 + dVar64 * pdVar10[1];
              if (local_1b4 == uVar34) goto LAB_000630ea;
            }
            do {
              pdVar10 = pdVar20 + 1;
              pdVar12 = pdVar14 + iVar37 * 2;
              pdVar6 = pdVar20 + local_16c * 2;
              uVar34 = uVar34 + 4;
              pdVar16 = pdVar14 + 1;
              dVar64 = *pdVar14;
              pdVar5 = pdVar12 + iVar37 * 2;
              dVar70 = *pdVar20;
              pdVar21 = pdVar6 + local_16c * 2;
              pdVar19 = pdVar21 + local_16c * 2;
              pdVar7 = pdVar5 + iVar37 * 2;
              pdVar14 = pdVar7 + iVar37 * 2;
              pdVar20 = pdVar19 + local_16c * 2;
              dVar61 = dVar61 + (dVar64 * dVar70 - *pdVar16 * *pdVar10) +
                       (*pdVar12 * *pdVar6 - pdVar12[1] * pdVar6[1]) +
                       (*pdVar5 * *pdVar21 - pdVar5[1] * pdVar21[1]) +
                       (*pdVar7 * *pdVar19 - pdVar7[1] * pdVar19[1]);
              dVar55 = dVar55 + dVar64 * *pdVar10 + dVar70 * *pdVar16 +
                       *pdVar12 * pdVar6[1] + *pdVar6 * pdVar12[1] +
                       *pdVar5 * pdVar21[1] + *pdVar21 * pdVar5[1] +
                       *pdVar7 * pdVar19[1] + *pdVar19 * pdVar7[1];
            } while (local_1b4 != uVar34);
          }
LAB_000630ea:
          uVar15 = uVar15 + 1;
          *pdVar3 = dVar61;
          uVar26 = uVar26 + iVar51;
          pdVar3[1] = dVar55;
          pdVar3 = pdVar3 + iVar1 * 2;
        } while (local_1a4 != uVar15);
      }
      uVar8 = uVar8 + 1;
      iVar33 = iVar33 + local_1a8;
      pdVar47 = pdVar47 + local_168 * 2;
      if (local_1b0 == uVar8) {
        return;
      }
    } while( true );
  }
  return;
}
