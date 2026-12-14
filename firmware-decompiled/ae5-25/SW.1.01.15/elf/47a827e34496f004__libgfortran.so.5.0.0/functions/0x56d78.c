// 功能：实现 _gfortran_matmul_i4：中止执行流程或报告断言失败；调用 WARNING、undefined1、_gfortran_runtime_error、array、__assert_fail，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_00057ac8，根据条件分支处理。
// 名称：_gfortran_matmul_i4
// 地址：0x56d78
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x00000300 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_matmul_i4(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                        undefined4 param_5,code *param_6)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  char *pcVar12;
  Elf32_Ehdr *pEVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  undefined1 *puVar27;
  int iVar28;
  int iVar29;
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  int iVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  int iVar41;
  int *piVar42;
  undefined1 *puVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int *piVar48;
  uint uVar49;
  int iVar50;
  uint uVar51;
  undefined1 (*pauVar52) [16];
  int iVar53;
  undefined1 *puVar54;
  int iVar55;
  undefined1 (*pauVar56) [16];
  int iVar57;
  int iVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  int iVar61;
  undefined1 *puVar62;
  char cVar63;
  int iVar64;
  undefined1 (*pauVar65) [16];
  int iVar66;
  int iVar67;
  int *piVar68;
  bool bVar69;
  bool bVar70;
  uint in_fpscr;
  float fVar72;
  float fVar73;
  undefined1 auVar71 [16];
  float fVar76;
  undefined1 auVar74 [16];
  undefined8 uVar75;
  undefined1 auVar77 [16];
  float fVar79;
  undefined1 auVar78 [16];
  undefined1 in_q4 [16];
  undefined1 auVar80 [16];
  undefined8 uVar81;
  undefined1 in_q5 [16];
  undefined1 auVar82 [16];
  undefined8 uVar83;
  undefined1 in_q6 [16];
  undefined1 auVar84 [16];
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined8 uVar93;
  undefined8 uVar94;
  undefined1 auVar95 [16];
  undefined8 uVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined1 auVar104 [16];
  undefined8 uVar105;
  undefined8 uVar106;
  undefined1 auVar107 [16];
  undefined8 uVar108;
  undefined1 (*local_308) [16];
  undefined1 (*local_2f8) [16];
  undefined1 (*local_2e8) [16];
  int *local_2d8;
  int *local_2c8;
  int *local_288;
  undefined1 (*local_284) [16];
  int local_280;
  int local_27c;
  int local_278;
  undefined1 *local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  int local_244;
  uint local_240;
  undefined1 (*local_23c) [16];
  undefined1 *local_228;
  undefined1 (*local_20c) [16];
  undefined1 (*local_208) [16];
  undefined1 (*local_204) [16];
  undefined1 (*local_200) [16];
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int local_1dc;
  undefined1 (*local_1d8) [16];
  undefined1 *local_1d0;
  int local_1cc;
  uint local_1c8;
  undefined1 (*local_1bc) [16];
  undefined1 (*local_1ac) [16];
  undefined1 *local_1a8;
  undefined1 *local_16c;
  undefined1 (*local_154) [16];
  undefined1 (*local_150) [16];
  undefined1 (*local_14c) [16];
  undefined1 (*local_148) [16];
  undefined1 (*local_144) [16];
  int *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  uint local_130;
  undefined1 (*local_12c) [16];
  undefined1 (*local_128) [16];
  int local_124;
  int local_120;
  undefined1 *local_11c;
  undefined1 (*local_88) [16];
  undefined1 (*local_84) [16];
  undefined1 (*local_80) [16];
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined1 *puStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;

  uStack_64 = in_q4._0_8_;
  uStack_5c = in_q4._8_8_;
  uStack_54 = in_q5._0_8_;
  uStack_4c = in_q5._8_8_;
  uStack_44 = in_q6._0_8_;
  uStack_3c = in_q6._8_8_;
  cVar63 = *(char *)(param_2 + 4);
  auVar71._4_12_ = in_q4._4_12_;
  auVar71._0_4_ = param_5;
  if (cVar63 == '\x02') {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_00057ac8;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_000579a2;
    }
    if (DAT_000c49cc == 0) goto LAB_00056df8;
    if (*(char *)(param_3 + 4) != '\x01') goto LAB_00057d8e;
    local_1d8 = (undefined1 (*) [16])((param_1[8] + 1) - param_1[7]);
    if ((undefined1 (*) [16])((param_2[8] + 1) - param_2[7]) != local_1d8) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_1d8);
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i4.c"
                    ,0x99a,"matmul_i4");
    }
    if (*param_1 == 0) {
      if (cVar63 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_00057ac8:
        iVar28 = param_3[0xb];
        iVar20 = (param_2[8] + 1) - param_2[7];
        iVar46 = param_3[10];
        param_1[8] = iVar20 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar20;
        param_1[10] = 0;
        param_1[0xb] = iVar28 - iVar46;
      }
LAB_000579a2:
      uVar9 = _gfortran_size0(param_1);
      iVar46 = FUN_000229a8(uVar9,4);
      param_5 = auVar71._0_4_;
      cVar63 = *(char *)(param_2 + 4);
      local_1d8 = (undefined1 (*) [16])((param_2[8] + 1) - param_2[7]);
      param_1[1] = 0;
      *param_1 = iVar46;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar63 != '\x01') {
LAB_00057d8e:
          local_1d8 = (undefined1 (*) [16])((param_2[8] + 1) - param_2[7]);
          pauVar11 = (undefined1 (*) [16])((param_1[8] + 1) - param_1[7]);
          if (local_1d8 != pauVar11) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",pauVar11,local_1d8
                      );
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_00056e02;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_00056df8:
      local_1d8 = (undefined1 (*) [16])((param_2[8] + 1) - param_2[7]);
    }
  }
LAB_00056e02:
  puVar60 = (undefined1 *)param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_1a8 = puVar60;
  }
  else {
    local_1a8 = (undefined1 *)param_1[9];
  }
  if (cVar63 == '\x01') {
    puVar62 = (undefined1 *)param_2[6];
    local_1bc = (undefined1 (*) [16])0x1;
    local_16c = (undefined1 *)0x1;
  }
  else {
    local_16c = (undefined1 *)param_2[9];
    puVar62 = (undefined1 *)param_2[6];
    local_1bc = local_1d8;
    local_1d8 = (undefined1 (*) [16])((param_2[0xb] + 1) - param_2[10]);
  }
  pauVar11 = (undefined1 (*) [16])((param_3[8] + 1) - param_3[7]);
  if (pauVar11 != local_1d8) {
    pauVar19 = pauVar11;
    if ((int)pauVar11 < 1) {
      pauVar19 = local_1d8;
    }
    if (0 < (int)pauVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,pauVar11,local_1d8);
    }
  }
  if (*(char *)(param_3 + 4) == '\x01') {
    puVar54 = (undefined1 *)param_3[6];
    local_1d0 = (undefined1 *)0x100;
    local_1ac = (undefined1 (*) [16])0x1;
  }
  else {
    local_1d0 = (undefined1 *)param_3[9];
    puVar54 = (undefined1 *)param_3[6];
    local_1ac = (undefined1 (*) [16])((param_3[0xb] + 1) - param_3[10]);
  }
  param_1 = (int *)*param_1;
  piVar42 = (int *)*param_2;
  piVar48 = (int *)*param_3;
  bVar70 = puVar60 == (undefined1 *)0x1;
  if (param_4 != 0 && bVar70) {
    if ((puVar62 != (undefined1 *)0x1 && local_16c != (undefined1 *)0x1) ||
       (local_1d0 != (undefined1 *)0x1 && puVar54 != (undefined1 *)0x1)) goto LAB_00056eb0;
    fVar79 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar72 = (float)VectorSignedToFloat(local_1bc,(byte)(in_fpscr >> 0x16) & 3);
    fVar73 = (float)VectorSignedToFloat(local_1d8,(byte)(in_fpscr >> 0x16) & 3);
    fVar76 = (float)VectorSignedToFloat(local_1ac,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar79 * fVar79 * fVar79 < fVar72 * fVar73 * fVar76) {
      puStack_6c = local_1d0;
      if (puVar54 != (undefined1 *)0x1) {
        puStack_6c = puVar54;
      }
      local_70 = local_16c;
      if (puVar62 != (undefined1 *)0x1) {
        local_70 = puVar62;
      }
      local_78 = 1;
      local_80 = local_1d8;
      puVar43 = local_70;
      if (0 < (int)local_70) {
        puVar43 = puStack_6c;
      }
      local_88 = local_1bc;
      local_84 = local_1ac;
      local_7c = local_1a8;
      local_74 = 0;
      if (0 < (int)puVar43) {
        bVar69 = local_1a8 == (undefined1 *)0x0;
        puVar43 = local_1a8;
        if (0 < (int)local_1a8) {
          puVar43 = local_1bc[-1] + 0xf;
          bVar69 = local_1bc == (undefined1 (*) [16])0x1;
        }
        if (!bVar69 && (int)puVar43 < 0 == (0 < (int)local_1a8 && SBORROW4((int)local_1bc,1))) {
          pauVar11 = local_1ac;
          if (1 < (int)local_1ac) {
            pauVar11 = local_1d8;
          }
          if (1 < (int)pauVar11) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i4.c"
                            ,0xa3c,"matmul_i4");
            }
            if ((param_4 & 2) == 0) {
              if (puVar62 == (undefined1 *)0x1) {
                pcVar4 = "N";
              }
              else {
                pcVar4 = "T";
              }
            }
            else {
              pcVar4 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (puVar54 == (undefined1 *)0x1) {
                pcVar12 = "N";
              }
              else {
                pcVar12 = "T";
              }
            }
            else {
              pcVar12 = "C";
            }
            (*param_6)(pcVar4,pcVar12,&local_88,&local_84);
            return;
          }
        }
      }
    }
  }
  if (bVar70 && puVar62 == (undefined1 *)0x1) {
    if (puVar54 == (undefined1 *)0x1) {
      iVar46 = (int)local_1a8 + 1;
      if (0 < (int)local_1ac) {
        puVar60 = (undefined1 *)0x1;
        piVar10 = param_1;
        puVar62 = local_1a8;
        do {
          if (0 < (int)local_1bc) {
            if (local_1bc[-1] + 0xf < (undefined1 *)0x3) {
              puVar54 = (undefined1 *)0x1;
            }
            else {
              uVar49 = (((uint)local_1bc >> 2) * 0x10 - 0x10 >> 4) + 1 & 3;
              piVar15 = piVar10;
              if (uVar49 == 0) goto LAB_000570b2;
              if (uVar49 != 1) {
                if (uVar49 != 2) {
                  piVar10[0] = 0;
                  piVar10[1] = 0;
                  piVar10[2] = 0;
                  piVar10[3] = 0;
                  piVar15 = piVar10 + 4;
                }
                piVar15[0] = 0;
                piVar15[1] = 0;
                piVar15[2] = 0;
                piVar15[3] = 0;
                piVar15 = piVar15 + 4;
              }
              piVar15[0] = 0;
              piVar15[1] = 0;
              piVar15[2] = 0;
              piVar15[3] = 0;
              for (piVar15 = piVar15 + 4; piVar15 != piVar10 + ((uint)local_1bc >> 2) * 4;
                  piVar15 = piVar15 + 0x10) {
LAB_000570b2:
                piVar15[0] = 0;
                piVar15[1] = 0;
                piVar15[2] = 0;
                piVar15[3] = 0;
                piVar15[4] = 0;
                piVar15[5] = 0;
                piVar15[6] = 0;
                piVar15[7] = 0;
                piVar15[8] = 0;
                piVar15[9] = 0;
                piVar15[10] = 0;
                piVar15[0xb] = 0;
                piVar15[0xc] = 0;
                piVar15[0xd] = 0;
                piVar15[0xe] = 0;
                piVar15[0xf] = 0;
              }
              puVar54 = *(undefined1 (*) [16])((uint)local_1bc & 0xfffffffc) + 1;
              if ((undefined1 (*) [16])((uint)local_1bc & 0xfffffffc) == local_1bc)
              goto LAB_00057106;
            }
            param_1[(int)(puVar62 + (int)puVar54) - iVar46] = 0;
            if ((int)(puVar54 + 1) <= (int)local_1bc) {
              param_1[(int)(puVar54 + 1 + (int)puVar62) - iVar46] = 0;
              if ((int)(puVar54 + 2) <= (int)local_1bc) {
                param_1[(int)(puVar54 + 2 + (int)puVar62) - iVar46] = 0;
              }
            }
          }
LAB_00057106:
          puVar60 = puVar60 + 1;
          piVar10 = piVar10 + (int)local_1a8;
          puVar62 = puVar62 + (int)local_1a8;
        } while (puVar60 != *local_1ac + 1);
      }
      if (local_1ac == (undefined1 (*) [16])0x0 ||
          (local_1d8 == (undefined1 (*) [16])0x0 || local_1bc == (undefined1 (*) [16])0x0)) {
        return;
      }
      puVar60 = local_16c;
      if (local_16c == (undefined1 *)0x1) {
        puVar60 = local_1a8;
      }
      pEVar13 = (Elf32_Ehdr *)(local_1d0 + (int)puVar60 * 0x100);
      if (0xffff < (int)pEVar13) {
        pEVar13 = &Elf32_Ehdr_00010000;
      }
      pauVar11 = malloc((int)pEVar13 << 2);
      if (0 < (int)local_1ac) {
        iVar28 = iVar46 * 4 + -4;
        iVar20 = (int)local_1d0 + 1;
        iVar33 = (int)local_16c + 1;
        local_128 = (undefined1 (*) [16])(piVar48 + (((int)local_1d0 * 2 + 1) - iVar20));
        local_12c = (undefined1 (*) [16])(piVar48 + (((int)local_1d0 * 4 + 1) - iVar20));
        local_11c = local_1d0;
        local_130 = 0;
        local_124 = (int)local_1a8 * 2;
        local_120 = iVar28;
        do {
          uVar49 = (int)local_1ac - local_130;
          iVar21 = local_130 + 1;
          if (0x1ff < (int)uVar49) {
            uVar49 = 0x200;
          }
          uVar38 = uVar49 & 3;
          if (-1 < (int)-uVar49) {
            uVar38 = -(-uVar49 & 3);
          }
          if (0 < (int)local_1d8) {
            local_14c = (undefined1 (*) [16])((int)local_12c + (int)local_1d0 * -4);
            local_144 = (undefined1 (*) [16])((int)local_128 + (int)local_1d0 * -4);
            iVar50 = (uVar49 - uVar38) + iVar21;
            local_150 = local_12c;
            local_154 = (undefined1 (*) [16])
                        (piVar48 + (int)((undefined1 *)((int)local_1d0 * iVar50) + (1 - iVar20)));
            local_148 = local_128;
            local_240 = 1;
            local_140 = piVar42 + -1;
            local_13c = piVar42 + -1 + (int)local_16c;
            local_138 = piVar42;
            local_134 = piVar42 + (((int)local_16c * 2 + 1) - iVar33);
            do {
              uVar22 = (int)local_1d8 + (1 - local_240);
              if (0xff < (int)uVar22) {
                uVar22 = 0x100;
              }
              uVar39 = uVar22 & 1;
              if ((int)uVar22 < 0) {
                uVar39 = -uVar39;
              }
              if (0 < (int)local_1bc) {
                uVar5 = uVar22 & 0xfffffffc;
                uVar14 = uVar22 - 1;
                iVar34 = (int)local_16c * ((local_240 - 1) + uVar22);
                uVar6 = uVar5 + local_240;
                uVar7 = uVar6;
                if (uVar14 < 3) {
                  uVar7 = local_240;
                }
                iVar23 = (uVar22 - uVar39) + local_240;
                iVar44 = uVar7 + 2;
                iVar8 = uVar7 + 1;
                uVar45 = uVar22 >> 2;
                puVar60 = *pauVar11 + uVar22 * 4;
                local_1c8 = 1;
                do {
                  uVar24 = (int)local_1bc + (1 - local_1c8);
                  if (0xff < (int)uVar24) {
                    uVar24 = 0x100;
                  }
                  uVar35 = uVar24 & 1;
                  if ((int)uVar24 < 0) {
                    uVar35 = -uVar35;
                  }
                  if ((int)local_240 <= iVar23 + -1) {
                    local_2e8 = pauVar11 + uVar24 * 0x40 + -0x40;
                    iVar61 = (uVar24 - uVar35) + local_1c8 + -1;
                    local_2f8 = (undefined1 (*) [16])0x0;
                    piVar10 = local_13c;
                    piVar15 = local_140;
                    piVar16 = local_134;
                    piVar68 = local_138;
                    do {
                      if ((int)local_1c8 <= iVar61) {
                        iVar25 = piVar10[local_1c8];
                        uVar51 = (iVar61 - local_1c8 & 7) >> 1;
                        iVar55 = piVar16[local_1c8];
                        *(int *)(*pauVar11 + (int)local_2f8 * 4) = piVar15[local_1c8];
                        iVar36 = local_1c8 + 2;
                        *(int *)(*pauVar11 + (int)local_2f8 * 4 + 4) = iVar25;
                        iVar25 = piVar68[local_1c8];
                        *(int *)(pauVar11[0x40] + (int)local_2f8 * 4 + 4) = iVar55;
                        *(int *)(pauVar11[0x40] + (int)local_2f8 * 4) = iVar25;
                        piVar26 = (int *)(pauVar11[0x80] + (int)local_2f8 * 4);
                        if (iVar36 <= iVar61) {
                          if (uVar51 != 0) {
                            if (uVar51 != 1) {
                              if (uVar51 != 2) {
                                iVar58 = piVar10[iVar36];
                                iVar55 = piVar68[iVar36];
                                piVar26 = piVar15 + iVar36;
                                iVar25 = piVar16[iVar36];
                                iVar36 = local_1c8 + 4;
                                *(int *)(pauVar11[0x80] + (int)local_2f8 * 4) = *piVar26;
                                *(int *)(pauVar11[0x80] + (int)local_2f8 * 4 + 4) = iVar58;
                                *(int *)(pauVar11[0xc0] + (int)local_2f8 * 4) = iVar55;
                                *(int *)(pauVar11[0xc0] + (int)local_2f8 * 4 + 4) = iVar25;
                                piVar26 = (int *)(pauVar11[0x100] + (int)local_2f8 * 4);
                              }
                              iVar58 = piVar10[iVar36];
                              iVar55 = piVar68[iVar36];
                              *piVar26 = piVar15[iVar36];
                              iVar25 = piVar16[iVar36];
                              iVar36 = iVar36 + 2;
                              piVar26[1] = iVar58;
                              piVar26[0x100] = iVar55;
                              piVar26[0x101] = iVar25;
                              piVar26 = piVar26 + 0x200;
                            }
                            iVar58 = piVar10[iVar36];
                            iVar55 = piVar68[iVar36];
                            *piVar26 = piVar15[iVar36];
                            iVar25 = piVar16[iVar36];
                            iVar36 = iVar36 + 2;
                            piVar26[1] = iVar58;
                            piVar26[0x100] = iVar55;
                            piVar26[0x101] = iVar25;
                            piVar26 = piVar26 + 0x200;
                            if (iVar61 < iVar36) goto LAB_00057520;
                          }
                          do {
                            iVar55 = iVar36 + 2;
                            iVar67 = iVar36 + 4;
                            iVar64 = iVar36 + 6;
                            iVar25 = piVar15[iVar36];
                            piVar26[0x101] = piVar16[iVar36];
                            iVar58 = piVar16[iVar55];
                            *piVar26 = iVar25;
                            iVar25 = piVar10[iVar36];
                            piVar26[0x200] = piVar15[iVar55];
                            piVar26[1] = iVar25;
                            piVar2 = piVar68 + iVar36;
                            iVar36 = iVar36 + 8;
                            piVar26[0x100] = *piVar2;
                            piVar26[0x301] = iVar58;
                            piVar26[0x400] = piVar15[iVar67];
                            piVar26[0x201] = piVar10[iVar55];
                            iVar25 = piVar10[iVar67];
                            piVar26[0x300] = piVar68[iVar55];
                            iVar55 = piVar16[iVar67];
                            piVar26[0x500] = piVar68[iVar67];
                            piVar26[0x401] = iVar25;
                            piVar26[0x501] = iVar55;
                            iVar58 = piVar15[iVar64];
                            iVar55 = piVar68[iVar64];
                            iVar25 = piVar10[iVar64];
                            piVar26[0x701] = piVar16[iVar64];
                            piVar26[0x600] = iVar58;
                            piVar26[0x601] = iVar25;
                            piVar26[0x700] = iVar55;
                            piVar26 = piVar26 + 0x800;
                          } while (iVar36 <= iVar61);
                        }
                      }
LAB_00057520:
                      if ((int)(uVar24 - uVar35) < (int)uVar24) {
                        iVar25 = piVar10[uVar24 + local_1c8 + -1];
                        *(int *)*local_2e8 = piVar15[uVar24 + local_1c8 + -1];
                        *(int *)(*local_2e8 + 4) = iVar25;
                      }
                      piVar15 = piVar15 + (int)local_16c * 2;
                      piVar10 = piVar10 + (int)local_16c * 2;
                      local_2e8 = (undefined1 (*) [16])(*local_2e8 + 8);
                      piVar68 = piVar68 + (int)local_16c * 2;
                      piVar16 = piVar16 + (int)local_16c * 2;
                      if (local_2f8 == (undefined1 (*) [16])(~local_240 + iVar23 & 0xfffffffe))
                      break;
                      local_2f8 = (undefined1 (*) [16])((int)local_2f8 + 2);
                    } while( true );
                  }
                  if (((int)(uVar22 - uVar39) < (int)uVar22) &&
                     ((int)local_1c8 <= (int)(uVar24 + local_1c8 + -1))) {
                    piVar10 = piVar42 + ((iVar34 + (local_1c8 - 1)) - iVar33);
                    piVar15 = piVar42 + ((uVar24 + local_1c8 + iVar34 + -1) - iVar33);
                    uVar35 = ((uint)((int)piVar15 + (-4 - (int)piVar10)) >> 2) + 1 & 3;
                    puVar62 = puVar60;
                    if (uVar35 != 0) {
                      if (uVar35 != 1) {
                        if (uVar35 != 2) {
                          piVar10 = piVar10 + 1;
                          puVar62 = puVar60 + 0x400;
                          *(int *)(puVar60 + -4) = *piVar10;
                        }
                        piVar10 = piVar10 + 1;
                        *(int *)(puVar62 + -4) = *piVar10;
                        puVar62 = puVar62 + 0x400;
                      }
                      piVar10 = piVar10 + 1;
                      *(int *)(puVar62 + -4) = *piVar10;
                      puVar62 = puVar62 + 0x400;
                      if (piVar10 == piVar15) goto LAB_00057e76;
                    }
                    do {
                      piVar16 = piVar10 + 1;
                      iVar36 = piVar10[2];
                      iVar25 = piVar10[3];
                      piVar10 = piVar10 + 4;
                      iVar61 = *piVar10;
                      *(int *)(puVar62 + -4) = *piVar16;
                      *(int *)(puVar62 + 0x3fc) = iVar36;
                      *(int *)(puVar62 + 0x7fc) = iVar25;
                      *(int *)(puVar62 + 0xbfc) = iVar61;
                      puVar62 = puVar62 + 0x1000;
                    } while (piVar10 != piVar15);
                  }
LAB_00057e76:
                  uVar35 = uVar24 & 3;
                  if (-1 < (int)-uVar24) {
                    uVar35 = -(-uVar24 & 3);
                  }
                  iVar61 = uVar24 - uVar35;
                  if (iVar21 <= iVar50 + -1) {
                    local_1dc = local_124 - (int)local_1a8;
                    iVar25 = iVar61 + local_1c8;
                    local_1e4 = param_1 + ((local_1dc + (int)local_1a8 * 2 + iVar25) - iVar46);
                    local_1e0 = param_1 + ((iVar25 + local_120) - iVar46);
                    local_1e8 = param_1 + ((iVar25 + local_124) - iVar46);
                    local_1ec = param_1 + ((local_1dc + iVar25) - iVar46);
                    iVar36 = uVar22 + local_240 + -1;
                    local_200 = local_144;
                    local_204 = local_148;
                    local_208 = local_14c;
                    local_20c = local_150;
                    local_228 = local_11c;
                    local_1cc = iVar21;
                    do {
                      if ((int)local_1c8 <= iVar25 + -1) {
                        puVar62 = local_228 + (int)local_1d0;
                        puVar54 = puVar62 + (int)local_1d0;
                        puVar43 = puVar54 + (int)local_1d0;
                        local_244 = 0x100;
                        piVar10 = local_1e0 + -iVar61;
                        piVar15 = local_1e8 + -iVar61;
                        piVar16 = local_1ec + -iVar61;
                        piVar68 = local_1e4 + -iVar61;
                        local_23c = pauVar11;
                        do {
                          local_260 = *piVar16;
                          local_280 = piVar16[1];
                          local_264 = *piVar15;
                          local_268 = piVar15[1];
                          local_26c = *piVar68;
                          local_288 = (int *)piVar68[1];
                          local_270 = *piVar10;
                          local_258 = piVar10[1];
                          local_278 = piVar16[2];
                          local_27c = piVar16[3];
                          local_274 = (undefined1 *)piVar15[2];
                          local_284 = (undefined1 (*) [16])piVar15[3];
                          local_250 = piVar68[2];
                          local_25c = piVar68[3];
                          local_254 = piVar10[2];
                          local_24c = piVar10[3];
                          if ((int)local_240 <= iVar36) {
                            iVar55 = local_244 + 0x100;
                            iVar58 = local_244 + 0x200;
                            iVar64 = local_244 + 0x300;
                            if (uVar14 < 3) {
                              local_308 = (undefined1 (*) [16])local_240;
                            }
                            else {
                              pauVar30 = local_23c + 0xc0;
                              pauVar56 = local_23c + 0x40;
                              pauVar65 = pauVar30 + uVar45;
                              pauVar52 = local_23c + 0x80;
                              pauVar19 = local_204;
                              pauVar40 = local_208;
                              pauVar18 = local_20c;
                              pauVar32 = local_200;
                              pauVar31 = local_23c;
                              do {
                                auVar71 = *pauVar32;
                                pauVar32 = pauVar32 + 1;
                                auVar78 = *pauVar56;
                                auVar77 = *pauVar56;
                                auVar82 = *pauVar56;
                                auVar92 = *pauVar56;
                                pauVar56 = pauVar56 + 1;
                                auVar3 = *pauVar19;
                                auVar80 = *pauVar19;
                                auVar74 = *pauVar19;
                                auVar97 = *pauVar19;
                                pauVar19 = pauVar19 + 1;
                                auVar98 = VectorMultiplyAccumulate(auVar92,auVar71,4,0);
                                auVar92 = *pauVar31;
                                pauVar31 = pauVar31 + 1;
                                auVar88 = VectorMultiplyAccumulate(auVar97,auVar82,4,0);
                                auVar95 = VectorMultiplyAccumulate(auVar71,auVar92,4,0);
                                auVar82 = *pauVar40;
                                pauVar40 = pauVar40 + 1;
                                auVar89 = VectorMultiplyAccumulate(auVar82,auVar92,4,0);
                                auVar97 = *pauVar18;
                                pauVar18 = pauVar18 + 1;
                                auVar107 = VectorMultiplyAccumulate(auVar97,auVar77,4,0);
                                auVar104 = VectorMultiplyAccumulate(auVar74,auVar92,4,0);
                                auVar90 = VectorMultiplyAccumulate(auVar82,auVar78,4,0);
                                auVar77 = *pauVar52;
                                pauVar52 = pauVar52 + 1;
                                auVar78 = VectorMultiplyAccumulate(auVar77,auVar71,4,0);
                                auVar74 = VectorMultiplyAccumulate(auVar77,auVar80,4,0);
                                auVar80 = VectorMultiplyAccumulate(auVar77,auVar82,4,0);
                                auVar91 = VectorMultiplyAccumulate(auVar97,auVar92,4,0);
                                auVar92 = *pauVar30;
                                pauVar30 = pauVar30 + 1;
                                auVar84 = VectorMultiplyAccumulate(auVar77,auVar97,4,0);
                                auVar77 = VectorMultiplyAccumulate(auVar92,auVar71,4,0);
                                auVar71 = VectorMultiplyAccumulate(auVar92,auVar3,4,0);
                                auVar82 = VectorMultiplyAccumulate(auVar92,auVar82,4,0);
                                auVar92 = VectorMultiplyAccumulate(auVar92,auVar97,4,0);
                              } while (pauVar30 != pauVar65);
                              uVar85 = VectorAdd(auVar92._0_8_,auVar92._8_8_,4);
                              uVar102 = VectorAdd(auVar84._0_8_,auVar84._8_8_,4);
                              uVar75 = VectorAdd(auVar74._0_8_,auVar74._8_8_,4);
                              uVar101 = VectorAdd(auVar98._0_8_,auVar98._8_8_,4);
                              uVar100 = VectorPairwiseAdd(uVar85,uVar85,4);
                              uVar102 = VectorPairwiseAdd(uVar102,uVar102,4);
                              uVar105 = VectorAdd(auVar82._0_8_,auVar82._8_8_,4);
                              uVar85 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
                              uVar108 = VectorAdd(auVar107._0_8_,auVar107._8_8_,4);
                              uVar81 = VectorAdd(auVar80._0_8_,auVar80._8_8_,4);
                              uVar85 = VectorPairwiseAdd(uVar85,uVar85,4);
                              uVar93 = VectorAdd(auVar91._0_8_,auVar91._8_8_,4);
                              uVar106 = VectorPairwiseAdd(uVar108,uVar108,4);
                              uVar83 = VectorAdd(auVar90._0_8_,auVar90._8_8_,4);
                              uVar108 = VectorAdd(auVar77._0_8_,auVar77._8_8_,4);
                              uVar103 = VectorPairwiseAdd(uVar75,uVar75,4);
                              uVar87 = VectorPairwiseAdd(uVar93,uVar93,4);
                              uVar96 = VectorAdd(auVar89._0_8_,auVar89._8_8_,4);
                              uVar93 = VectorAdd(auVar88._0_8_,auVar88._8_8_,4);
                              uVar81 = VectorPairwiseAdd(uVar81,uVar81,4);
                              uVar75 = VectorPairwiseAdd(uVar108,uVar108,4);
                              uVar94 = VectorPairwiseAdd(uVar83,uVar83,4);
                              uVar83 = VectorAdd(auVar95._0_8_,auVar95._8_8_,4);
                              uVar86 = VectorPairwiseAdd(uVar96,uVar96,4);
                              uVar99 = VectorAdd(auVar104._0_8_,auVar104._8_8_,4);
                              uVar96 = VectorPairwiseAdd(uVar105,uVar105,4);
                              uVar108 = VectorAdd(auVar78._0_8_,auVar78._8_8_,4);
                              uVar105 = VectorPairwiseAdd(uVar93,uVar93,4);
                              uVar93 = VectorPairwiseAdd(uVar101,uVar101,4);
                              local_24c = local_24c + (int)uVar100;
                              uVar83 = VectorPairwiseAdd(uVar83,uVar83,4);
                              local_254 = local_254 + (int)uVar102;
                              uVar102 = VectorPairwiseAdd(uVar108,uVar108,4);
                              uVar108 = VectorPairwiseAdd(uVar99,uVar99,4);
                              local_25c = local_25c + (int)uVar96;
                              local_250 = local_250 + (int)uVar81;
                              local_284 = (undefined1 (*) [16])((int)local_284 + (int)uVar85);
                              local_274 = (undefined1 *)((int)local_274 + (int)uVar103);
                              local_27c = local_27c + (int)uVar75;
                              local_258 = local_258 + (int)uVar106;
                              local_278 = local_278 + (int)uVar102;
                              local_270 = local_270 + (int)uVar87;
                              local_288 = (int *)((int)local_288 + (int)uVar94);
                              local_26c = local_26c + (int)uVar86;
                              local_268 = local_268 + (int)uVar105;
                              local_264 = local_264 + (int)uVar108;
                              local_280 = local_280 + (int)uVar93;
                              local_260 = local_260 + (int)uVar83;
                              if (uVar22 == uVar5) goto LAB_00058606;
                              local_308 = (undefined1 (*) [16])uVar6;
                            }
                            iVar67 = ((int)local_308 - local_240) + 1;
                            iVar53 = piVar48[(int)(local_228 + (int)local_308) - iVar20];
                            iVar41 = piVar48[(int)(puVar54 + (int)local_308) - iVar20];
                            iVar17 = piVar48[(int)(puVar43 + (int)local_308) - iVar20];
                            iVar37 = *(int *)((int)pauVar11 + (local_244 + iVar67 + 0x3ffffeff) * 4)
                            ;
                            iVar47 = piVar48[(int)(puVar62 + (int)local_308) - iVar20];
                            iVar66 = *(int *)((int)pauVar11 + (iVar67 + iVar55 + 0x3ffffeff) * 4);
                            iVar57 = *(int *)((int)pauVar11 + (iVar67 + iVar58 + 0x3ffffeff) * 4);
                            iVar67 = *(int *)((int)pauVar11 + (iVar67 + iVar64 + 0x3ffffeff) * 4);
                            local_260 = iVar53 * iVar37 + local_260;
                            iVar29 = (int)local_308 + 1;
                            local_264 = iVar47 * iVar37 + local_264;
                            local_26c = iVar41 * iVar37 + local_26c;
                            local_270 = iVar17 * iVar37 + local_270;
                            local_280 = iVar53 * iVar66 + local_280;
                            local_268 = iVar66 * iVar47 + local_268;
                            local_288 = (int *)(iVar66 * iVar41 + (int)local_288);
                            local_258 = iVar17 * iVar66 + local_258;
                            local_278 = iVar53 * iVar57 + local_278;
                            local_274 = (undefined1 *)(iVar57 * iVar47 + (int)local_274);
                            local_250 = iVar57 * iVar41 + local_250;
                            local_284 = (undefined1 (*) [16])(iVar67 * iVar47 + (int)local_284);
                            local_254 = iVar57 * iVar17 + local_254;
                            local_27c = iVar53 * iVar67 + local_27c;
                            local_24c = iVar67 * iVar17 + local_24c;
                            local_25c = iVar67 * iVar41 + local_25c;
                            if (iVar29 <= iVar36) {
                              iVar17 = (iVar29 - local_240) + 1;
                              iVar37 = piVar48[(int)(puVar43 + iVar29) - iVar20];
                              iVar47 = *(int *)((int)pauVar11 +
                                               (local_244 + iVar17 + 0x3ffffeff) * 4);
                              iVar66 = piVar48[(int)(local_228 + iVar29) - iVar20];
                              iVar41 = *(int *)((int)pauVar11 + (iVar17 + iVar55 + 0x3ffffeff) * 4);
                              iVar67 = *(int *)((int)pauVar11 + (iVar17 + iVar58 + 0x3ffffeff) * 4);
                              iVar17 = *(int *)((int)pauVar11 + (iVar17 + iVar64 + 0x3ffffeff) * 4);
                              iVar53 = piVar48[(int)(puVar54 + iVar29) - iVar20];
                              local_260 = iVar47 * iVar66 + local_260;
                              iVar57 = piVar48[(int)(puVar62 + iVar29) - iVar20];
                              iVar29 = (int)local_308 + 2;
                              local_264 = iVar47 * iVar57 + local_264;
                              local_26c = iVar47 * iVar53 + local_26c;
                              local_270 = iVar47 * iVar37 + local_270;
                              local_280 = iVar66 * iVar41 + local_280;
                              local_268 = iVar41 * iVar57 + local_268;
                              local_288 = (int *)(iVar41 * iVar53 + (int)local_288);
                              local_258 = iVar41 * iVar37 + local_258;
                              local_278 = iVar66 * iVar67 + local_278;
                              local_274 = (undefined1 *)(iVar57 * iVar67 + (int)local_274);
                              local_250 = iVar67 * iVar53 + local_250;
                              local_254 = iVar37 * iVar67 + local_254;
                              local_27c = iVar66 * iVar17 + local_27c;
                              local_284 = (undefined1 (*) [16])(iVar57 * iVar17 + (int)local_284);
                              local_25c = iVar17 * iVar53 + local_25c;
                              local_24c = iVar17 * iVar37 + local_24c;
                              if (iVar29 <= iVar36) {
                                iVar67 = (iVar29 - local_240) + 1;
                                iVar53 = piVar48[(int)(local_228 + iVar29) - iVar20];
                                iVar47 = piVar48[(int)(puVar62 + iVar29) - iVar20];
                                iVar37 = piVar48[(int)(puVar43 + iVar29) - iVar20];
                                iVar41 = *(int *)((int)pauVar11 + (iVar55 + iVar67 + 0x3ffffeff) * 4
                                                 );
                                iVar17 = *(int *)((int)pauVar11 +
                                                 (iVar67 + local_244 + 0x3ffffeff) * 4);
                                iVar55 = *(int *)((int)pauVar11 + (iVar58 + iVar67 + 0x3ffffeff) * 4
                                                 );
                                iVar58 = *(int *)((int)pauVar11 + (iVar64 + iVar67 + 0x3ffffeff) * 4
                                                 );
                                local_260 = iVar17 * iVar53 + local_260;
                                iVar64 = piVar48[(int)(puVar54 + iVar29) - iVar20];
                                local_280 = iVar53 * iVar41 + local_280;
                                local_278 = iVar53 * iVar55 + local_278;
                                local_27c = iVar53 * iVar58 + local_27c;
                                local_264 = iVar17 * iVar47 + local_264;
                                local_268 = iVar41 * iVar47 + local_268;
                                local_274 = (undefined1 *)(iVar47 * iVar55 + (int)local_274);
                                local_284 = (undefined1 (*) [16])(iVar47 * iVar58 + (int)local_284);
                                local_26c = iVar17 * iVar64 + local_26c;
                                local_288 = (int *)(iVar41 * iVar64 + (int)local_288);
                                local_250 = iVar64 * iVar55 + local_250;
                                local_25c = iVar64 * iVar58 + local_25c;
                                local_258 = iVar41 * iVar37 + local_258;
                                local_270 = iVar17 * iVar37 + local_270;
                                local_24c = iVar37 * iVar58 + local_24c;
                                local_254 = iVar37 * iVar55 + local_254;
                              }
                            }
                          }
LAB_00058606:
                          piVar26 = piVar16 + 4;
                          *piVar16 = local_260;
                          piVar16[1] = local_280;
                          *piVar15 = local_264;
                          local_244 = local_244 + 0x400;
                          piVar15[1] = local_268;
                          local_23c = local_23c + 0x100;
                          *piVar68 = local_26c;
                          piVar68[1] = (int)local_288;
                          *piVar10 = local_270;
                          piVar10[1] = local_258;
                          piVar16[2] = local_278;
                          piVar16[3] = local_27c;
                          piVar15[2] = (int)local_274;
                          piVar15[3] = (int)local_284;
                          piVar68[2] = local_250;
                          piVar68[3] = local_25c;
                          piVar10[2] = local_254;
                          piVar10[3] = local_24c;
                          piVar10 = piVar10 + 4;
                          piVar15 = piVar15 + 4;
                          piVar16 = piVar26;
                          piVar68 = piVar68 + 4;
                        } while (piVar26 !=
                                 param_1 + (((~local_1c8 + iVar25 & 0xfffffffc) + local_1c8 +
                                             local_1dc + 4) - iVar46));
                      }
                      if (iVar61 < (int)uVar24) {
                        puVar54 = local_228 + (int)local_1d0;
                        puVar43 = puVar54 + (int)local_1d0;
                        puVar62 = puVar43 + (int)local_1d0;
                        local_2c8 = local_1e4 + -1;
                        local_2e8 = (undefined1 (*) [16])(local_1ec + -1);
                        local_2d8 = local_1e8 + -1;
                        piVar10 = local_1e0 + -1;
                        local_2f8 = (undefined1 (*) [16])(iVar61 * 0x100);
                        do {
                          local_2e8 = (undefined1 (*) [16])((int)local_2e8 + 4);
                          local_308 = *(undefined1 (**) [16])local_2e8;
                          local_2d8 = local_2d8 + 1;
                          iVar58 = *local_2d8;
                          local_2c8 = local_2c8 + 1;
                          iVar55 = *local_2c8;
                          piVar10 = piVar10 + 1;
                          iVar64 = *piVar10;
                          if ((int)local_240 <= iVar36) {
                            iVar67 = (int)local_2f8 + 0x100;
                            if (uVar14 < 3) {
                              uVar35 = local_240;
                            }
                            else {
                              pauVar19 = (undefined1 (*) [16])(*pauVar11 + (int)local_2f8 * 4);
                              uVar35 = ((uint)((int)(local_20c + uVar45) + (-0x10 - (int)local_20c))
                                       >> 4) + 1 & 3;
                              pauVar40 = local_20c;
                              pauVar18 = local_208;
                              pauVar32 = local_204;
                              pauVar31 = local_200;
                              if (uVar35 == 0) goto LAB_00058918;
                              if (uVar35 != 1) {
                                pauVar30 = local_20c;
                                pauVar52 = local_208;
                                pauVar40 = local_204;
                                pauVar18 = local_200;
                                if (uVar35 != 2) {
                                  auVar71 = *pauVar19;
                                  pauVar19 = pauVar19 + 1;
                                  pauVar18 = local_200 + 1;
                                  pauVar40 = local_204 + 1;
                                  VectorMultiply(*local_200,auVar71,4);
                                  pauVar52 = local_208 + 1;
                                  VectorMultiply(*local_204,auVar71,4);
                                  pauVar30 = local_20c + 1;
                                  VectorMultiply(*local_208,auVar71,4);
                                  VectorMultiply(*local_20c,auVar71,4);
                                }
                                auVar97 = *pauVar19;
                                auVar82 = *pauVar19;
                                auVar92 = *pauVar19;
                                auVar71 = *pauVar19;
                                pauVar19 = pauVar19 + 1;
                                pauVar31 = pauVar18 + 1;
                                pauVar32 = pauVar40 + 1;
                                VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                                pauVar18 = pauVar52 + 1;
                                VectorMultiplyAccumulate(*pauVar40,auVar92,4,0);
                                pauVar40 = pauVar30 + 1;
                                VectorMultiplyAccumulate(*pauVar52,auVar82,4,0);
                                VectorMultiplyAccumulate(*pauVar30,auVar97,4,0);
                              }
                              pauVar30 = pauVar40 + 1;
                              auVar71 = *pauVar19;
                              pauVar52 = pauVar31 + 1;
                              auVar92 = VectorMultiplyAccumulate(*pauVar40,auVar71,4,0);
                              pauVar56 = pauVar32 + 1;
                              auVar82 = VectorMultiplyAccumulate(*pauVar31,auVar71,4,0);
                              pauVar65 = pauVar18 + 1;
                              auVar97 = VectorMultiplyAccumulate(*pauVar32,auVar71,4,0);
                              auVar71 = VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                              pauVar19 = pauVar19 + 1;
                              while( true ) {
                                pauVar40 = pauVar30;
                                pauVar18 = pauVar65;
                                pauVar32 = pauVar56;
                                pauVar31 = pauVar52;
                                if (pauVar30 == local_20c + uVar45) break;
LAB_00058918:
                                VectorMultiplyAccumulate(*pauVar31,*pauVar19,4,0);
                                VectorMultiplyAccumulate(*pauVar32,*pauVar19,4,0);
                                VectorMultiplyAccumulate(*pauVar18,*pauVar19,4,0);
                                auVar71 = pauVar19[1];
                                VectorMultiplyAccumulate(*pauVar40,*pauVar19,4,0);
                                VectorMultiplyAccumulate(pauVar31[1],auVar71,4,0);
                                VectorMultiplyAccumulate(pauVar32[1],auVar71,4,0);
                                VectorMultiplyAccumulate(pauVar18[1],auVar71,4,0);
                                pauVar1 = pauVar19 + 2;
                                VectorMultiplyAccumulate(pauVar40[1],auVar71,4,0);
                                pauVar56 = pauVar32 + 4;
                                pauVar52 = pauVar31 + 4;
                                VectorMultiplyAccumulate(pauVar31[2],*pauVar1,4,0);
                                pauVar30 = pauVar40 + 4;
                                VectorMultiplyAccumulate(pauVar32[2],*pauVar1,4,0);
                                pauVar65 = pauVar18 + 4;
                                VectorMultiplyAccumulate(pauVar18[2],*pauVar1,4,0);
                                auVar92 = pauVar19[3];
                                VectorMultiplyAccumulate(pauVar40[2],*pauVar1,4,0);
                                auVar82 = VectorMultiplyAccumulate(pauVar31[3],auVar92,4,0);
                                auVar97 = VectorMultiplyAccumulate(pauVar32[3],auVar92,4,0);
                                auVar71 = VectorMultiplyAccumulate(pauVar18[3],auVar92,4,0);
                                auVar92 = VectorMultiplyAccumulate(pauVar40[3],auVar92,4,0);
                                pauVar19 = pauVar19 + 4;
                              }
                              uVar85 = VectorAdd(auVar92._0_8_,auVar92._8_8_,4);
                              uVar102 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
                              uVar75 = VectorAdd(auVar97._0_8_,auVar97._8_8_,4);
                              uVar108 = VectorAdd(auVar82._0_8_,auVar82._8_8_,4);
                              uVar81 = VectorPairwiseAdd(uVar85,uVar85,4);
                              uVar102 = VectorPairwiseAdd(uVar102,uVar102,4);
                              uVar85 = VectorPairwiseAdd(uVar75,uVar75,4);
                              uVar75 = VectorPairwiseAdd(uVar108,uVar108,4);
                              iVar64 = iVar64 + (int)uVar81;
                              iVar55 = iVar55 + (int)uVar102;
                              iVar58 = iVar58 + (int)uVar85;
                              local_308 = (undefined1 (*) [16])((int)local_308 + (int)uVar75);
                              if (uVar22 == uVar5) goto LAB_00058b1e;
                              uVar35 = uVar6;
                            }
                            iVar17 = *(int *)((int)pauVar11 +
                                             ((uVar35 - local_240) + iVar67 + 0x3fffff00) * 4);
                            local_308 = (undefined1 (*) [16])
                                        (piVar48[(int)(local_228 + uVar35) - iVar20] * iVar17 +
                                        (int)local_308);
                            iVar58 = piVar48[(int)(puVar54 + uVar35) - iVar20] * iVar17 + iVar58;
                            iVar29 = uVar35 + 1;
                            iVar55 = piVar48[(int)(puVar43 + uVar35) - iVar20] * iVar17 + iVar55;
                            iVar64 = piVar48[(int)(puVar62 + uVar35) - iVar20] * iVar17 + iVar64;
                            if (iVar29 <= iVar36) {
                              iVar37 = uVar35 + 2;
                              iVar17 = *(int *)((int)pauVar11 +
                                               ((iVar29 - local_240) + iVar67 + 0x3fffff00) * 4);
                              local_308 = (undefined1 (*) [16])
                                          (piVar48[(int)(local_228 + iVar29) - iVar20] * iVar17 +
                                          (int)local_308);
                              iVar58 = piVar48[(int)(puVar54 + iVar29) - iVar20] * iVar17 + iVar58;
                              iVar55 = piVar48[(int)(puVar43 + iVar29) - iVar20] * iVar17 + iVar55;
                              iVar64 = piVar48[(int)(puVar62 + iVar29) - iVar20] * iVar17 + iVar64;
                              if (iVar37 <= iVar36) {
                                iVar67 = *(int *)((int)pauVar11 +
                                                 ((iVar37 - local_240) + iVar67 + 0x3fffff00) * 4);
                                local_308 = (undefined1 (*) [16])
                                            (piVar48[(int)(local_228 + iVar37) - iVar20] * iVar67 +
                                            (int)local_308);
                                iVar58 = piVar48[(int)(puVar54 + iVar37) - iVar20] * iVar67 + iVar58
                                ;
                                iVar55 = piVar48[(int)(puVar43 + iVar37) - iVar20] * iVar67 + iVar55
                                ;
                                iVar64 = piVar48[(int)(puVar62 + iVar37) - iVar20] * iVar67 + iVar64
                                ;
                              }
                            }
                          }
LAB_00058b1e:
                          local_2f8 = (undefined1 (*) [16])((int)local_2f8 + 0x100);
                          *(undefined1 (**) [16])local_2e8 = local_308;
                          *local_2d8 = iVar58;
                          *local_2c8 = iVar55;
                          *piVar10 = iVar64;
                        } while (local_2e8 !=
                                 (undefined1 (*) [16])
                                 (local_1ec + ((uVar24 + local_1c8) - iVar25) + -1));
                      }
                      local_1ec = local_1ec + (int)local_1a8 * 4;
                      local_1e8 = local_1e8 + (int)local_1a8 * 4;
                      local_1e0 = local_1e0 + (int)local_1a8 * 4;
                      local_1e4 = local_1e4 + (int)local_1a8 * 4;
                      local_228 = local_228 + (int)local_1d0 * 4;
                      local_20c = local_20c + (int)local_1d0;
                      local_200 = local_200 + (int)local_1d0;
                      local_1cc = local_1cc + 4;
                      local_208 = local_208 + (int)local_1d0;
                      local_204 = local_204 + (int)local_1d0;
                      local_1dc = local_1dc + iVar28;
                    } while (local_1cc <= iVar50 + -1);
                  }
                  if (((int)(uVar49 - uVar38) < (int)uVar49) && (iVar50 < (int)(uVar49 + iVar21))) {
                    iVar36 = iVar61 + local_1c8;
                    local_274 = (undefined1 *)((int)local_1a8 * iVar50 + local_1c8);
                    local_288 = param_1 + ((uVar24 + local_1c8 + (int)local_1a8 * iVar50 + -1) -
                                          iVar46);
                    iVar25 = uVar22 + local_240 + -1;
                    local_284 = local_154;
                    local_270 = iVar50;
                    puVar62 = (undefined1 *)((int)local_1d0 * iVar50);
                    do {
                      if ((int)local_1c8 <= iVar36 + -1) {
                        iVar55 = 0x100;
                        piVar10 = param_1 + ((int)local_274 - iVar46);
                        local_2f8 = pauVar11;
                        do {
                          local_308 = (undefined1 (*) [16])*piVar10;
                          iVar64 = piVar10[1];
                          iVar67 = piVar10[2];
                          iVar58 = piVar10[3];
                          if ((int)local_240 <= iVar25) {
                            iVar37 = iVar55 + 0x100;
                            iVar17 = iVar55 + 0x200;
                            iVar29 = iVar55 + 0x300;
                            if (uVar14 < 3) {
                              uVar35 = local_240;
                            }
                            else {
                              pauVar19 = local_2f8 + 0xc0;
                              pauVar30 = pauVar19 + uVar45;
                              uVar35 = (uVar45 * 0x10 - 0x10 >> 4) + 1 & 3;
                              pauVar40 = local_2f8 + 0x40;
                              pauVar18 = local_2f8 + 0x80;
                              pauVar32 = local_2f8;
                              pauVar31 = local_284;
                              if (uVar35 == 0) goto LAB_00058cb4;
                              pauVar52 = local_284;
                              if (uVar35 != 1) {
                                pauVar31 = local_2f8;
                                if (uVar35 != 2) {
                                  auVar71 = *pauVar40;
                                  pauVar40 = local_2f8 + 0x41;
                                  auVar92 = *local_284;
                                  pauVar52 = local_284 + 1;
                                  pauVar31 = local_2f8 + 1;
                                  VectorMultiply(auVar71,auVar92,4);
                                  auVar71 = *pauVar18;
                                  pauVar18 = local_2f8 + 0x81;
                                  VectorMultiply(auVar92,*local_2f8,4);
                                  auVar82 = *pauVar19;
                                  pauVar19 = local_2f8 + 0xc1;
                                  VectorMultiply(auVar71,auVar92,4);
                                  VectorMultiply(auVar92,auVar82,4);
                                }
                                auVar71 = *pauVar52;
                                pauVar52 = pauVar52 + 1;
                                pauVar32 = pauVar31 + 1;
                                auVar82 = *pauVar40;
                                pauVar40 = pauVar40 + 1;
                                VectorMultiplyAccumulate(auVar71,*pauVar31,4,0);
                                auVar92 = *pauVar18;
                                pauVar18 = pauVar18 + 1;
                                VectorMultiplyAccumulate(auVar82,auVar71,4,0);
                                auVar82 = *pauVar19;
                                pauVar19 = pauVar19 + 1;
                                VectorMultiplyAccumulate(auVar92,auVar71,4,0);
                                VectorMultiplyAccumulate(auVar71,auVar82,4,0);
                              }
                              auVar71 = *pauVar52;
                              pauVar52 = pauVar52 + 1;
                              pauVar56 = pauVar32 + 1;
                              auVar92 = VectorMultiplyAccumulate(auVar71,*pauVar19,4,0);
                              auVar82 = VectorMultiplyAccumulate(auVar71,*pauVar32,4,0);
                              auVar97 = VectorMultiplyAccumulate(*pauVar40,auVar71,4,0);
                              auVar71 = VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                              pauVar19 = pauVar19 + 1;
                              pauVar40 = pauVar40 + 1;
                              pauVar18 = pauVar18 + 1;
                              while( true ) {
                                pauVar32 = pauVar56;
                                pauVar31 = pauVar52;
                                if (pauVar19 == pauVar30) break;
LAB_00058cb4:
                                auVar71 = *pauVar31;
                                pauVar56 = pauVar32 + 4;
                                VectorMultiplyAccumulate(auVar71,*pauVar32,4,0);
                                auVar92 = pauVar31[1];
                                VectorMultiplyAccumulate(auVar92,pauVar32[1],4,0);
                                VectorMultiplyAccumulate(auVar71,*pauVar19,4,0);
                                VectorMultiplyAccumulate(*pauVar40,auVar71,4,0);
                                auVar82 = pauVar31[2];
                                VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                                pauVar52 = pauVar31 + 4;
                                VectorMultiplyAccumulate(auVar82,pauVar32[2],4,0);
                                VectorMultiplyAccumulate(pauVar40[1],auVar92,4,0);
                                VectorMultiplyAccumulate(auVar92,pauVar19[1],4,0);
                                auVar77 = pauVar31[3];
                                VectorMultiplyAccumulate(pauVar18[1],auVar92,4,0);
                                VectorMultiplyAccumulate(pauVar40[2],auVar82,4,0);
                                VectorMultiplyAccumulate(auVar82,pauVar19[2],4,0);
                                VectorMultiplyAccumulate(pauVar18[2],auVar82,4,0);
                                auVar82 = VectorMultiplyAccumulate(auVar77,pauVar32[3],4,0);
                                auVar97 = VectorMultiplyAccumulate(pauVar40[3],auVar77,4,0);
                                auVar71 = VectorMultiplyAccumulate(pauVar18[3],auVar77,4,0);
                                auVar92 = VectorMultiplyAccumulate(auVar77,pauVar19[3],4,0);
                                pauVar19 = pauVar19 + 4;
                                pauVar40 = pauVar40 + 4;
                                pauVar18 = pauVar18 + 4;
                              }
                              uVar102 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
                              uVar108 = VectorAdd(auVar82._0_8_,auVar82._8_8_,4);
                              uVar85 = VectorAdd(auVar92._0_8_,auVar92._8_8_,4);
                              uVar81 = VectorPairwiseAdd(uVar102,uVar102,4);
                              uVar75 = VectorAdd(auVar97._0_8_,auVar97._8_8_,4);
                              uVar102 = VectorPairwiseAdd(uVar85,uVar85,4);
                              uVar85 = VectorPairwiseAdd(uVar108,uVar108,4);
                              uVar75 = VectorPairwiseAdd(uVar75,uVar75,4);
                              iVar67 = iVar67 + (int)uVar81;
                              iVar58 = iVar58 + (int)uVar102;
                              local_308 = (undefined1 (*) [16])((int)local_308 + (int)uVar85);
                              iVar64 = iVar64 + (int)uVar75;
                              if (uVar22 == uVar5) goto LAB_00058f42;
                              uVar35 = uVar6;
                            }
                            iVar47 = uVar35 + 1;
                            iVar41 = (uVar35 - local_240) + 1;
                            iVar53 = piVar48[(int)(puVar62 + (uVar35 - iVar20))];
                            iVar64 = *(int *)((int)pauVar11 + (iVar37 + iVar41 + 0x3ffffeff) * 4) *
                                     iVar53 + iVar64;
                            local_308 = (undefined1 (*) [16])
                                        (*(int *)((int)pauVar11 + (iVar55 + iVar41 + 0x3ffffeff) * 4
                                                 ) * iVar53 + (int)local_308);
                            iVar67 = *(int *)((int)pauVar11 + (iVar17 + iVar41 + 0x3ffffeff) * 4) *
                                     iVar53 + iVar67;
                            iVar58 = *(int *)((int)pauVar11 + (iVar41 + iVar29 + 0x3ffffeff) * 4) *
                                     iVar53 + iVar58;
                            if (iVar47 <= iVar25) {
                              iVar41 = uVar35 + 2;
                              iVar53 = (iVar47 - local_240) + 1;
                              iVar47 = piVar48[(int)(puVar62 + (iVar47 - iVar20))];
                              local_308 = (undefined1 (*) [16])
                                          (*(int *)((int)pauVar11 +
                                                   (iVar53 + iVar55 + 0x3ffffeff) * 4) * iVar47 +
                                          (int)local_308);
                              iVar64 = *(int *)((int)pauVar11 + (iVar53 + iVar37 + 0x3ffffeff) * 4)
                                       * iVar47 + iVar64;
                              iVar67 = *(int *)((int)pauVar11 + (iVar53 + iVar17 + 0x3ffffeff) * 4)
                                       * iVar47 + iVar67;
                              iVar58 = *(int *)((int)pauVar11 + (iVar53 + iVar29 + 0x3ffffeff) * 4)
                                       * iVar47 + iVar58;
                              if (iVar41 <= iVar25) {
                                iVar47 = (iVar41 - local_240) + 1;
                                iVar41 = piVar48[(int)(puVar62 + (iVar41 - iVar20))];
                                iVar64 = *(int *)((int)pauVar11 + (iVar37 + iVar47 + 0x3ffffeff) * 4
                                                 ) * iVar41 + iVar64;
                                local_308 = (undefined1 (*) [16])
                                            (*(int *)((int)pauVar11 +
                                                     (iVar47 + iVar55 + 0x3ffffeff) * 4) * iVar41 +
                                            (int)local_308);
                                iVar67 = *(int *)((int)pauVar11 + (iVar17 + iVar47 + 0x3ffffeff) * 4
                                                 ) * iVar41 + iVar67;
                                iVar58 = *(int *)((int)pauVar11 + (iVar29 + iVar47 + 0x3ffffeff) * 4
                                                 ) * iVar41 + iVar58;
                              }
                            }
                          }
LAB_00058f42:
                          iVar55 = iVar55 + 0x400;
                          auVar3._8_4_ = iVar67;
                          auVar3._0_8_ = CONCAT44(iVar64,local_308);
                          auVar3._12_4_ = iVar58;
                          *(ulonglong *)piVar10 = CONCAT44(iVar64,local_308);
                          *(longlong *)(piVar10 + 2) = auVar3._8_8_;
                          piVar10 = piVar10 + 4;
                          local_2f8 = local_2f8 + 0x100;
                        } while (piVar10 !=
                                 param_1 + (int)(local_274 +
                                                (4 - iVar46) + (~local_1c8 + iVar36 & 0xfffffffc)));
                      }
                      if (iVar61 < (int)uVar24) {
                        piVar10 = local_288 + (iVar36 - (uVar24 + local_1c8));
                        iVar55 = iVar61 * 0x100;
                        do {
                          iVar64 = iVar55 + 0x100;
                          piVar10 = piVar10 + 1;
                          iVar58 = *piVar10;
                          if ((int)local_240 <= iVar25) {
                            if (2 < uVar14) {
                              pauVar40 = (undefined1 (*) [16])(*pauVar11 + iVar55 * 4);
                              uVar35 = ((uint)((int)(local_284 + uVar45) + (-0x10 - (int)local_284))
                                       >> 4) + 1 & 3;
                              pauVar19 = local_284;
                              if (uVar35 == 0) goto LAB_00059014;
                              if (uVar35 != 1) {
                                pauVar18 = local_284;
                                if (uVar35 != 2) {
                                  auVar71 = *pauVar40;
                                  pauVar40 = pauVar40 + 1;
                                  pauVar18 = local_284 + 1;
                                  VectorMultiply(*local_284,auVar71,4);
                                }
                                pauVar19 = pauVar18 + 1;
                                auVar71 = *pauVar40;
                                pauVar40 = pauVar40 + 1;
                                VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                              }
                              auVar71 = VectorMultiplyAccumulate(*pauVar19,*pauVar40,4,0);
                              pauVar40 = pauVar40 + 1;
                              for (pauVar19 = pauVar19 + 1; local_284 + uVar45 != pauVar19;
                                  pauVar19 = pauVar19 + 4) {
LAB_00059014:
                                VectorMultiplyAccumulate(*pauVar19,*pauVar40,4,0);
                                VectorMultiplyAccumulate(pauVar19[1],pauVar40[1],4,0);
                                VectorMultiplyAccumulate(pauVar19[2],pauVar40[2],4,0);
                                auVar71 = VectorMultiplyAccumulate(pauVar19[3],pauVar40[3],4,0);
                                pauVar40 = pauVar40 + 4;
                              }
                              uVar85 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
                              uVar85 = VectorPairwiseAdd(uVar85,uVar85,4);
                              iVar58 = iVar58 + (int)uVar85;
                              if (uVar22 == uVar5) goto LAB_000590d0;
                            }
                            iVar58 = piVar48[(int)(puVar62 + (uVar7 - iVar20))] *
                                     *(int *)((int)pauVar11 +
                                             ((uVar7 - local_240) + iVar64 + 0x3fffff00) * 4) +
                                     iVar58;
                            if ((iVar8 <= iVar25) &&
                               (iVar58 = piVar48[(int)(puVar62 + (iVar8 - iVar20))] *
                                         *(int *)((int)pauVar11 +
                                                 ((iVar8 - local_240) + iVar64 + 0x3fffff00) * 4) +
                                         iVar58, iVar44 <= iVar25)) {
                              iVar58 = piVar48[(int)(puVar62 + (iVar44 - iVar20))] *
                                       *(int *)((int)pauVar11 +
                                               (iVar64 + (iVar44 - local_240) + 0x3fffff00) * 4) +
                                       iVar58;
                            }
                          }
LAB_000590d0:
                          *piVar10 = iVar58;
                          iVar55 = iVar64;
                        } while (piVar10 != local_288);
                      }
                      local_288 = local_288 + (int)local_1a8;
                      local_270 = local_270 + 1;
                      puVar62 = puVar62 + (int)local_1d0;
                      local_284 = (undefined1 (*) [16])(*local_284 + (int)local_1d0 * 4);
                      local_274 = local_274 + (int)local_1a8;
                    } while (uVar49 + iVar21 != local_270);
                  }
                  local_1c8 = local_1c8 + 0x100;
                } while ((int)local_1c8 <= (int)local_1bc);
              }
              local_150 = local_150 + 0x40;
              local_14c = local_14c + 0x40;
              local_240 = local_240 + 0x100;
              local_140 = local_140 + (int)local_16c * 0x100;
              local_154 = local_154 + 0x40;
              local_148 = local_148 + 0x40;
              local_13c = local_13c + (int)local_16c * 0x100;
              local_134 = local_134 + (int)local_16c * 0x100;
              local_138 = local_138 + (int)local_16c * 0x100;
              local_144 = local_144 + 0x40;
            } while ((int)local_240 <= (int)local_1d8);
          }
          local_12c = local_12c + (int)local_1d0 * 0x80;
          local_124 = local_124 + (int)local_1a8 * 0x200;
          local_128 = local_128 + (int)local_1d0 * 0x80;
          bVar70 = local_130 != ((uint)(local_1ac[-1] + 0xf) & 0xfffffe00);
          local_11c = local_11c + (int)local_1d0 * 0x200;
          local_120 = local_120 + (int)local_1a8 * 0x200;
          local_130 = local_130 + 0x200;
        } while (bVar70);
      }
      free(pauVar11);
      return;
    }
  }
  else if ((local_16c == (undefined1 *)0x1 && bVar70) && (puVar54 == (undefined1 *)0x1)) {
    if (cVar63 != '\x01') {
      if ((int)local_1ac < 1) {
        return;
      }
      puVar60 = (undefined1 *)0x0;
      puVar54 = (undefined1 *)0x0;
      pauVar11 = (undefined1 (*) [16])0x0;
      do {
        if (0 < (int)local_1bc) {
          pauVar19 = (undefined1 (*) [16])(piVar48 + (int)puVar60);
          puVar43 = (undefined1 *)0x0;
          piVar10 = param_1 + (int)puVar54;
          do {
            if ((int)local_1d8 < 1) {
              iVar46 = 0;
            }
            else {
              if (local_1d8[-1] + 0xf < (undefined1 *)0x3) {
                iVar46 = 0;
                pauVar40 = (undefined1 (*) [16])0x0;
              }
              else {
                pauVar40 = (undefined1 (*) [16])(piVar42 + (int)puVar43);
                uVar49 = ((uint)((int)(pauVar19 + ((uint)local_1d8 >> 2)) + (-0x10 - (int)pauVar19))
                         >> 4) + 1 & 3;
                pauVar18 = pauVar19;
                if (uVar49 == 0) goto LAB_0005762e;
                if (uVar49 != 1) {
                  pauVar32 = pauVar19;
                  if (uVar49 != 2) {
                    auVar71 = *pauVar40;
                    pauVar40 = pauVar40 + 1;
                    pauVar32 = pauVar19 + 1;
                    VectorMultiply(*pauVar19,auVar71,4);
                  }
                  pauVar18 = pauVar32 + 1;
                  auVar71 = *pauVar40;
                  pauVar40 = pauVar40 + 1;
                  VectorMultiplyAccumulate(*pauVar32,auVar71,4,0);
                }
                pauVar32 = pauVar18 + 1;
                auVar71 = *pauVar40;
                pauVar40 = pauVar40 + 1;
                auVar71 = VectorMultiplyAccumulate(*pauVar18,auVar71,4,0);
                while (pauVar18 = pauVar32, pauVar32 != pauVar19 + ((uint)local_1d8 >> 2)) {
LAB_0005762e:
                  pauVar32 = pauVar18 + 4;
                  pauVar31 = pauVar40 + 1;
                  VectorMultiplyAccumulate(*pauVar18,*pauVar40,4,0);
                  pauVar30 = pauVar40 + 2;
                  pauVar52 = pauVar40 + 3;
                  pauVar40 = pauVar40 + 4;
                  VectorMultiplyAccumulate(pauVar18[1],*pauVar31,4,0);
                  VectorMultiplyAccumulate(pauVar18[2],*pauVar30,4,0);
                  auVar71 = VectorMultiplyAccumulate(pauVar18[3],*pauVar52,4,0);
                }
                uVar85 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
                uVar85 = VectorPairwiseAdd(uVar85,uVar85,4);
                iVar46 = (int)uVar85;
                pauVar40 = (undefined1 (*) [16])((uint)local_1d8 & 0xfffffffc);
                if ((undefined1 (*) [16])((uint)local_1d8 & 0xfffffffc) == local_1d8)
                goto LAB_000576e4;
              }
              puVar59 = *pauVar40 + 1;
              iVar46 = piVar48[(int)(*pauVar40 + (int)puVar60)] *
                       piVar42[(int)(*pauVar40 + (int)puVar43)] + iVar46;
              if ((int)puVar59 < (int)local_1d8) {
                puVar27 = *pauVar40 + 2;
                iVar46 = piVar48[(int)(puVar59 + (int)puVar60)] *
                         piVar42[(int)(puVar59 + (int)puVar43)] + iVar46;
                if ((int)puVar27 < (int)local_1d8) {
                  iVar46 = piVar42[(int)(puVar27 + (int)puVar43)] *
                           piVar48[(int)(puVar27 + (int)puVar60)] + iVar46;
                }
              }
            }
LAB_000576e4:
            piVar15 = piVar10 + 1;
            *piVar10 = iVar46;
            puVar43 = puVar43 + (int)puVar62;
            piVar10 = piVar15;
          } while (piVar15 != param_1 + (int)(*local_1bc + (int)puVar54));
        }
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
        puVar54 = puVar54 + (int)local_1a8;
        puVar60 = puVar60 + (int)local_1d0;
        if (local_1ac == pauVar11) {
          return;
        }
      } while( true );
    }
    if ((int)local_1ac < 1) {
      return;
    }
    pauVar19 = (undefined1 (*) [16])((uint)local_1d8 & 0xfffffffc);
    pauVar11 = (undefined1 (*) [16])0x0;
    puVar60 = (undefined1 *)0x0;
    do {
      if ((int)local_1d8 < 1) {
        iVar46 = 0;
      }
      else {
        if (local_1d8[-1] + 0xf < (undefined1 *)0x4) {
          iVar46 = 0;
          pauVar40 = (undefined1 (*) [16])0x0;
        }
        else {
          pauVar18 = (undefined1 (*) [16])(piVar48 + (int)puVar60);
          pauVar32 = pauVar18 + ((uint)local_1d8 >> 2);
          uVar49 = (((uint)local_1d8 >> 2) * 0x10 - 0x10 >> 4) + 1 & 3;
          piVar10 = piVar42;
          if (uVar49 == 0) {
LAB_00057c1a:
            do {
              auVar77._4_4_ = piVar10[(int)puVar62];
              auVar77._0_4_ = *piVar10;
              auVar77._8_4_ = piVar10[(int)puVar62 * 2];
              auVar77._12_4_ = piVar10[(int)puVar62 * 3];
              VectorMultiplyAccumulate(auVar77,*pauVar18,4,0);
              auVar74._4_4_ = piVar10[(int)puVar62 * 5];
              auVar74._0_4_ = piVar10[(int)puVar62 * 4];
              auVar74._8_4_ = piVar10[(int)puVar62 * 6];
              auVar74._12_4_ = piVar10[(int)puVar62 * 7];
              VectorMultiplyAccumulate(auVar74,pauVar18[1],4,0);
              auVar78._4_4_ = piVar10[(int)puVar62 * 9];
              auVar78._0_4_ = piVar10[(int)puVar62 * 8];
              auVar78._8_4_ = piVar10[(int)puVar62 * 10];
              auVar78._12_4_ = piVar10[(int)puVar62 * 0xb];
              VectorMultiplyAccumulate(auVar78,pauVar18[2],4,0);
              pauVar31 = pauVar18 + 3;
              pauVar18 = pauVar18 + 4;
              pauVar40 = (undefined1 (*) [16])piVar10[(int)puVar62 * 0xf];
              auVar80._4_4_ = piVar10[(int)puVar62 * 0xd];
              auVar80._0_4_ = piVar10[(int)puVar62 * 0xc];
              auVar80._8_4_ = piVar10[(int)puVar62 * 0xe];
              auVar80._12_4_ = pauVar40;
              auVar71 = VectorMultiplyAccumulate(auVar80,*pauVar31,4,0);
              piVar10 = piVar10 + (int)puVar62 * 0x10;
            } while (pauVar18 != pauVar32);
          }
          else {
            piVar15 = piVar42;
            if (uVar49 != 1) {
              if (uVar49 != 2) {
                piVar10 = piVar42 + (int)puVar62 * 4;
                auVar92._4_4_ = piVar42[(int)puVar62];
                auVar92._0_4_ = *piVar42;
                auVar92._8_4_ = piVar42[(int)puVar62 * 2];
                auVar92._12_4_ = piVar42[(int)puVar62 * 3];
                auVar71 = *pauVar18;
                pauVar18 = pauVar18 + 1;
                VectorMultiply(auVar92,auVar71,4);
              }
              piVar15 = piVar10 + (int)puVar62 * 4;
              auVar82._4_4_ = piVar10[(int)puVar62];
              auVar82._0_4_ = *piVar10;
              auVar82._8_4_ = piVar10[(int)puVar62 * 2];
              auVar82._12_4_ = piVar10[(int)puVar62 * 3];
              auVar71 = *pauVar18;
              pauVar18 = pauVar18 + 1;
              VectorMultiplyAccumulate(auVar82,auVar71,4,0);
            }
            piVar10 = piVar15 + (int)puVar62 * 4;
            auVar71 = *pauVar18;
            pauVar18 = pauVar18 + 1;
            auVar97._4_4_ = piVar15[(int)puVar62];
            auVar97._0_4_ = *piVar15;
            auVar97._8_4_ = piVar15[(int)puVar62 * 2];
            auVar97._12_4_ = piVar15[(int)puVar62 * 3];
            auVar71 = VectorMultiplyAccumulate(auVar97,auVar71,4,0);
            pauVar40 = pauVar32;
            if (pauVar18 != pauVar32) goto LAB_00057c1a;
          }
          uVar85 = VectorAdd(auVar71._0_8_,auVar71._8_8_,4);
          if (local_1d8 != pauVar19) {
            pauVar40 = pauVar19;
          }
          uVar85 = VectorPairwiseAdd(uVar85,uVar85,4);
          iVar46 = (int)uVar85;
          if (local_1d8 == pauVar19) goto LAB_00057d60;
        }
        iVar46 = piVar42[(int)puVar62 * (int)pauVar40] * piVar48[(int)(*pauVar40 + (int)puVar60)] +
                 iVar46;
        if ((int)(*pauVar40 + 1) < (int)local_1d8) {
          puVar54 = puVar62 + (int)puVar62 * (int)pauVar40;
          iVar46 = piVar42[(int)puVar54] * piVar48[(int)(*pauVar40 + 1 + (int)puVar60)] + iVar46;
          if ((int)(*pauVar40 + 2) < (int)local_1d8) {
            iVar46 = piVar42[(int)(puVar54 + (int)puVar62)] *
                     piVar48[(int)(*pauVar40 + 2 + (int)puVar60)] + iVar46;
            if ((int)(*pauVar40 + 3) < (int)local_1d8) {
              iVar46 = piVar42[(int)(puVar54 + (int)puVar62 + (int)puVar62)] *
                       piVar48[(int)(*pauVar40 + 3 + (int)puVar60)] + iVar46;
            }
          }
        }
      }
LAB_00057d60:
      pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
      *param_1 = iVar46;
      param_1 = param_1 + (int)local_1a8;
      puVar60 = puVar60 + (int)local_1d0;
      if (local_1ac == pauVar11) {
        return;
      }
    } while( true );
  }
LAB_00056eb0:
  if ((int)puVar62 < (int)local_16c) {
    if (0 < (int)local_1ac) {
      puVar43 = (undefined1 *)0x0;
      pauVar11 = (undefined1 (*) [16])0x0;
      do {
        if (0 < (int)local_1bc) {
          uVar49 = (uint)local_1bc & 3;
          piVar10 = param_1 + (int)puVar43;
          pauVar19 = (undefined1 (*) [16])0x0;
          if (uVar49 != 0) {
            if (uVar49 != 1) {
              if (uVar49 != 2) {
                piVar10 = piVar10 + (int)puVar60;
                param_1[(int)puVar43] = 0;
              }
              *piVar10 = 0;
              pauVar19 = (undefined1 (*) [16])((uVar49 != 2) + 1);
              piVar10 = piVar10 + (int)puVar60;
            }
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + 1);
            *piVar10 = 0;
            piVar10 = piVar10 + (int)puVar60;
            if (local_1bc == pauVar19) goto LAB_00056f26;
          }
          do {
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
            *piVar10 = 0;
            piVar10[(int)puVar60] = 0;
            piVar10[(int)puVar60 * 2] = 0;
            piVar10[(int)puVar60 * 3] = 0;
            piVar10 = piVar10 + (int)puVar60 * 4;
          } while (local_1bc != pauVar19);
        }
LAB_00056f26:
        puVar43 = puVar43 + (int)local_1a8;
        if (local_1ac == (undefined1 (*) [16])(*pauVar11 + 1)) {
          puVar43 = (undefined1 *)0x0;
          local_2f8 = (undefined1 (*) [16])0x0;
          do {
            if (0 < (int)local_1d8) {
              puVar59 = (undefined1 *)0x0;
              piVar10 = piVar48 + (int)puVar43;
              local_308 = (undefined1 (*) [16])0x0;
              do {
                if (0 < (int)local_1bc) {
                  uVar49 = (uint)local_1bc & 3;
                  pauVar19 = (undefined1 (*) [16])0x0;
                  piVar15 = piVar42 + (int)puVar59;
                  piVar16 = param_1;
                  if (uVar49 != 0) {
                    if (uVar49 != 1) {
                      if (uVar49 != 2) {
                        piVar15 = piVar15 + (int)puVar62;
                        piVar16 = param_1 + (int)puVar60;
                        *param_1 = *piVar10 * piVar42[(int)puVar59] + *param_1;
                      }
                      iVar46 = *piVar15;
                      pauVar19 = (undefined1 (*) [16])((uVar49 != 2) + 1);
                      piVar15 = piVar15 + (int)puVar62;
                      *piVar16 = *piVar10 * iVar46 + *piVar16;
                      piVar16 = piVar16 + (int)puVar60;
                    }
                    iVar46 = *piVar15;
                    pauVar19 = (undefined1 (*) [16])(*pauVar19 + 1);
                    piVar15 = piVar15 + (int)puVar62;
                    *piVar16 = *piVar10 * iVar46 + *piVar16;
                    piVar16 = piVar16 + (int)puVar60;
                    if (local_1bc == pauVar19) goto LAB_00057954;
                  }
                  do {
                    pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
                    *piVar16 = *piVar10 * *piVar15 + *piVar16;
                    piVar16[(int)puVar60] = *piVar10 * piVar15[(int)puVar62] + piVar16[(int)puVar60]
                    ;
                    piVar16[(int)puVar60 * 2] =
                         *piVar10 * piVar15[(int)puVar62 * 2] + piVar16[(int)puVar60 * 2];
                    piVar16[(int)puVar60 * 3] =
                         *piVar10 * piVar15[(int)puVar62 * 3] + piVar16[(int)puVar60 * 3];
                    piVar15 = piVar15 + (int)puVar62 * 4;
                    piVar16 = piVar16 + (int)puVar60 * 4;
                  } while (local_1bc != pauVar19);
                }
LAB_00057954:
                local_308 = (undefined1 (*) [16])(*local_308 + 1);
                puVar59 = puVar59 + (int)local_16c;
                piVar10 = piVar10 + (int)puVar54;
              } while (local_1d8 != local_308);
            }
            param_1 = param_1 + (int)local_1a8;
            puVar43 = puVar43 + (int)local_1d0;
            if (pauVar11 == local_2f8) {
              return;
            }
            local_2f8 = (undefined1 (*) [16])(*local_2f8 + 1);
          } while( true );
        }
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
      } while( true );
    }
  }
  else if (cVar63 == '\x01') {
    if (0 < (int)local_1ac) {
      puVar43 = (undefined1 *)0x0;
      pauVar11 = (undefined1 (*) [16])0x0;
      if ((int)local_1d8 < 1) goto LAB_00057ac4;
      do {
        uVar49 = (uint)local_1d8 & 3;
        iVar46 = 0;
        piVar15 = piVar48 + (int)puVar43;
        pauVar19 = (undefined1 (*) [16])0x0;
        piVar10 = piVar42;
        if (uVar49 == 0) {
LAB_00057a5c:
          do {
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
            piVar16 = piVar15 + (int)puVar54 * 2;
            iVar28 = *piVar15;
            piVar26 = piVar15 + (int)puVar54;
            piVar68 = piVar15 + (int)puVar54 * 3;
            piVar15 = piVar15 + (int)puVar54 * 4;
            iVar46 = *piVar68 * piVar10[(int)puVar62 * 3] +
                     *piVar16 * piVar10[(int)puVar62 * 2] +
                     *piVar26 * piVar10[(int)puVar62] + iVar28 * *piVar10 + iVar46;
            piVar10 = piVar10 + (int)puVar62 * 4;
          } while (local_1d8 != pauVar19);
        }
        else {
          piVar16 = piVar42;
          if (uVar49 != 1) {
            if (uVar49 != 2) {
              piVar15 = piVar15 + (int)puVar54;
              piVar10 = piVar42 + (int)puVar62;
              iVar46 = piVar48[(int)puVar43] * *piVar42;
            }
            iVar28 = *piVar15;
            pauVar19 = (undefined1 (*) [16])((uVar49 != 2) + 1);
            piVar16 = piVar10 + (int)puVar62;
            piVar15 = piVar15 + (int)puVar54;
            iVar46 = iVar28 * *piVar10 + iVar46;
          }
          iVar28 = *piVar15;
          pauVar19 = (undefined1 (*) [16])(*pauVar19 + 1);
          piVar10 = piVar16 + (int)puVar62;
          piVar15 = piVar15 + (int)puVar54;
          iVar46 = iVar28 * *piVar16 + iVar46;
          if (local_1d8 != pauVar19) goto LAB_00057a5c;
        }
        while( true ) {
          pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
          *param_1 = iVar46;
          puVar43 = puVar43 + (int)local_1d0;
          param_1 = param_1 + (int)puVar60;
          if (local_1ac == pauVar11) {
            return;
          }
          if (0 < (int)local_1d8) break;
LAB_00057ac4:
          iVar46 = 0;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_1ac) {
    puVar43 = (undefined1 *)0x0;
    pauVar11 = (undefined1 (*) [16])0x0;
    do {
      if (0 < (int)local_1bc) {
        puVar59 = (undefined1 *)0x0;
        pauVar19 = (undefined1 (*) [16])0x0;
        local_2f8 = (undefined1 (*) [16])(param_1 + (int)puVar43);
        do {
          if ((int)local_1d8 < 1) {
            iVar46 = 0;
          }
          else {
            uVar49 = (uint)local_1d8 & 3;
            iVar46 = 0;
            piVar15 = piVar42 + (int)puVar59;
            pauVar40 = (undefined1 (*) [16])0x0;
            piVar10 = piVar48;
            if (uVar49 != 0) {
              piVar16 = piVar48;
              if (uVar49 != 1) {
                if (uVar49 != 2) {
                  piVar15 = piVar15 + (int)local_16c;
                  piVar10 = piVar48 + (int)puVar54;
                  iVar46 = *piVar48 * piVar42[(int)puVar59];
                }
                iVar28 = *piVar15;
                pauVar40 = (undefined1 (*) [16])((uVar49 != 2) + 1);
                piVar15 = piVar15 + (int)local_16c;
                piVar16 = piVar10 + (int)puVar54;
                iVar46 = *piVar10 * iVar28 + iVar46;
              }
              iVar28 = *piVar15;
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 1);
              piVar15 = piVar15 + (int)local_16c;
              piVar10 = piVar16 + (int)puVar54;
              iVar46 = *piVar16 * iVar28 + iVar46;
              if (local_1d8 == pauVar40) goto LAB_00057800;
            }
            do {
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
              iVar46 = piVar10[(int)puVar54 * 3] * piVar15[(int)local_16c * 3] +
                       piVar10[(int)puVar54 * 2] * piVar15[(int)local_16c * 2] +
                       piVar10[(int)puVar54] * piVar15[(int)local_16c] +
                       *piVar10 * *piVar15 + iVar46;
              piVar10 = piVar10 + (int)puVar54 * 4;
              piVar15 = piVar15 + (int)local_16c * 4;
            } while (local_1d8 != pauVar40);
          }
LAB_00057800:
          pauVar19 = (undefined1 (*) [16])(*pauVar19 + 1);
          *(int *)local_2f8 = iVar46;
          puVar59 = puVar59 + (int)puVar62;
          local_2f8 = (undefined1 (*) [16])((int)local_2f8 + puVar60 * 4);
        } while (local_1bc != pauVar19);
      }
      pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
      puVar43 = puVar43 + (int)local_1a8;
      piVar48 = piVar48 + (int)local_1d0;
      if (local_1ac == pauVar11) {
        return;
      }
    } while( true );
  }
  return;
}
