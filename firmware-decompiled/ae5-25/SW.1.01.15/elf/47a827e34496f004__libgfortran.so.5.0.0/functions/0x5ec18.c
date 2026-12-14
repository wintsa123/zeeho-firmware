// 功能：实现 _gfortran_matmul_c4：中止执行流程或报告断言失败；调用 WARNING、undefined1、_gfortran_runtime_error、array、__assert_fail，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_0006170c，根据条件分支处理。
// 名称：_gfortran_matmul_c4
// 地址：0x5ec18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x00000330 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_matmul_c4(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                        undefined4 param_5,code *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  ulonglong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [12];
  undefined1 auVar34 [12];
  undefined1 auVar35 [12];
  undefined1 auVar36 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 *puVar46;
  char *pcVar47;
  uint uVar48;
  char *pcVar49;
  int iVar50;
  undefined8 *puVar51;
  undefined8 *puVar52;
  undefined1 (*pauVar53) [16];
  undefined1 (*pauVar54) [16];
  float *pfVar55;
  undefined1 (*pauVar56) [16];
  undefined4 *puVar57;
  undefined1 (*pauVar58) [16];
  undefined4 *puVar59;
  undefined8 *puVar60;
  undefined4 *puVar61;
  int iVar62;
  uint uVar63;
  undefined1 (*pauVar64) [16];
  Elf32_Ehdr *pEVar65;
  undefined8 *puVar66;
  float *pfVar67;
  int iVar68;
  undefined1 (*pauVar69) [16];
  uint uVar70;
  float *pfVar71;
  undefined4 *puVar72;
  undefined4 *puVar73;
  undefined8 *puVar74;
  float *pfVar75;
  undefined8 *puVar76;
  undefined4 *puVar77;
  float *pfVar78;
  int iVar79;
  undefined8 *puVar80;
  undefined4 *puVar81;
  undefined4 *puVar82;
  undefined8 *puVar83;
  undefined8 *puVar84;
  undefined4 *puVar85;
  undefined4 *puVar86;
  undefined8 *puVar87;
  undefined4 uVar88;
  undefined4 *puVar89;
  int iVar90;
  undefined8 *puVar91;
  int iVar92;
  int iVar93;
  undefined4 *puVar94;
  float *pfVar95;
  undefined4 ***pppuVar96;
  undefined4 ***pppuVar97;
  undefined8 *puVar98;
  int iVar99;
  float *pfVar100;
  float *pfVar101;
  bool bVar102;
  bool bVar103;
  char cVar104;
  longlong lVar105;
  uint in_fpscr;
  undefined1 in_q0 [16];
  undefined4 uVar107;
  undefined1 auVar106 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 uVar109;
  float fVar111;
  undefined1 in_q1 [16];
  undefined4 uVar112;
  float fVar113;
  undefined1 extraout_var_00 [12];
  undefined1 auVar108 [16];
  undefined1 auVar110 [12];
  float fVar114;
  float fVar130;
  float fVar131;
  undefined1 in_q2 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined8 uVar132;
  undefined1 auVar118 [16];
  float fVar133;
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar135 [12];
  undefined8 uVar134;
  undefined1 in_q3 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined8 uVar155;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  float fVar154;
  float fVar156;
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  float fVar232;
  undefined8 uVar157;
  undefined1 auVar158 [12];
  undefined1 in_q4 [16];
  undefined1 auVar159 [16];
  float fVar184;
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  float fVar185;
  undefined1 auVar167 [16];
  undefined1 auVar183 [12];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  float fVar200;
  undefined1 auVar187 [12];
  undefined8 uVar186;
  undefined1 auVar188 [12];
  undefined1 in_q5 [16];
  undefined1 auVar189 [16];
  undefined8 uVar201;
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined4 uVar205;
  undefined8 uVar202;
  undefined1 in_q6 [16];
  float fVar206;
  undefined4 uVar209;
  undefined8 uVar207;
  float fVar210;
  undefined1 auVar203 [16];
  undefined8 uVar208;
  undefined1 auVar204 [16];
  undefined4 uVar217;
  float fVar218;
  undefined1 in_q7 [16];
  undefined4 uVar219;
  undefined1 auVar211 [16];
  undefined4 uVar220;
  float fVar221;
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined8 uVar222;
  undefined1 in_q8 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined8 uVar225;
  undefined1 in_q9 [16];
  undefined1 in_q10 [16];
  undefined1 auVar226 [16];
  undefined1 in_q11 [16];
  undefined1 in_q12 [16];
  undefined8 uVar227;
  undefined1 in_q13 [16];
  undefined8 uVar228;
  undefined1 in_q14 [16];
  undefined8 uVar229;
  undefined1 in_q15 [16];
  undefined8 uVar231;
  undefined1 auVar230 [16];
  undefined4 **local_610;
  undefined4 *local_60c;
  undefined1 (*local_608) [16];
  undefined4 **local_604;
  undefined4 *local_600;
  undefined4 **local_5fc;
  undefined4 *local_5f8;
  int local_5f4;
  undefined4 **local_5f0;
  undefined4 local_5ec;
  undefined4 uStack_5e8;
  undefined1 (*local_5e0) [16];
  undefined4 *local_5d0;
  undefined1 (*local_5c0) [16];
  uint local_5bc;
  undefined4 *local_5b8;
  undefined4 *local_5b4;
  undefined4 *local_5b0;
  uint local_5ac;
  undefined4 *local_5a8;
  undefined4 *local_5a4;
  undefined4 *local_5a0;
  undefined4 *local_59c;
  int local_598;
  undefined4 *local_594;
  undefined1 (*local_590) [16];
  undefined4 *local_58c;
  uint local_588;
  int local_584;
  undefined4 *local_580;
  undefined4 *local_57c;
  undefined4 *local_578;
  int local_574;
  undefined4 *local_570;
  undefined4 *local_56c;
  undefined4 *local_568;
  int local_564;
  int local_560;
  undefined4 *local_55c;
  int local_558;
  int local_550;
  int local_548;
  int local_538;
  int local_518;
  int local_508;
  undefined1 *local_4f8;
  undefined1 (*local_4e8) [16];
  int local_4d8;
  int local_4c8;
  int local_338;
  void *local_328;
  undefined4 *local_324;
  undefined4 *local_2bc;
  undefined4 *local_2ac;
  undefined4 *local_2a0;
  undefined4 *local_29c;
  int local_298;
  undefined4 *local_290;
  undefined4 *local_28c;
  int local_278;
  int local_274;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  undefined4 *local_254;
  undefined4 local_250;
  undefined4 *local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_234;
  undefined4 *local_208;
  undefined4 *local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1d4;
  int local_1d0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_194;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  ulonglong local_d0;
  undefined8 local_c8;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c [2];
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_64 = in_q4._0_8_;
  uStack_5c = in_q4._8_8_;
  uStack_54 = in_q5._0_8_;
  uStack_4c = in_q5._8_8_;
  uStack_44 = in_q6._0_8_;
  uStack_3c = in_q6._8_8_;
  uStack_34 = in_q7._0_8_;
  uStack_2c = in_q7._8_8_;
  pppuVar96 = &local_610;
  pppuVar97 = &local_610;
  puVar89 = (undefined4 *)(int)*(char *)(param_2 + 4);
  auVar223._4_12_ = in_q4._4_12_;
  auVar223._0_4_ = param_5;
  local_5e0 = (undefined1 (*) [16])param_6;
  if (puVar89 == (undefined4 *)0x2) {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_0006170c;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_000613da;
    }
    if (DAT_000c49cc == 0) goto LAB_0005ec9a;
    if (*(char *)(param_3 + 4) != '\x01') goto LAB_00061a80;
    local_2bc = (undefined4 *)((param_1[8] + 1) - param_1[7]);
    if ((undefined4 *)((param_2[8] + 1) - param_2[7]) != local_2bc) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_2bc);
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_c4.c"
                    ,0x99a,"matmul_c4");
    }
    if (*param_1 == 0) {
      if (puVar89 == (undefined4 *)0x1) {
        in_q8._0_8_ = 1;
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_0006170c:
        iVar90 = param_3[0xb];
        iVar68 = (param_2[8] + 1) - param_2[7];
        iVar79 = param_3[10];
        param_1[8] = iVar68 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar68;
        param_1[10] = 0;
        param_1[0xb] = iVar90 - iVar79;
      }
LAB_000613da:
      uVar88 = _gfortran_size0(param_1);
      iVar79 = FUN_000229a8(uVar88,8);
      in_q1._4_12_ = extraout_var_00;
      in_q1._0_4_ = extraout_s4;
      auVar226._12_4_ = 0;
      auVar226._0_12_ = extraout_var;
      in_q0 = auVar226 << 0x20;
      iVar68 = param_2[8];
      iVar90 = param_2[7];
      puVar89 = (undefined4 *)(int)*(char *)(param_2 + 4);
      param_1[1] = 0;
      local_2bc = (undefined4 *)((iVar68 + 1) - iVar90);
      *param_1 = iVar79;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (puVar89 != (undefined4 *)0x1) {
LAB_00061a80:
          local_2bc = (undefined4 *)((param_2[8] + 1) - param_2[7]);
          puVar73 = (undefined4 *)((param_1[8] + 1) - param_1[7]);
          if (local_2bc != puVar73) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",puVar73,local_2bc)
            ;
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_0005eca4;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_0005ec9a:
      local_2bc = (undefined4 *)((param_2[8] + 1) - param_2[7]);
    }
  }
LAB_0005eca4:
  puVar73 = (undefined4 *)param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_290 = puVar73;
  }
  else {
    local_290 = (undefined4 *)param_1[9];
  }
  if (puVar89 == (undefined4 *)0x1) {
    puVar85 = (undefined4 *)param_2[6];
    local_2ac = puVar89;
    local_254 = puVar89;
  }
  else {
    puVar85 = (undefined4 *)param_2[6];
    local_2ac = local_2bc;
    local_254 = (undefined4 *)param_2[9];
    local_2bc = (undefined4 *)((param_2[0xb] + 1) - param_2[10]);
  }
  local_55c = (undefined4 *)((param_3[8] + 1) - param_3[7]);
  if (local_55c != local_2bc) {
    puVar82 = local_55c;
    if ((int)local_55c < 1) {
      puVar82 = local_2bc;
    }
    if (0 < (int)puVar82) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,local_55c,local_2bc);
    }
  }
  if ((undefined4 *)(int)*(char *)(param_3 + 4) == (undefined4 *)0x1) {
    puVar82 = (undefined4 *)param_3[6];
    local_2a0 = (undefined4 *)(int)*(char *)(param_3 + 4);
    local_28c = (undefined4 *)0x100;
  }
  else {
    local_55c = (undefined4 *)param_3[9];
    puVar82 = (undefined4 *)param_3[6];
    local_2a0 = (undefined4 *)((param_3[0xb] + 1) - param_3[10]);
    local_28c = local_55c;
  }
  local_608 = (undefined1 (*) [16])*param_2;
  local_600 = (undefined4 *)*param_3;
  local_5f4 = *param_1;
  bVar102 = puVar73 == (undefined4 *)0x1;
  local_29c = local_600;
  local_5bc = local_5f4;
  if (param_4 != 0 && bVar102) {
    if ((puVar85 != (undefined4 *)0x1 && local_254 != (undefined4 *)0x1) ||
       (local_28c != (undefined4 *)0x1 && puVar82 != (undefined4 *)0x1)) goto LAB_0005ed50;
    auVar211._0_12_ = in_q3._0_12_;
    auVar211._12_4_ = local_2ac;
    auVar204._4_12_ = auVar211._4_12_;
    auVar204._0_4_ = local_2bc;
    auVar216._0_8_ = auVar204._0_8_;
    auVar216._8_4_ = (float)VectorSignedToFloat(auVar223._0_4_,(byte)(in_fpscr >> 0x16) & 3);
    auVar216._12_4_ = local_2ac;
    auVar212._12_4_ = in_q1._12_4_;
    auVar212._0_8_ = in_q1._0_8_;
    auVar212._8_4_ = local_2a0;
    fVar200 = (float)VectorSignedToFloat(local_2ac,(byte)(in_fpscr >> 0x16) & 3);
    auVar183._4_8_ = in_q0._8_8_;
    auVar183._0_4_ = fVar200;
    in_q0._0_12_ = auVar183 << 0x20;
    in_q0._12_4_ = (float)VectorSignedToFloat(local_2bc,(byte)(in_fpscr >> 0x16) & 3);
    in_q3._8_8_ = auVar216._8_8_;
    in_q3._4_4_ = auVar216._8_4_ * auVar216._8_4_;
    in_q3._0_4_ = (float)local_2bc;
    auVar224._4_12_ = auVar212._4_12_;
    auVar224._0_4_ = fVar200 * in_q0._12_4_;
    auVar106._0_12_ = auVar224._0_12_;
    auVar106._12_4_ = (float)VectorSignedToFloat(local_2a0,(byte)(in_fpscr >> 0x16) & 3);
    in_q1._8_8_ = auVar106._8_8_;
    in_q1._4_4_ = in_q3._4_4_ * auVar216._8_4_;
    in_q1._0_4_ = auVar224._0_4_;
    in_q2._0_4_ = auVar224._0_4_ * auVar106._12_4_;
    if (in_q1._4_4_ < in_q2._0_4_) {
      local_7c = local_28c;
      if (puVar82 != (undefined4 *)0x1) {
        local_7c = puVar82;
      }
      local_80 = local_254;
      if (puVar85 != (undefined4 *)0x1) {
        local_80 = puVar85;
      }
      local_8c = local_2a0;
      local_90 = local_2ac;
      puVar57 = local_80;
      if (0 < (int)local_80) {
        puVar57 = local_7c;
      }
      local_88 = local_2bc;
      local_78 = 0x3f800000;
      local_84 = local_290;
      local_74 = 0;
      local_70 = 0;
      local_55c = local_6c;
      local_6c[0] = 0;
      if (0 < (int)puVar57) {
        bVar103 = local_290 == (undefined4 *)0x0;
        puVar57 = local_290;
        if (0 < (int)local_290) {
          puVar57 = (undefined4 *)((int)local_2ac + -1);
          bVar103 = local_2ac == (undefined4 *)0x1;
        }
        if (!bVar103 && (int)puVar57 < 0 == (0 < (int)local_290 && SBORROW4((int)local_2ac,1))) {
          puVar57 = local_2a0;
          if (1 < (int)local_2a0) {
            puVar57 = local_2bc;
          }
          if (1 < (int)puVar57) {
            if (local_5e0 == (undefined1 (*) [16])0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_c4.c"
                            ,0xa3c,"matmul_c4");
            }
            if ((param_4 & 2) == 0) {
              if (puVar85 == (undefined4 *)0x1) {
                pcVar47 = "N";
              }
              else {
                pcVar47 = "T";
              }
            }
            else {
              pcVar47 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (puVar82 == (undefined4 *)0x1) {
                pcVar49 = "N";
              }
              else {
                pcVar49 = "T";
              }
            }
            else {
              pcVar49 = "C";
            }
            local_5f0 = &local_84;
            local_5f8 = &local_70;
            local_5fc = &local_7c;
            local_604 = &local_80;
            local_60c = &local_78;
            local_5ec = 1;
            uStack_5e8 = 1;
            local_610 = &local_88;
            (*(code *)local_5e0)(pcVar47,pcVar49,&local_90,&local_8c);
            return;
          }
        }
      }
    }
  }
  if (bVar102 && puVar85 == (undefined4 *)0x1) {
    if (puVar82 == (undefined4 *)0x1) {
      local_298 = local_5f4 + ((int)local_290 + 1) * -8;
      if (0 < (int)local_2a0) {
        puVar89 = (undefined4 *)(local_298 + 8 + ((int)local_290 + (int)local_2ac) * 8);
        iVar79 = 1;
        do {
          if (0 < (int)local_2ac) {
            puVar85 = puVar89 + (int)local_2ac * -2;
            uVar70 = ((int)local_2ac * 8 - 8U >> 3) + 1 & 3;
            puVar73 = puVar85;
            if (uVar70 != 0) {
              if (uVar70 != 1) {
                if (uVar70 != 2) {
                  *puVar85 = 0;
                  puVar73 = puVar85 + 2;
                  puVar85[1] = 0;
                }
                *puVar73 = 0;
                puVar85 = puVar73 + 2;
                puVar73[1] = 0;
              }
              *puVar85 = 0;
              puVar85[1] = 0;
              puVar73 = puVar85 + 2;
              if (puVar85 + 2 == puVar89) goto LAB_0005effc;
            }
            do {
              *puVar73 = 0;
              puVar85 = puVar73 + 8;
              puVar73[1] = 0;
              puVar73[2] = 0;
              puVar73[3] = 0;
              puVar73[4] = 0;
              puVar73[5] = 0;
              puVar73[6] = 0;
              puVar73[7] = 0;
              puVar73 = puVar85;
            } while (puVar85 != puVar89);
          }
LAB_0005effc:
          iVar79 = iVar79 + 1;
          puVar89 = puVar89 + ((int)local_290 + 1) * 2 + -2;
        } while (iVar79 != (int)local_2a0 + 1);
      }
      if (local_2a0 == (undefined4 *)0x0 ||
          (local_2bc == (undefined4 *)0x0 || local_2ac == (undefined4 *)0x0)) {
        return;
      }
      puVar89 = local_254;
      if (local_254 == (undefined4 *)0x1) {
        puVar89 = local_290;
      }
      pEVar65 = (Elf32_Ehdr *)(local_28c + (int)puVar89 * 0x40);
      if (0xffff < (int)pEVar65) {
        pEVar65 = &Elf32_Ehdr_00010000;
      }
      local_328 = malloc((int)pEVar65 << 3);
      if (0 < (int)local_2a0) {
        iVar79 = (int)local_28c + 1;
        local_260 = (int)local_28c * 0x20;
        local_1f0 = iVar79 * 8;
        local_274 = (int)local_28c << 2;
        local_1d4 = (int)local_28c << 1;
        local_23c = (int)local_28c * 8;
        local_1d0 = (int)local_290 * 0x200;
        local_204 = local_29c + iVar79 * -2 + (int)local_28c * 4 + 2;
        local_324 = local_29c + iVar79 * -2;
        local_200 = (int)local_290 * 0x3ffffffe;
        local_208 = local_29c + iVar79 * -2 + (int)local_28c * 8 + 2;
        local_1f4 = local_298 + (int)local_290 * 0x10 + 8;
        local_248 = (int)local_608 + ((int)local_254 + 1) * -8;
        local_1fc = (int)local_290 * 3;
        local_1b4 = (int)local_290 * -0x200;
        local_1a8 = (int)local_28c * -8;
        local_1b8 = (int)local_28c << 0xc;
        local_1b0 = (int)local_28c << 9;
        local_1bc = (int)local_254 << 8;
        local_278 = (int)local_254 << 1;
        local_1ac = (int)local_290 << 0xc;
        local_264 = (int)local_254 << 4;
        local_26c = (int)local_290 << 5;
        local_268 = (int)local_290 << 2;
        local_234 = (int)local_290 << 3;
        local_24c = local_290;
        local_194 = (int)local_2a0 + 1;
        local_240 = (int)local_28c << 1;
        local_1f8 = (int)local_28c << 2;
        local_250 = 1;
        pppuVar96 = &local_610;
        do {
          uVar70 = *(int *)((int)pppuVar96 + 0x47c) - *(int *)((int)pppuVar96 + 0x3c0);
          if (0x1ff < (int)uVar70) {
            uVar70 = 0x200;
          }
          uVar48 = uVar70 & 3;
          if (-1 < (int)-uVar70) {
            uVar48 = -(-uVar70 & 3);
          }
          *(uint *)((int)pppuVar96 + 0x444) = uVar70;
          *(uint *)((int)pppuVar96 + 0x42c) = uVar70 - uVar48;
          if (0 < *(int *)((int)pppuVar96 + 0x354)) {
            iVar79 = *(int *)((int)pppuVar96 + 0x42c) + *(int *)((int)pppuVar96 + 0x3c0);
            *(int *)((int)pppuVar96 + 0x438) = iVar79;
            *(int *)((int)pppuVar96 + 0x390) =
                 (*(int *)((int)pppuVar96 + 0x380) + *(int *)((int)pppuVar96 + 0x414) +
                 *(int *)((int)pppuVar96 + 0x410)) * 8;
            *(undefined4 *)((int)pppuVar96 + 0x478) = 0x1fffff00;
            *(int *)((int)pppuVar96 + 0x428) = *(int *)((int)pppuVar96 + 0x380) * iVar79;
            *(int *)((int)pppuVar96 + 0x46c) = *(int *)((int)pppuVar96 + 900) * iVar79;
            *(int *)((int)pppuVar96 + 0x38c) =
                 (*(int *)((int)pppuVar96 + 0x410) + *(int *)((int)pppuVar96 + 0x414)) * 8;
            *(int *)((int)pppuVar96 + 0x3f8) =
                 *(int *)((int)pppuVar96 + 0x408) + *(int *)((int)pppuVar96 + 0x468);
            *(int *)((int)pppuVar96 + 0x3f4) = *(int *)((int)pppuVar96 + 0x408);
            *(int *)((int)pppuVar96 + 0x400) =
                 *(int *)((int)pppuVar96 + 0x40c) + *(int *)((int)pppuVar96 + 0x468);
            *(int *)((int)pppuVar96 + 0x3f0) =
                 *(int *)((int)pppuVar96 + 0x374) +
                 ((*(int *)((int)pppuVar96 + 900) * iVar79 + 1) * 8 -
                 *(int *)((int)pppuVar96 + 0x420));
            *(int *)((int)pppuVar96 + 0x474) = *(int *)((int)pppuVar96 + 0x354) + 1;
            *(undefined4 *)((int)pppuVar96 + 0x404) = *(undefined4 *)((int)pppuVar96 + 0x3bc);
            *(undefined4 *)((int)pppuVar96 + 0x3cc) = *(undefined4 *)((int)pppuVar96 + 0x398);
            *(int *)((int)pppuVar96 + 0x3fc) = *(int *)((int)pppuVar96 + 0x40c);
            *(undefined4 *)((int)pppuVar96 + 0x2e0) = 1;
            do {
              uVar70 = *(int *)((int)pppuVar96 + 0x474) - *(int *)((int)pppuVar96 + 0x2e0);
              if (0xff < (int)uVar70) {
                uVar70 = 0x100;
              }
              uVar48 = uVar70 & 1;
              *(uint *)((int)pppuVar96 + 0x318) = uVar70;
              if ((int)uVar70 < 0) {
                uVar48 = -uVar48;
              }
              *(uint *)((int)pppuVar96 + 0x430) = uVar70 - uVar48;
              if (0 < *(int *)((int)pppuVar96 + 0x364)) {
                iVar79 = *(int *)((int)pppuVar96 + 0x2e0);
                uVar70 = *(uint *)((int)pppuVar96 + 0x318);
                iVar90 = *(int *)((int)pppuVar96 + 0x3bc) * (iVar79 + -1 + uVar70);
                *(uint *)((int)pppuVar96 + 0x324) = uVar70 & 0xfffffffc;
                *(int *)((int)pppuVar96 + 0x424) = iVar90;
                *(uint *)((int)pppuVar96 + 0x434) =
                     *(int *)((int)pppuVar96 + 0x2e8) + (uVar70 + 0x1fffffff) * 8;
                *(uint *)((int)pppuVar96 + 0x338) = (uVar70 >> 2) << 5;
                *(uint *)((int)pppuVar96 + 0x368) = uVar70 & 0xfffffffe;
                *(uint *)((int)pppuVar96 + 0x3e4) = (uVar70 >> 1) << 4;
                *(int *)((int)pppuVar96 + 0x33c) = *(int *)((int)pppuVar96 + 0x324) + iVar79;
                *(uint *)((int)pppuVar96 + 0x388) = (uVar70 & 0xfffffffe) + iVar79;
                *(int *)((int)pppuVar96 + 0x448) = *(int *)((int)pppuVar96 + 0x430) + iVar79;
                *(int *)((int)pppuVar96 + 0x450) = *(int *)((int)pppuVar96 + 0x3c8) + iVar90 * 8;
                *(int *)((int)pppuVar96 + 0x44c) = *(int *)((int)pppuVar96 + 0x430) + iVar79 + -1;
                *(uint *)((int)pppuVar96 + 0x36c) = uVar70 + iVar79;
                *(int *)((int)pppuVar96 + 0x394) = *(int *)((int)pppuVar96 + 0x438) + -1;
                *(int *)((int)pppuVar96 + 0x470) = *(int *)((int)pppuVar96 + 0x364) + 1;
                *(int *)((int)pppuVar96 + 0x340) = *(int *)((int)pppuVar96 + 0x478) - iVar79;
                *(undefined4 *)((int)pppuVar96 + 0x3ec) = *(undefined4 *)((int)pppuVar96 + 0x41c);
                *(undefined4 *)((int)pppuVar96 + 0x348) = 1;
                do {
                  uVar70 = *(int *)((int)pppuVar96 + 0x470) - *(int *)((int)pppuVar96 + 0x348);
                  if (0xff < (int)uVar70) {
                    uVar70 = 0x100;
                  }
                  uVar48 = uVar70 & 1;
                  *(uint *)((int)pppuVar96 + 0x358) = uVar70;
                  if ((int)uVar70 < 0) {
                    uVar48 = -uVar48;
                  }
                  *(uint *)((int)pppuVar96 + 0x60) = uVar70 - uVar48;
                  if (*(int *)((int)pppuVar96 + 0x2e0) <= *(int *)((int)pppuVar96 + 0x44c)) {
                    uVar70 = *(uint *)((int)pppuVar96 + 0x348);
                    iVar79 = *(int *)((int)pppuVar96 + 0x358);
                    puVar87 = *(undefined8 **)((int)pppuVar96 + 0x2e8);
                    iVar90 = *(int *)((int)pppuVar96 + 0x3c8);
                    *(uint *)((int)pppuVar96 + 0x40) =
                         iVar90 + (*(int *)((int)pppuVar96 + 0x3cc) + 0x1fffffff + uVar70 + iVar79)
                                  * 8;
                    *(uint *)((int)pppuVar96 + 0x70) =
                         (~uVar70 + *(int *)((int)pppuVar96 + 0x60) + uVar70 & 0xfffffffe) + uVar70;
                    *(uint *)((int)pppuVar96 + 100) = *(int *)((int)pppuVar96 + 0x60) + uVar70 + -1;
                    *(uint *)((int)pppuVar96 + 0x68) =
                         (~*(uint *)((int)pppuVar96 + 0x2e0) + *(int *)((int)pppuVar96 + 0x448) &
                         0xfffffffe) + 3;
                    *(uint *)((int)pppuVar96 + 0x30) =
                         iVar90 + (uVar70 + *(int *)((int)pppuVar96 + 0x404) + iVar79) * 8;
                    *(undefined8 **)((int)pppuVar96 + 0x58) = puVar87 + iVar79 * 0x100 + -0x100;
                    *(int *)((int)pppuVar96 + 0x6c) = iVar79 * -8 + 8;
                    *(int *)((int)pppuVar96 + 0x74) = iVar90 + 0x10;
                    *(undefined4 *)((int)pppuVar96 + 0x54) = *(undefined4 *)((int)pppuVar96 + 0x3cc)
                    ;
                    *(undefined4 *)((int)pppuVar96 + 0x5c) = 1;
                    do {
                      uVar208 = in_q13._0_8_;
                      in_q1._0_8_ = in_q2._0_8_;
                      if (*(int *)((int)pppuVar96 + 0x348) <= *(int *)((int)pppuVar96 + 100)) {
                        puVar66 = (undefined8 *)
                                  (*(int *)((int)pppuVar96 + 0x74) +
                                  (*(int *)((int)pppuVar96 + 0x70) + *(int *)((int)pppuVar96 + 0x54)
                                  ) * 8);
                        puVar52 = (undefined8 *)
                                  (*(int *)((int)pppuVar96 + 0x6c) + *(int *)((int)pppuVar96 + 0x40)
                                  );
                        puVar51 = puVar87 + 0x100;
                        puVar60 = (undefined8 *)
                                  (*(int *)((int)pppuVar96 + 0x6c) + *(int *)((int)pppuVar96 + 0x30)
                                  );
                        uVar70 = ((uint)((int)puVar66 + (-0x10 - (int)puVar52)) >> 4) + 1 & 3;
                        puVar76 = puVar87;
                        if (uVar70 != 0) {
                          if (uVar70 != 1) {
                            if (uVar70 != 2) {
                              puVar83 = puVar60 + -1;
                              in_q11._8_8_ = *puVar52;
                              puVar91 = puVar52 + 1;
                              puVar52 = puVar52 + 2;
                              puVar76 = puVar87 + 0x200;
                              in_q1._0_8_ = *puVar60;
                              puVar60 = puVar60 + 2;
                              uVar208 = *puVar91;
                              uVar225 = *puVar83;
                              puVar87[1] = in_q11._8_8_;
                              *puVar87 = uVar225;
                              puVar87[0x101] = uVar208;
                              *puVar51 = in_q1._0_8_;
                              puVar51 = puVar87 + 0x300;
                            }
                            puVar91 = puVar60 + -1;
                            in_q15._0_8_ = *puVar52;
                            puVar83 = puVar52 + 1;
                            puVar52 = puVar52 + 2;
                            in_q14._8_8_ = *puVar60;
                            puVar60 = puVar60 + 2;
                            in_q12._8_8_ = *puVar83;
                            in_q13._8_8_ = *puVar91;
                            in_q13._0_8_ = uVar208;
                            puVar76[1] = in_q15._0_8_;
                            *puVar76 = in_q13._8_8_;
                            puVar76 = puVar76 + 0x200;
                            puVar51[1] = in_q12._8_8_;
                            *puVar51 = in_q14._8_8_;
                            puVar51 = puVar51 + 0x200;
                          }
                          puVar83 = puVar60 + -1;
                          uVar225 = *puVar52;
                          puVar91 = puVar52 + 1;
                          puVar52 = puVar52 + 2;
                          uVar208 = *puVar60;
                          puVar60 = puVar60 + 2;
                          in_q2._8_8_ = *puVar91;
                          in_q2._0_8_ = in_q1._0_8_;
                          in_q9._0_8_ = *puVar83;
                          puVar76[1] = uVar225;
                          *puVar76 = in_q9._0_8_;
                          puVar51[1] = in_q2._8_8_;
                          *puVar51 = uVar208;
                          puVar76 = puVar76 + 0x200;
                          puVar51 = puVar51 + 0x200;
                          if (puVar52 == puVar66) goto LAB_0005f4f4;
                        }
                        do {
                          uVar208 = *puVar52;
                          in_q15._8_8_ = puVar52[1];
                          puVar74 = puVar60 + 2;
                          in_q5._0_8_ = puVar52[2];
                          puVar83 = puVar52 + 5;
                          uVar228 = puVar60[1];
                          puVar80 = puVar52 + 6;
                          in_q1._0_8_ = puVar60[3];
                          puVar98 = puVar60 + 5;
                          in_q12._0_8_ = puVar52[3];
                          puVar91 = puVar60 + 6;
                          in_q11._0_8_ = puVar52[4];
                          puVar84 = puVar52 + 7;
                          puVar52 = puVar52 + 8;
                          in_q3._0_8_ = puVar60[-1];
                          uVar225 = puVar60[4];
                          in_q10._8_8_ = *puVar83;
                          in_q9._8_8_ = *puVar80;
                          auVar223._0_8_ = *puVar60;
                          puVar60 = puVar60 + 8;
                          in_q3._8_8_ = *puVar74;
                          in_q10._0_8_ = *puVar98;
                          in_q8._8_8_ = *puVar91;
                          in_q8._0_8_ = *puVar84;
                          puVar76[1] = uVar208;
                          *puVar76 = in_q3._0_8_;
                          puVar51[1] = in_q15._8_8_;
                          *puVar51 = auVar223._0_8_;
                          puVar76[0x201] = in_q5._0_8_;
                          puVar76[0x200] = uVar228;
                          puVar51[0x200] = in_q3._8_8_;
                          puVar51[0x201] = in_q12._0_8_;
                          puVar76[0x400] = in_q1._0_8_;
                          puVar76[0x401] = in_q11._0_8_;
                          puVar51[0x400] = uVar225;
                          puVar51[0x401] = in_q10._8_8_;
                          puVar76[0x601] = in_q9._8_8_;
                          puVar76[0x600] = in_q10._0_8_;
                          puVar51[0x600] = in_q8._8_8_;
                          puVar51[0x601] = in_q8._0_8_;
                          puVar76 = puVar76 + 0x800;
                          puVar51 = puVar51 + 0x800;
                        } while (puVar52 != puVar66);
                      }
LAB_0005f4f4:
                      if (*(int *)((int)pppuVar96 + 0x60) < *(int *)((int)pppuVar96 + 0x358)) {
                        puVar76 = *(undefined8 **)((int)pppuVar96 + 0x58);
                        auVar223._8_8_ = **(undefined8 **)((int)pppuVar96 + 0x40);
                        in_q5._8_8_ = *(undefined8 *)(*(int *)((int)pppuVar96 + 0x30) + -8);
                        puVar76[1] = auVar223._8_8_;
                        *puVar76 = in_q5._8_8_;
                      }
                      puVar87 = puVar87 + 2;
                      iVar79 = *(int *)((int)pppuVar96 + 0x5c);
                      *(int *)((int)pppuVar96 + 0x58) = *(int *)((int)pppuVar96 + 0x58) + 0x10;
                      *(int *)((int)pppuVar96 + 0x5c) = iVar79 + 2;
                      *(int *)((int)pppuVar96 + 0x30) =
                           *(int *)((int)pppuVar96 + 0x30) + *(int *)((int)pppuVar96 + 0x3ac);
                      *(int *)((int)pppuVar96 + 0x40) =
                           *(int *)((int)pppuVar96 + 0x40) + *(int *)((int)pppuVar96 + 0x3ac);
                      *(int *)((int)pppuVar96 + 0x54) =
                           *(int *)((int)pppuVar96 + 0x54) + *(int *)((int)pppuVar96 + 0x398);
                    } while (iVar79 + 2 != *(int *)((int)pppuVar96 + 0x68));
                  }
                  uVar225 = in_q15._0_8_;
                  in_q1._0_8_ = in_q2._0_8_;
                  uVar208 = in_q14._0_8_;
                  uVar228 = in_q3._0_8_;
                  uVar227 = in_q13._0_8_;
                  if (*(int *)((int)pppuVar96 + 0x430) < *(int *)((int)pppuVar96 + 0x318)) {
                    iVar79 = *(int *)((int)pppuVar96 + 0x348);
                    uVar70 = *(uint *)((int)pppuVar96 + 0x358);
                    if (iVar79 <= (int)(uVar70 + iVar79 + -1)) {
                      if (uVar70 == 1) {
                        iVar79 = *(int *)((int)pppuVar96 + 0x348);
                      }
                      else {
                        puVar87 = *(undefined8 **)((int)pppuVar96 + 0x434);
                        pauVar69 = (undefined1 (*) [16])
                                   (*(int *)((int)pppuVar96 + 0x450) + iVar79 * 8);
                        pauVar53 = pauVar69 + (uVar70 >> 1);
                        uVar70 = ((uVar70 >> 1) * 0x10 - 0x10 >> 4) + 1 & 3;
                        if (uVar70 == 0) goto LAB_0006208c;
                        if (uVar70 != 1) {
                          if (uVar70 != 2) {
                            auVar226 = *pauVar69;
                            pauVar69 = pauVar69 + 1;
                            puVar76 = *(undefined8 **)((int)pppuVar96 + 0x434);
                            in_q1._0_8_ = auVar226._0_8_;
                            puVar87 = puVar76 + 0x200;
                            in_q14._0_8_ = in_q1._0_8_;
                            uVar208 = auVar226._8_8_;
                            *puVar76 = in_q1._0_8_;
                            in_q11._8_8_ = uVar208;
                            puVar76[0x100] = uVar208;
                          }
                          puVar76 = puVar87 + 0x100;
                          auVar226 = *pauVar69;
                          pauVar69 = pauVar69 + 1;
                          uVar227 = auVar226._0_8_;
                          in_q1._0_8_ = auVar226._8_8_;
                          in_q2._0_8_ = in_q1._0_8_;
                          *puVar87 = uVar227;
                          puVar87 = puVar87 + 0x200;
                          *puVar76 = in_q1._0_8_;
                        }
                        puVar76 = puVar87 + 0x100;
                        in_q15 = *pauVar69;
                        in_q12._8_8_ = in_q15._0_8_;
                        in_q13._8_8_ = in_q15._8_8_;
                        in_q13._0_8_ = uVar227;
                        *puVar87 = in_q15._0_8_;
                        puVar87 = puVar87 + 0x200;
                        *puVar76 = in_q15._8_8_;
                        pauVar69 = pauVar69 + 1;
                        while( true ) {
                          uVar225 = in_q15._0_8_;
                          in_q1._0_8_ = in_q2._0_8_;
                          uVar208 = in_q14._0_8_;
                          if (pauVar69 == pauVar53) break;
LAB_0006208c:
                          puVar66 = puVar87 + 0x100;
                          auVar223 = *pauVar69;
                          puVar52 = puVar87 + 0x200;
                          puVar60 = puVar87 + 0x300;
                          uVar228 = auVar223._0_8_;
                          puVar91 = puVar87 + 0x400;
                          in_q14._8_8_ = uVar228;
                          in_q14._0_8_ = uVar208;
                          puVar83 = puVar87 + 0x500;
                          puVar76 = puVar87 + 0x600;
                          puVar51 = puVar87 + 0x700;
                          *puVar87 = uVar228;
                          puVar87 = puVar87 + 0x800;
                          *puVar66 = auVar223._8_8_;
                          uVar208 = SUB168(pauVar69[1],0);
                          in_q2._8_8_ = uVar208;
                          in_q2._0_8_ = in_q1._0_8_;
                          in_q1._0_8_ = SUB168(pauVar69[1],8);
                          *puVar52 = uVar208;
                          in_q9._0_8_ = in_q1._0_8_;
                          *puVar60 = in_q1._0_8_;
                          in_q3 = pauVar69[2];
                          in_q15._8_8_ = in_q3._0_8_;
                          in_q15._0_8_ = uVar225;
                          *puVar91 = in_q3._0_8_;
                          in_q5._0_8_ = in_q3._8_8_;
                          *puVar83 = in_q3._8_8_;
                          auVar223 = pauVar69[3];
                          *puVar76 = auVar223._0_8_;
                          *puVar51 = auVar223._8_8_;
                          pauVar69 = pauVar69 + 4;
                        }
                        uVar228 = in_q3._0_8_;
                        uVar70 = *(uint *)((int)pppuVar96 + 0x358) & 0xfffffffe;
                        iVar79 = uVar70 + *(int *)((int)pppuVar96 + 0x348);
                        if (*(uint *)((int)pppuVar96 + 0x358) == uVar70) goto LAB_0005f55c;
                      }
                      in_q3._8_8_ = *(undefined8 *)
                                     (*(int *)((int)pppuVar96 + 0x3c8) +
                                     (iVar79 + *(int *)((int)pppuVar96 + 0x424)) * 8);
                      in_q3._0_8_ = uVar228;
                      *(undefined8 *)
                       (*(int *)((int)pppuVar96 + 0x2e8) +
                        (*(int *)((int)pppuVar96 + 0x318) +
                        (iVar79 - *(int *)((int)pppuVar96 + 0x348)) * 0x100) * 8 + -8) = in_q3._8_8_
                      ;
                    }
                  }
LAB_0005f55c:
                  uVar48 = *(uint *)((int)pppuVar96 + 0x358);
                  uVar70 = uVar48 & 3;
                  if (-1 < (int)-uVar48) {
                    uVar70 = -(-uVar48 & 3);
                  }
                  *(uint *)((int)pppuVar96 + 0x37c) = uVar48 - uVar70;
                  if (*(int *)((int)pppuVar96 + 0x3c0) <= *(int *)((int)pppuVar96 + 0x394)) {
                    uVar70 = *(uint *)((int)pppuVar96 + 0x348);
                    iVar79 = *(int *)((int)pppuVar96 + 0x37c) + uVar70;
                    *(int *)((int)pppuVar96 + 0x308) =
                         *(int *)((int)pppuVar96 + 0x3d0) - *(int *)((int)pppuVar96 + 900);
                    *(uint *)((int)pppuVar96 + 1000) =
                         ((*(int *)((int)pppuVar96 + 0x358) * 0x1fffffff - uVar70) + iVar79) * 8;
                    *(int *)((int)pppuVar96 + 0x3a0) = iVar79 + -1;
                    *(uint *)((int)pppuVar96 + 0x3b8) =
                         (~uVar70 + iVar79 & 0xfffffffc) + *(int *)((int)pppuVar96 + 0x348);
                    *(int *)((int)pppuVar96 + 0x35c) =
                         *(int *)((int)pppuVar96 + 0x378) +
                         (*(int *)((int)pppuVar96 + 0x380) + *(int *)((int)pppuVar96 + 0x3c4) +
                         iVar79) * 8;
                    *(uint *)((int)pppuVar96 + 0x3e0) =
                         *(int *)((int)pppuVar96 + 0x2e8) + (iVar79 - uVar70) * 0x800;
                    *(uint *)((int)pppuVar96 + 0x344) =
                         *(int *)((int)pppuVar96 + 0x378) +
                         (uVar70 + *(int *)((int)pppuVar96 + 0x3c4) +
                         *(int *)((int)pppuVar96 + 0x358)) * 8;
                    *(int *)((int)pppuVar96 + 0x310) =
                         *(int *)((int)pppuVar96 + 0x308) + *(int *)((int)pppuVar96 + 0x43c);
                    *(uint *)((int)pppuVar96 + 0x3d8) = ((1 - uVar70) + iVar79) * 0x100;
                    *(int *)((int)pppuVar96 + 0x3b4) = *(int *)((int)pppuVar96 + 0x358) * -8;
                    *(undefined4 *)((int)pppuVar96 + 0x350) =
                         *(undefined4 *)((int)pppuVar96 + 0x3ec);
                    *(int *)((int)pppuVar96 + 0x328) = *(int *)((int)pppuVar96 + 0x318) + -1;
                    *(undefined4 *)((int)pppuVar96 + 0x334) =
                         *(undefined4 *)((int)pppuVar96 + 0x400);
                    *(undefined4 *)((int)pppuVar96 + 0x330) =
                         *(undefined4 *)((int)pppuVar96 + 0x3fc);
                    *(undefined4 *)((int)pppuVar96 + 800) = *(undefined4 *)((int)pppuVar96 + 0x3f8);
                    *(undefined4 *)((int)pppuVar96 + 0x31c) =
                         *(undefined4 *)((int)pppuVar96 + 0x3f4);
                    *(undefined4 *)((int)pppuVar96 + 0x314) =
                         *(undefined4 *)((int)pppuVar96 + 0x418);
                    *(undefined4 *)((int)pppuVar96 + 0x30c) =
                         *(undefined4 *)((int)pppuVar96 + 0x3d0);
                    *(undefined4 *)((int)pppuVar96 + 0x34c) =
                         *(undefined4 *)((int)pppuVar96 + 0x3c4);
                    *(undefined4 *)((int)pppuVar96 + 0x360) =
                         *(undefined4 *)((int)pppuVar96 + 0x3c0);
                    do {
                      if (*(int *)((int)pppuVar96 + 0x348) <= *(int *)((int)pppuVar96 + 0x3a0)) {
                        puVar82 = *(undefined4 **)((int)pppuVar96 + 0x350);
                        iVar79 = *(int *)((int)pppuVar96 + 0x36c) + -1;
                        *(int *)((int)pppuVar96 + 0x32c) =
                             *(int *)((int)pppuVar96 + 0x378) + 0x20 +
                             (*(int *)((int)pppuVar96 + 0x3b8) + *(int *)((int)pppuVar96 + 0x34c)) *
                             8;
                        *(int *)((int)pppuVar96 + 0x2e4) = *(int *)((int)pppuVar96 + 0x2e8) + 0x1800
                        ;
                        *(undefined4 *)((int)pppuVar96 + 0x2dc) = 0x100;
                        puVar89 = (undefined4 *)((int)puVar82 + *(int *)((int)pppuVar96 + 0x390));
                        puVar73 = (undefined4 *)((int)puVar82 + *(int *)((int)pppuVar96 + 0x38c));
                        puVar85 = (undefined4 *)
                                  (*(int *)((int)pppuVar96 + 0x344) +
                                  *(int *)((int)pppuVar96 + 0x3b4));
                        do {
                          auVar12._4_8_ = in_q2._8_8_;
                          auVar12._0_4_ = *puVar85;
                          auVar115._0_12_ = auVar12 << 0x20;
                          auVar115._12_4_ = puVar85[1];
                          auVar159._12_4_ = puVar85[2];
                          auVar189._4_4_ = puVar85[3];
                          auVar189._12_4_ = *puVar82;
                          uVar205 = puVar82[1];
                          uVar209 = puVar82[2];
                          uVar217 = puVar82[3];
                          uVar219 = *puVar73;
                          auVar136._0_12_ = in_q3._0_12_;
                          auVar136._12_4_ = puVar73[1];
                          uVar88 = puVar73[2];
                          uVar107 = puVar73[3];
                          auVar137._8_8_ = auVar136._8_8_;
                          auVar137._4_4_ = *puVar89;
                          uVar109 = puVar89[1];
                          uVar112 = puVar89[2];
                          auVar159._4_4_ = puVar89[3];
                          *(undefined4 *)((int)pppuVar96 + 0x2d8) = *puVar85;
                          *(undefined4 *)((int)pppuVar96 + 0xc4) = auVar115._12_4_;
                          *(undefined4 *)((int)pppuVar96 + 0xc0) = auVar159._12_4_;
                          *(undefined4 *)((int)pppuVar96 + 0xbc) = auVar189._4_4_;
                          *(undefined4 *)((int)pppuVar96 + 0xb8) = auVar189._12_4_;
                          *(undefined4 *)((int)pppuVar96 + 0xb4) = uVar205;
                          *(undefined4 *)((int)pppuVar96 + 0xb0) = uVar209;
                          *(undefined4 *)((int)pppuVar96 + 0xac) = uVar217;
                          *(undefined4 *)((int)pppuVar96 + 0xa8) = uVar219;
                          *(undefined4 *)((int)pppuVar96 + 0xa4) = auVar136._12_4_;
                          *(undefined4 *)((int)pppuVar96 + 0xa0) = uVar88;
                          *(undefined4 *)((int)pppuVar96 + 0x9c) = uVar107;
                          *(undefined4 *)((int)pppuVar96 + 0x98) = auVar137._4_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x94) = uVar109;
                          *(undefined4 *)((int)pppuVar96 + 0x90) = uVar112;
                          *(undefined4 *)((int)pppuVar96 + 0x8c) = auVar159._4_4_;
                          auVar159._8_4_ = puVar85[5];
                          auVar189._8_4_ = puVar85[6];
                          uVar112 = puVar85[7];
                          uVar209 = puVar82[4];
                          auVar116._4_12_ = auVar115._4_12_;
                          auVar116._0_4_ = puVar82[5];
                          uVar88 = puVar82[6];
                          uVar205 = puVar82[7];
                          uVar109 = puVar73[4];
                          auVar117._0_8_ = auVar116._0_8_;
                          auVar117._8_4_ = puVar73[5];
                          auVar117._12_4_ = auVar115._12_4_;
                          auVar137._0_4_ = puVar73[6];
                          auVar189._0_4_ = puVar73[7];
                          uVar208 = auVar189._0_8_;
                          auVar159._0_4_ = puVar89[4];
                          in_q1._0_8_ = auVar159._0_8_;
                          uVar217 = puVar89[5];
                          uVar107 = puVar89[6];
                          auVar135._0_8_ = auVar137._0_8_;
                          auVar135._8_4_ = (float)puVar89[7];
                          auVar138._12_4_ = auVar136._12_4_;
                          auVar138._0_12_ = auVar135;
                          *(undefined4 *)((int)pppuVar96 + 0x88) = puVar85[4];
                          *(undefined4 *)((int)pppuVar96 + 0x84) = auVar159._8_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x80) = auVar189._8_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x7c) = uVar112;
                          *(undefined4 *)((int)pppuVar96 + 0x78) = uVar209;
                          *(undefined4 *)((int)pppuVar96 + 0x74) = auVar116._0_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x70) = uVar88;
                          *(undefined4 *)((int)pppuVar96 + 0x6c) = uVar205;
                          *(undefined4 *)((int)pppuVar96 + 0x68) = uVar109;
                          *(undefined4 *)((int)pppuVar96 + 100) = auVar117._8_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x60) = auVar137._0_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x5c) = auVar189._0_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x58) = auVar159._0_4_;
                          *(undefined4 *)((int)pppuVar96 + 0x54) = uVar217;
                          *(undefined4 *)((int)pppuVar96 + 0x40) = uVar107;
                          *(float *)((int)pppuVar96 + 0x30) = auVar135._8_4_;
                          if (*(int *)((int)pppuVar96 + 0x2e0) <= iVar79) {
                            iVar68 = *(int *)((int)pppuVar96 + 0x2dc);
                            iVar90 = iVar68 + 0x100;
                            *(int *)((int)pppuVar96 + 0x304) = iVar68 + 0x200;
                            iVar68 = iVar68 + 0x300;
                            if (*(uint *)((int)pppuVar96 + 0x328) < 3) {
                              iVar93 = *(int *)((int)pppuVar96 + 0x2e0);
                            }
                            else {
                              auVar223 = (undefined1  [16])0x0;
                              iVar93 = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1d8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1e0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1e8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1f0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1f8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x200) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xe8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xf0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x158) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x160) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x138) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x140) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xd8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xe0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 200) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xd0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x208) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x210) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x218) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x220) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0xf8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x100) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x108) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x110) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x228) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x230) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x238) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x240) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x118) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x120) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x128) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x130) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x248) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x250) = 0;
                              *(undefined8 *)((int)pppuVar96 + 600) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x260) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x268) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x270) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x278) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x280) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x288) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x290) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x298) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x2a0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x2a8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x2b0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x2b8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x2c0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x148) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x150) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x168) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x170) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x198) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1a0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1a8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1b0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x178) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x180) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x188) = 0;
                              *(undefined8 *)((int)pppuVar96 + 400) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1b8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1c0) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1c8) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x1d0) = 0;
                              *(undefined4 **)((int)pppuVar96 + 0x2f0) = puVar85;
                              *(undefined4 **)((int)pppuVar96 + 0x2f4) = puVar82;
                              *(undefined4 **)((int)pppuVar96 + 0x2f8) = puVar89;
                              *(int *)((int)pppuVar96 + 0x2fc) = iVar90;
                              *(int *)((int)pppuVar96 + 0x300) = iVar68;
                              iVar68 = *(int *)((int)pppuVar96 + 0x2e4);
                              iVar90 = *(int *)((int)pppuVar96 + 0x338);
                              iVar92 = *(int *)((int)pppuVar96 + 0x31c);
                              iVar99 = *(int *)((int)pppuVar96 + 800);
                              iVar50 = *(int *)((int)pppuVar96 + 0x330);
                              iVar62 = *(int *)((int)pppuVar96 + 0x334);
                              do {
                                puVar61 = (undefined4 *)(iVar93 + iVar68);
                                puVar72 = (undefined4 *)(iVar93 + iVar62);
                                puVar82 = puVar61 + -0x600;
                                puVar57 = (undefined4 *)(iVar93 + iVar50);
                                puVar89 = (undefined4 *)0x320;
                                puVar85 = (undefined4 *)0x330;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar85 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x328;
                                puVar85 = (undefined4 *)0x338;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar85 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar77 = (undefined4 *)(iVar93 + iVar99);
                                puVar72 = (undefined4 *)(iVar93 + iVar92);
                                iVar93 = iVar93 + 0x20;
                                puVar89 = (undefined4 *)0x3a0;
                                puVar85 = (undefined4 *)0x3b0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  *puVar85 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x3a8;
                                puVar85 = (undefined4 *)0x3b8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  *puVar85 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar82 = puVar61 + -0x400;
                                FloatVectorMult(in_q10,auVar117,2,0x20);
                                cVar104 = iVar93 == iVar90;
                                puVar89 = (undefined4 *)0x3e0;
                                puVar85 = (undefined4 *)0x3f0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  *puVar85 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x3e8;
                                puVar85 = (undefined4 *)0x3f8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  *puVar85 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar57 = puVar61 + -0x200;
                                FloatVectorMult(in_q10,in_q14,2,0x20);
                                auVar226 = *(undefined1 (*) [16])((int)pppuVar96 + 0x1c8);
                                FloatVectorMult(in_q10,auVar138,2,0x20);
                                puVar89 = (undefined4 *)0x3c0;
                                puVar85 = (undefined4 *)0x3d0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  *puVar85 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x3c8;
                                puVar85 = (undefined4 *)0x3d8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  *puVar85 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                auVar212 = FloatVectorMultiplySubtract(in_q11,auVar138,2,0x10);
                                puVar89 = (undefined4 *)0x380;
                                puVar85 = (undefined4 *)0x390;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar85 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x388;
                                puVar85 = (undefined4 *)0x398;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar85 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                auVar224 = FloatVectorMultiplySubtract(in_q11,in_q15,2,0x10);
                                puVar89 = (undefined4 *)0x340;
                                puVar85 = (undefined4 *)0x350;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  *puVar85 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x348;
                                puVar85 = (undefined4 *)0x358;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  *puVar85 = *puVar82;
                                  puVar82 = puVar82 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                auVar106 = FloatVectorMultiplyAccumulate(in_q11,auVar117,2,0x10);
                                auVar212 = FloatVectorAdd(auVar226,auVar212,2);
                                auVar226 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x1b8),auVar106,2);
                                FloatVectorMult(in_q10,in_q15,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x1c8) = auVar212._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1d0) = auVar212._8_8_;
                                auVar212 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x188),auVar224,2);
                                *(longlong *)((int)pppuVar96 + 0x1b8) = auVar226._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1c0) = auVar226._8_8_;
                                FloatVectorMult(in_q10,auVar223,2,0x20);
                                auVar106 = FloatVectorMultiplyAccumulate(in_q11,in_q14,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x188) = auVar212._0_8_;
                                *(longlong *)((int)pppuVar96 + 400) = auVar212._8_8_;
                                auVar224 = FloatVectorMultiplySubtract(in_q11,in_q13,2,0x10);
                                puVar89 = (undefined4 *)0x300;
                                puVar85 = (undefined4 *)0x310;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  *puVar85 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x308;
                                puVar85 = (undefined4 *)0x318;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  *puVar85 = *puVar57;
                                  puVar57 = puVar57 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x178),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0x178) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x180) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x128),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(in_q10,in_q13,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x128) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x130) = auVar224._8_8_;
                                FloatVectorMult(in_q10,in_q8,2,0x20);
                                auVar106 = FloatVectorMultiplyAccumulate(in_q11,auVar223,2,0x10);
                                auVar224 = FloatVectorMultiplySubtract(in_q11,in_q9,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x118),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0x118) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x120) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x238),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(in_q11,in_q8,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x238) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x240) = auVar224._8_8_;
                                FloatVectorMult(auVar117,auVar159,2,0x20);
                                auVar224 = FloatVectorMultiplyAccumulate(in_q10,in_q9,2,0x10);
                                puVar89 = (undefined4 *)0x3a0;
                                puVar85 = (undefined4 *)0x3b0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar85 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                puVar89 = (undefined4 *)0x3a8;
                                puVar85 = (undefined4 *)0x3b8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar85 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar85 = puVar85 + 1;
                                }
                                auVar106 = FloatVectorMultiplySubtract(auVar138,auVar189,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar106._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar106._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x228),auVar224,2);
                                *(longlong *)((int)pppuVar96 + 0x228) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x230) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x1a8),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(auVar117,auVar189,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x1a8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1b0) = auVar224._8_8_;
                                FloatVectorMult(auVar159,in_q14,2,0x20);
                                auVar106 = FloatVectorMultiplyAccumulate(auVar138,auVar159,2,0x10);
                                auVar224 = FloatVectorMultiplySubtract(auVar189,in_q15,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x198),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0x198) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1a0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x168),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(auVar159,in_q15,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x168) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x170) = auVar224._8_8_;
                                FloatVectorMult(auVar159,auVar223,2,0x20);
                                auVar106 = FloatVectorMultiplyAccumulate(auVar189,in_q14,2,0x10);
                                auVar224 = FloatVectorMultiplySubtract(auVar189,in_q13,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x148),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0x148) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x150) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x108),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(auVar159,in_q13,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x108) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x110) = auVar224._8_8_;
                                FloatVectorMult(auVar159,in_q8,2,0x20);
                                auVar106 = FloatVectorMultiplyAccumulate(auVar189,auVar223,2,0x10);
                                auVar224 = FloatVectorMultiplySubtract(auVar189,in_q9,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2c8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2d0) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0xf8),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0xf8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x100) = auVar224._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x218),
                                                          *(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2c8),2);
                                FloatVectorMult(auVar189,in_q8,2,0x20);
                                FloatVectorMult(auVar226,auVar117,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x218) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x220) = auVar224._8_8_;
                                auVar106 = FloatVectorMultiplyAccumulate(auVar159,in_q9,2,0x10);
                                auVar224 = FloatVectorMultiplySubtract(auVar212,auVar138,2,0x10);
                                auVar106 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x208),auVar106,2);
                                FloatVectorMult(auVar226,auVar138,2,0x20);
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2b8),auVar224,2);
                                FloatVectorMult(auVar226,in_q15,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x208) = auVar106._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x210) = auVar106._8_8_;
                                auVar211 = FloatVectorMultiplyAccumulate(auVar212,auVar117,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x2b8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2c0) = auVar224._8_8_;
                                FloatVectorMult(auVar226,in_q14,2,0x20);
                                auVar224 = FloatVectorMultiplyAccumulate(auVar212,in_q14,2,0x10);
                                auVar106 = FloatVectorMultiplySubtract(auVar212,in_q15,2,0x10);
                                auVar211 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x2a8),auVar211,2);
                                auVar106 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x298),auVar106,2);
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x288),auVar224,2);
                                *(longlong *)((int)pppuVar96 + 0x2a8) = auVar211._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2b0) = auVar211._8_8_;
                                FloatVectorMult(auVar226,auVar223,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x298) = auVar106._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x2a0) = auVar106._8_8_;
                                *(longlong *)((int)pppuVar96 + 0x288) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x290) = auVar224._8_8_;
                                FloatVectorMult(auVar226,in_q13,2,0x20);
                                auVar106 = FloatVectorMultiplySubtract(auVar212,in_q13,2,0x10);
                                auVar224 = FloatVectorMultiplyAccumulate(auVar212,auVar223,2,0x10);
                                auVar106 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 200),auVar106,2);
                                FloatVectorMult(auVar226,in_q8,2,0x20);
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0xd8),auVar224,2);
                                *(longlong *)((int)pppuVar96 + 200) = auVar106._0_8_;
                                *(longlong *)((int)pppuVar96 + 0xd0) = auVar106._8_8_;
                                FloatVectorMult(auVar226,in_q9,2,0x20);
                                auVar226 = FloatVectorMultiplySubtract(auVar212,in_q9,2,0x10);
                                FloatVectorMult(in_q10,auVar117,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0xd8) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0xe0) = auVar224._8_8_;
                                auVar224 = FloatVectorMultiplyAccumulate(auVar212,in_q8,2,0x10);
                                FloatVectorMult(in_q10,auVar138,2,0x20);
                                auVar106 = FloatVectorMultiplySubtract(in_q11,auVar138,2,0x10);
                                auVar226 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x138),auVar226,2);
                                auVar212 = FloatVectorMultiplyAccumulate(in_q11,auVar117,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x138) = auVar226._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x140) = auVar226._8_8_;
                                auVar224 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x158),auVar224,2);
                                FloatVectorMult(in_q10,in_q14,2,0x20);
                                FloatVectorMult(in_q11,in_q14,2,0x20);
                                auVar226 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x278),auVar106,2);
                                *(longlong *)((int)pppuVar96 + 0x158) = auVar224._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x160) = auVar224._8_8_;
                                FloatVectorMult(in_q10,auVar223,2,0x20);
                                auVar159 = *(undefined1 (*) [16])((int)pppuVar96 + 0xe8);
                                auVar211 = FloatVectorMultiplyAccumulate(in_q10,in_q15,2,0x10);
                                auVar106 = FloatVectorMultiplySubtract(in_q11,in_q15,2,0x10);
                                *(longlong *)((int)pppuVar96 + 0x278) = auVar226._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x280) = auVar226._8_8_;
                                auVar224 = FloatVectorMultiplySubtract(in_q11,in_q13,2,0x10);
                                FloatVectorMult(in_q10,in_q13,2,0x20);
                                in_q13 = *(undefined1 (*) [16])((int)pppuVar96 + 0x268);
                                FloatVectorMult(in_q10,in_q8,2,0x20);
                                FloatVectorMult(in_q10,in_q9,2,0x20);
                                in_q15 = FloatVectorMultiplyAccumulate(in_q11,auVar223,2,0x10);
                                auVar223 = *(undefined1 (*) [16])((int)pppuVar96 + 600);
                                auVar138 = FloatVectorMultiplySubtract(in_q11,in_q9,2,0x10);
                                in_q10 = FloatVectorMultiplyAccumulate(in_q11,in_q8,2,0x10);
                                in_q11 = *(undefined1 (*) [16])((int)pppuVar96 + 0x248);
                                auVar211 = FloatVectorAdd(in_q11,auVar211,2);
                                in_q14 = *(undefined1 (*) [16])((int)pppuVar96 + 0x1f8);
                                in_q9 = FloatVectorAdd(in_q13,auVar212,2);
                                auVar226 = FloatVectorAdd(auVar223,auVar106,2);
                                auVar212 = FloatVectorAdd(auVar159,auVar224,2);
                                auVar117 = FloatVectorAdd(in_q14,in_q15,2);
                                *(longlong *)((int)pppuVar96 + 0x248) = auVar211._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x250) = auVar211._8_8_;
                                auVar189 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x1e8),auVar138,2);
                                *(longlong *)((int)pppuVar96 + 0x268) = in_q9._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x270) = in_q9._8_8_;
                                in_q8 = FloatVectorAdd(*(undefined1 (*) [16])
                                                        ((int)pppuVar96 + 0x1d8),in_q10,2);
                                *(longlong *)((int)pppuVar96 + 600) = auVar226._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x260) = auVar226._8_8_;
                                *(longlong *)((int)pppuVar96 + 0xe8) = auVar212._0_8_;
                                *(longlong *)((int)pppuVar96 + 0xf0) = auVar212._8_8_;
                                *(longlong *)((int)pppuVar96 + 0x1f8) = auVar117._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x200) = auVar117._8_8_;
                                *(longlong *)((int)pppuVar96 + 0x1e8) = auVar189._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1f0) = auVar189._8_8_;
                                *(longlong *)((int)pppuVar96 + 0x1d8) = in_q8._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x1e0) = in_q8._8_8_;
                              } while (cVar104 == '\0');
                              in_q1._0_8_ = FloatVectorAdd(in_q8._0_8_,in_q8._8_8_,2);
                              puVar85 = *(undefined4 **)((int)pppuVar96 + 0x2f0);
                              puVar82 = *(undefined4 **)((int)pppuVar96 + 0x2f4);
                              uVar208 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x158),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x158),8),2);
                              puVar89 = *(undefined4 **)((int)pppuVar96 + 0x2f8);
                              iVar90 = *(int *)((int)pppuVar96 + 0x2fc);
                              uVar225 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x138),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x138),8),2);
                              iVar68 = *(int *)((int)pppuVar96 + 0x300);
                              uVar222 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              uVar228 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0xd8),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0xd8),8),2);
                              in_q9._0_8_ = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                              uVar227 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 200),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 200),8),2);
                              in_q9._8_8_ = FloatVectorPairwiseAdd(uVar225,uVar225,2);
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1f8),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1f8),8),2);
                              in_q11._0_8_ = FloatVectorPairwiseAdd(uVar228,uVar228,2);
                              uVar208 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0xe8),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0xe8),8),2);
                              in_q11._8_8_ = FloatVectorPairwiseAdd(uVar227,uVar227,2);
                              uVar225 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x248),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x248),8),2);
                              uVar228 = FloatVectorAdd(auVar226._0_8_,auVar226._8_8_,2);
                              uVar155 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x208),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x208),8),2);
                              in_q10._0_8_ = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x218),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x218),8),2);
                              in_q10._8_8_ = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                              uVar227 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x288),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x288),8),2);
                              in_q12._0_8_ = FloatVectorPairwiseAdd(uVar225,uVar225,2);
                              uVar229 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x298),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x298),8),2);
                              uVar134 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              uVar208 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x228),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x228),8),2);
                              in_q13._0_8_ = FloatVectorPairwiseAdd(uVar227,uVar227,2);
                              uVar225 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x1e8),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x1e8),8),2);
                              in_q13._8_8_ = FloatVectorPairwiseAdd(uVar229,uVar229,2);
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x238),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x238),8),2);
                              uVar132 = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                              uVar208 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x268),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x268),8),2);
                              in_q8._8_8_ = FloatVectorPairwiseAdd(uVar225,uVar225,2);
                              uVar227 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x278),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x278),8),2);
                              uVar229 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              uVar225 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x2a8),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x2a8),8),2);
                              in_q14._0_8_ = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                              uVar231 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x2b8),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x2b8),8),2);
                              in_q12._8_8_ = FloatVectorPairwiseAdd(uVar228,uVar228,2);
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0xf8),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0xf8),8),2);
                              in_q15._0_8_ = FloatVectorPairwiseAdd(uVar225,uVar225,2);
                              uVar225 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x108),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x108),8),2);
                              in_q14._8_8_ = FloatVectorPairwiseAdd(uVar227,uVar227,2);
                              uVar208 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x118),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x118),8),2);
                              uVar227 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x128),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x128),8),2);
                              uVar228 = FloatVectorPairwiseAdd(uVar225,uVar225,2);
                              uVar157 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x148),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x148),8),2);
                              uVar225 = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                              uVar186 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x178),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x178),8),2);
                              in_q15._8_8_ = FloatVectorPairwiseAdd(uVar231,uVar231,2);
                              uVar201 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x188),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x188),8),2);
                              uVar157 = FloatVectorPairwiseAdd(uVar157,uVar157,2);
                              uVar231 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x168),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x168),8),2);
                              uVar155 = FloatVectorPairwiseAdd(uVar155,uVar155,2);
                              uVar202 = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x198),0),
                                                       SUB168(*(undefined1 (*) [16])
                                                               ((int)pppuVar96 + 0x198),8),2);
                              uVar208 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              *(int *)((int)pppuVar96 + 0xf8) = (int)in_q10._0_8_;
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1a8),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1a8),8),2);
                              *(int *)((int)pppuVar96 + 0x158) = (int)in_q13._8_8_;
                              uVar231 = FloatVectorPairwiseAdd(uVar231,uVar231,2);
                              uVar201 = FloatVectorPairwiseAdd(uVar201,uVar201,2);
                              uVar202 = FloatVectorPairwiseAdd(uVar202,uVar202,2);
                              *(int *)((int)pppuVar96 + 200) = (int)in_q9._8_8_;
                              uVar186 = FloatVectorPairwiseAdd(uVar186,uVar186,2);
                              uVar207 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              *(int *)((int)pppuVar96 + 0x148) = (int)in_q13._0_8_;
                              in_q1._0_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1b8),0),
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x1b8),8),2);
                              *(int *)((int)pppuVar96 + 0x108) = (int)in_q10._8_8_;
                              *(undefined8 *)((int)pppuVar96 + 0x1d8) = in_q1._0_8_;
                              auVar223 = *(undefined1 (*) [16])((int)pppuVar96 + 0x1c8);
                              *(int *)((int)pppuVar96 + 0x1c8) = (int)uVar222;
                              in_q1._0_8_ = FloatVectorAdd(auVar223._0_8_,auVar223._8_8_,2);
                              *(int *)((int)pppuVar96 + 0xd8) = (int)in_q11._8_8_;
                              *(int *)((int)pppuVar96 + 0x1b8) = (int)in_q8._8_8_;
                              uVar222 = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
                              *(int *)((int)pppuVar96 + 0x168) = (int)in_q14._0_8_;
                              *(int *)((int)pppuVar96 + 0x188) = (int)in_q15._0_8_;
                              *(int *)((int)pppuVar96 + 0x118) = (int)in_q9._0_8_;
                              *(int *)((int)pppuVar96 + 0xe8) = (int)in_q11._0_8_;
                              *(int *)((int)pppuVar96 + 0x128) = (int)in_q12._0_8_;
                              *(int *)((int)pppuVar96 + 0x138) = (int)in_q12._8_8_;
                              *(int *)((int)pppuVar96 + 0x178) = (int)in_q14._8_8_;
                              *(int *)((int)pppuVar96 + 0x198) = (int)in_q15._8_8_;
                              *(int *)((int)pppuVar96 + 0x1a8) = (int)uVar155;
                              in_q8._0_8_ = FloatVectorPairwiseAdd
                                                      (*(undefined8 *)((int)pppuVar96 + 0x1d8),
                                                       *(undefined8 *)((int)pppuVar96 + 0x1d8),2);
                              *(float *)((int)pppuVar96 + 0x30) =
                                   *(float *)((int)pppuVar96 + 0x30) +
                                   *(float *)((int)pppuVar96 + 0x1c8);
                              *(float *)((int)pppuVar96 + 0x40) =
                                   *(float *)((int)pppuVar96 + 0x40) +
                                   *(float *)((int)pppuVar96 + 0x1b8);
                              *(float *)((int)pppuVar96 + 0x54) =
                                   *(float *)((int)pppuVar96 + 0x54) +
                                   *(float *)((int)pppuVar96 + 0x118);
                              *(float *)((int)pppuVar96 + 0x58) =
                                   *(float *)((int)pppuVar96 + 0x58) +
                                   *(float *)((int)pppuVar96 + 200);
                              *(float *)((int)pppuVar96 + 0x5c) =
                                   *(float *)((int)pppuVar96 + 0x5c) +
                                   *(float *)((int)pppuVar96 + 0xf8);
                              *(float *)((int)pppuVar96 + 0x60) =
                                   *(float *)((int)pppuVar96 + 0x60) +
                                   *(float *)((int)pppuVar96 + 0x108);
                              *(float *)((int)pppuVar96 + 100) =
                                   *(float *)((int)pppuVar96 + 100) +
                                   *(float *)((int)pppuVar96 + 0xe8);
                              *(float *)((int)pppuVar96 + 0x68) =
                                   *(float *)((int)pppuVar96 + 0x68) +
                                   *(float *)((int)pppuVar96 + 0xd8);
                              *(float *)((int)pppuVar96 + 0x6c) =
                                   *(float *)((int)pppuVar96 + 0x6c) +
                                   *(float *)((int)pppuVar96 + 0x128);
                              *(float *)((int)pppuVar96 + 0x70) =
                                   *(float *)((int)pppuVar96 + 0x70) +
                                   *(float *)((int)pppuVar96 + 0x138);
                              *(float *)((int)pppuVar96 + 0x74) =
                                   *(float *)((int)pppuVar96 + 0x74) +
                                   *(float *)((int)pppuVar96 + 0x148);
                              *(float *)((int)pppuVar96 + 0x78) =
                                   *(float *)((int)pppuVar96 + 0x78) +
                                   *(float *)((int)pppuVar96 + 0x158);
                              *(float *)((int)pppuVar96 + 0x7c) =
                                   *(float *)((int)pppuVar96 + 0x7c) +
                                   *(float *)((int)pppuVar96 + 0x168);
                              *(float *)((int)pppuVar96 + 0x80) =
                                   *(float *)((int)pppuVar96 + 0x80) +
                                   *(float *)((int)pppuVar96 + 0x178);
                              auVar118._12_4_ = *(float *)((int)pppuVar96 + 0x90);
                              auVar139._12_4_ = *(float *)((int)pppuVar96 + 0x94);
                              auVar139._4_4_ = *(float *)((int)pppuVar96 + 0x98);
                              auVar139._0_4_ = (float)uVar134;
                              auVar118._4_4_ = *(float *)((int)pppuVar96 + 0x9c);
                              auVar118._0_4_ = (float)uVar229;
                              auVar139._8_4_ = *(float *)((int)pppuVar96 + 0xa0);
                              *(float *)((int)pppuVar96 + 0x84) =
                                   *(float *)((int)pppuVar96 + 0x84) +
                                   *(float *)((int)pppuVar96 + 0x188);
                              *(float *)((int)pppuVar96 + 0x88) =
                                   *(float *)((int)pppuVar96 + 0x88) +
                                   *(float *)((int)pppuVar96 + 0x198);
                              auVar140._4_12_ = auVar139._4_12_;
                              auVar140._0_4_ = auVar118._12_4_ + (float)uVar134;
                              auVar135 = auVar140._0_12_;
                              *(float *)((int)pppuVar96 + 0x8c) =
                                   *(float *)((int)pppuVar96 + 0x8c) +
                                   *(float *)((int)pppuVar96 + 0x1a8);
                              auVar118._8_4_ = auVar139._12_4_ + (float)uVar132;
                              *(float *)((int)pppuVar96 + 0x90) = auVar140._0_4_;
                              auVar117._4_12_ = auVar118._4_12_;
                              auVar117._0_4_ = auVar139._4_4_ + (float)uVar229;
                              *(float *)((int)pppuVar96 + 0x94) = auVar118._8_4_;
                              *(float *)((int)pppuVar96 + 0x98) = auVar117._0_4_;
                              *(float *)((int)pppuVar96 + 0x9c) = auVar118._4_4_ + (float)uVar227;
                              *(float *)((int)pppuVar96 + 0xa0) = auVar139._8_4_ + (float)uVar228;
                              *(float *)((int)pppuVar96 + 0xa4) =
                                   *(float *)((int)pppuVar96 + 0xa4) + (float)uVar225;
                              in_q1._0_8_ = CONCAT44(*(float *)((int)pppuVar96 + 0xac) +
                                                     (float)uVar157,
                                                     *(float *)((int)pppuVar96 + 0xb4));
                              *(float *)((int)pppuVar96 + 0xa8) =
                                   *(float *)((int)pppuVar96 + 0xa8) + (float)uVar208;
                              *(float *)((int)pppuVar96 + 0xac) =
                                   *(float *)((int)pppuVar96 + 0xac) + (float)uVar157;
                              fVar200 = *(float *)((int)pppuVar96 + 0xb4) + (float)uVar186;
                              uVar208 = CONCAT44(fVar200,*(float *)((int)pppuVar96 + 0xbc));
                              *(float *)((int)pppuVar96 + 0xb0) =
                                   *(float *)((int)pppuVar96 + 0xb0) + (float)uVar231;
                              *(float *)((int)pppuVar96 + 0xb4) = fVar200;
                              *(float *)((int)pppuVar96 + 0xb8) =
                                   *(float *)((int)pppuVar96 + 0xb8) + (float)uVar201;
                              *(float *)((int)pppuVar96 + 0xbc) =
                                   *(float *)((int)pppuVar96 + 0xbc) + (float)uVar202;
                              *(float *)((int)pppuVar96 + 0xc0) =
                                   *(float *)((int)pppuVar96 + 0xc0) + (float)uVar207;
                              *(float *)((int)pppuVar96 + 0xc4) =
                                   *(float *)((int)pppuVar96 + 0xc4) + (float)in_q8._0_8_;
                              *(float *)((int)pppuVar96 + 0x2d8) =
                                   *(float *)((int)pppuVar96 + 0x2d8) + (float)uVar222;
                              if (*(int *)((int)pppuVar96 + 0x324) ==
                                  *(int *)((int)pppuVar96 + 0x318)) goto LAB_00060540;
                              iVar93 = *(int *)((int)pppuVar96 + 0x33c);
                            }
                            iVar62 = *(int *)((int)pppuVar96 + 0x340);
                            *(undefined4 **)((int)pppuVar96 + 0x168) = puVar85;
                            *(int *)((int)pppuVar96 + 0xd8) =
                                 *(int *)((int)pppuVar96 + 0x314) + iVar93;
                            iVar50 = *(int *)((int)pppuVar96 + 0x2e8);
                            *(int *)((int)pppuVar96 + 200) =
                                 iVar50 + (*(int *)((int)pppuVar96 + 0x304) + iVar62 + iVar93) * 8;
                            iVar92 = *(int *)((int)pppuVar96 + 0x2ec);
                            pfVar55 = (float *)(iVar92 + (iVar93 + *(int *)((int)pppuVar96 + 0x310))
                                                         * 8);
                            pfVar78 = (float *)(iVar92 + *(int *)((int)pppuVar96 + 0xd8) * 8);
                            pfVar95 = (float *)(iVar50 + (iVar62 + *(int *)((int)pppuVar96 + 0x2dc)
                                                         + iVar93) * 8);
                            pfVar100 = *(float **)((int)pppuVar96 + 200);
                            pfVar101 = (float *)(iVar92 + (iVar93 + *(int *)((int)pppuVar96 + 0x30c)
                                                          ) * 8);
                            pfVar67 = (float *)(iVar92 + (iVar93 + *(int *)((int)pppuVar96 + 0x308))
                                                         * 8);
                            pfVar71 = (float *)(iVar50 + (iVar68 + iVar62 + iVar93) * 8);
                            pfVar75 = (float *)(iVar50 + ((iVar90 - *(int *)((int)pppuVar96 + 0x2e0)
                                                          ) + iVar93) * 8 + -0x7fc);
                            do {
                              fVar113 = pfVar101[1];
                              iVar93 = iVar93 + 1;
                              fVar200 = pfVar95[1];
                              fVar111 = *pfVar101;
                              fVar206 = *pfVar95;
                              fVar221 = pfVar67[1];
                              fVar156 = pfVar71[1];
                              fVar154 = pfVar100[1];
                              fVar185 = *pfVar67;
                              auVar141._0_4_ = *pfVar71;
                              fVar218 = *pfVar75;
                              fVar210 = pfVar75[-1];
                              fVar130 = pfVar55[1];
                              auVar141._4_4_ = pfVar78[1];
                              fVar131 = *pfVar100;
                              *(float *)((int)pppuVar96 + 200) =
                                   fVar111 * fVar206 - fVar113 * fVar200;
                              fVar114 = *pfVar55;
                              *(float *)((int)pppuVar96 + 0x108) = fVar156 * fVar221;
                              fVar133 = *pfVar78;
                              *(float *)((int)pppuVar96 + 0xd8) =
                                   fVar113 * fVar206 + fVar111 * fVar200;
                              *(float *)((int)pppuVar96 + 0x118) = fVar154 * fVar113;
                              *(float *)((int)pppuVar96 + 0x128) = fVar154 * fVar111;
                              *(float *)((int)pppuVar96 + 0x138) = fVar156 * fVar113;
                              *(float *)((int)pppuVar96 + 0xf8) = auVar141._4_4_ * fVar200;
                              *(float *)((int)pppuVar96 + 0x148) = fVar156 * fVar111;
                              auVar160._0_4_ = auVar141._4_4_ * fVar210 + fVar133 * fVar218;
                              *(float *)((int)pppuVar96 + 0x158) = fVar156 * fVar133;
                              *(float *)((int)pppuVar96 + 0xe8) =
                                   fVar111 * fVar210 - fVar113 * fVar218;
                              fVar184 = *(float *)((int)pppuVar96 + 0xf8);
                              *(float *)((int)pppuVar96 + 0xf8) =
                                   auVar141._0_4_ * fVar185 - *(float *)((int)pppuVar96 + 0x108);
                              *(float *)((int)pppuVar96 + 0x108) =
                                   fVar131 * fVar111 - *(float *)((int)pppuVar96 + 0x118);
                              *(float *)((int)pppuVar96 + 0x118) =
                                   *(float *)((int)pppuVar96 + 0x128) + fVar131 * fVar113;
                              auVar160._4_4_ = fVar133 * fVar210 - auVar141._4_4_ * fVar218;
                              auVar141._12_4_ =
                                   *(float *)((int)pppuVar96 + 0x148) + auVar141._0_4_ * fVar113;
                              auVar119._0_4_ = *(float *)((int)pppuVar96 + 0xac);
                              auVar119._4_4_ = *(float *)((int)pppuVar96 + 0x158);
                              auVar119._12_4_ = *(float *)((int)pppuVar96 + 0xc0);
                              auVar141._8_4_ = fVar154 * fVar133 + fVar131 * auVar141._4_4_;
                              auVar119._8_4_ = *(float *)((int)pppuVar96 + 0x2d8);
                              auVar120._8_8_ = auVar119._8_8_;
                              auVar120._4_4_ = auVar119._4_4_ + auVar141._0_4_ * auVar141._4_4_;
                              auVar120._0_4_ = auVar119._0_4_;
                              auVar142._8_8_ = auVar141._8_8_;
                              auVar142._4_4_ =
                                   auVar119._0_4_ + fVar113 * fVar210 + fVar111 * fVar218;
                              auVar142._0_4_ = auVar141._0_4_;
                              auVar121._4_12_ = auVar120._4_12_;
                              auVar121._0_4_ = *(float *)((int)pppuVar96 + 200);
                              *(float *)((int)pppuVar96 + 0xac) = auVar142._4_4_;
                              auVar122._0_12_ = auVar121._0_12_;
                              auVar122._12_4_ = *(float *)((int)pppuVar96 + 0xb4);
                              auVar143._4_12_ = auVar142._4_12_;
                              auVar143._0_4_ =
                                   auVar119._8_4_ + (fVar185 * fVar206 - fVar221 * fVar200);
                              *(float *)((int)pppuVar96 + 0xc0) =
                                   auVar119._12_4_ + (fVar210 * fVar185 - fVar218 * fVar221);
                              *(float *)((int)pppuVar96 + 0x2d8) = auVar143._0_4_;
                              auVar144._0_12_ = auVar143._0_12_;
                              auVar144._12_4_ = *(float *)((int)pppuVar96 + 0xb8);
                              auVar145._0_4_ = *(float *)((int)pppuVar96 + 0xb0);
                              *(float *)((int)pppuVar96 + 0xc4) =
                                   *(float *)((int)pppuVar96 + 0xc4) +
                                   fVar221 * fVar206 + fVar185 * fVar200;
                              auVar145._8_8_ = auVar144._8_8_;
                              auVar145._4_4_ = auVar144._12_4_ + auVar121._0_4_;
                              *(float *)((int)pppuVar96 + 0xbc) =
                                   *(float *)((int)pppuVar96 + 0xbc) +
                                   fVar218 * fVar185 + fVar210 * fVar221;
                              auVar146._0_12_ = auVar145._0_12_;
                              auVar146._12_4_ = *(float *)((int)pppuVar96 + 0xa0);
                              auVar123._4_12_ = auVar122._4_12_;
                              auVar123._0_4_ = *(float *)((int)pppuVar96 + 0x9c);
                              *(float *)((int)pppuVar96 + 0xb8) = auVar145._4_4_;
                              auVar147._8_8_ = auVar146._8_8_;
                              auVar147._4_4_ = *(float *)((int)pppuVar96 + 0x94);
                              auVar147._0_4_ = auVar145._0_4_;
                              auVar124._0_8_ = auVar123._0_8_;
                              *(float *)((int)pppuVar96 + 0xb4) =
                                   auVar122._12_4_ + *(float *)((int)pppuVar96 + 0xd8);
                              *(float *)((int)pppuVar96 + 0xb0) =
                                   auVar145._0_4_ + *(float *)((int)pppuVar96 + 0xe8);
                              *(float *)((int)pppuVar96 + 0xa8) =
                                   *(float *)((int)pppuVar96 + 0xa8) +
                                   (fVar114 * fVar206 - fVar130 * fVar200);
                              *(float *)((int)pppuVar96 + 0xa4) =
                                   *(float *)((int)pppuVar96 + 0xa4) +
                                   fVar130 * fVar206 + fVar114 * fVar200;
                              *(float *)((int)pppuVar96 + 0xa0) =
                                   auVar146._12_4_ + (fVar114 * fVar210 - fVar130 * fVar218);
                              auVar160._12_4_ =
                                   auVar147._4_4_ + auVar141._4_4_ * fVar206 + fVar133 * fVar200;
                              *(float *)((int)pppuVar96 + 0x9c) =
                                   auVar123._0_4_ + fVar130 * fVar210 + fVar114 * fVar218;
                              *(float *)((int)pppuVar96 + 0x94) = auVar160._12_4_;
                              auVar124._12_4_ = *(float *)((int)pppuVar96 + 0x98);
                              auVar160._8_4_ = auVar124._12_4_ + (fVar133 * fVar206 - fVar184);
                              auVar124._8_4_ = *(float *)((int)pppuVar96 + 0x8c);
                              auVar148._4_12_ = auVar147._4_12_;
                              auVar148._0_4_ = *(float *)((int)pppuVar96 + 0x88);
                              auVar161._8_8_ = auVar160._8_8_;
                              auVar161._4_4_ = *(float *)((int)pppuVar96 + 0x90) + auVar160._4_4_;
                              auVar161._0_4_ = auVar160._0_4_;
                              auVar162._4_12_ = auVar161._4_12_;
                              auVar162._0_4_ = auVar124._8_4_ + auVar160._0_4_;
                              auVar125._4_12_ = auVar124._4_12_;
                              auVar125._0_4_ = *(float *)((int)pppuVar96 + 0x74);
                              auVar163._12_4_ = *(float *)((int)pppuVar96 + 0x70);
                              auVar126._12_4_ = *(float *)((int)pppuVar96 + 0x6c);
                              *(float *)((int)pppuVar96 + 0x98) = auVar160._8_4_;
                              *(float *)((int)pppuVar96 + 0x90) = auVar161._4_4_;
                              auVar163._0_8_ = auVar162._0_8_;
                              auVar163._8_4_ = *(float *)((int)pppuVar96 + 0x68);
                              auVar164._8_8_ = auVar163._8_8_;
                              auVar164._4_4_ = *(float *)((int)pppuVar96 + 0x60);
                              auVar164._0_4_ = auVar162._0_4_;
                              auVar149._0_12_ = auVar148._0_12_;
                              auVar149._12_4_ = *(float *)((int)pppuVar96 + 0x108);
                              auVar126._0_8_ = auVar125._0_8_;
                              auVar126._8_4_ = *(float *)((int)pppuVar96 + 0x5c);
                              *(float *)((int)pppuVar96 + 0x8c) = auVar162._0_4_;
                              *(float *)((int)pppuVar96 + 0x88) =
                                   auVar148._0_4_ + (fVar131 * fVar185 - fVar154 * fVar221);
                              *(float *)((int)pppuVar96 + 0x84) =
                                   *(float *)((int)pppuVar96 + 0x84) +
                                   fVar154 * fVar185 + fVar131 * fVar221;
                              *(float *)((int)pppuVar96 + 0x7c) =
                                   *(float *)((int)pppuVar96 + 0x7c) +
                                   fVar156 * fVar185 + auVar141._0_4_ * fVar221;
                              uVar208 = CONCAT44(*(float *)((int)pppuVar96 + 0x78) + auVar149._12_4_
                                                 ,*(float *)((int)pppuVar96 + 0x118));
                              *(float *)((int)pppuVar96 + 0x80) =
                                   *(float *)((int)pppuVar96 + 0x80) +
                                   *(float *)((int)pppuVar96 + 0xf8);
                              auVar150._8_8_ = auVar149._8_8_;
                              auVar150._4_4_ = auVar125._0_4_ + *(float *)((int)pppuVar96 + 0x118);
                              auVar150._0_4_ = auVar148._0_4_;
                              *(float *)((int)pppuVar96 + 0x78) =
                                   *(float *)((int)pppuVar96 + 0x78) + auVar149._12_4_;
                              *(float *)((int)pppuVar96 + 0x74) = auVar150._4_4_;
                              *(float *)((int)pppuVar96 + 0x70) =
                                   auVar163._12_4_ +
                                   (auVar141._0_4_ * fVar111 - *(float *)((int)pppuVar96 + 0x138));
                              *(float *)((int)pppuVar96 + 0x6c) = auVar126._12_4_ + auVar141._12_4_;
                              *(float *)((int)pppuVar96 + 0x68) =
                                   auVar163._8_4_ + (fVar131 * fVar114 - fVar154 * fVar130);
                              *(float *)((int)pppuVar96 + 100) =
                                   *(float *)((int)pppuVar96 + 100) +
                                   fVar154 * fVar114 + fVar131 * fVar130;
                              *(float *)((int)pppuVar96 + 0x60) =
                                   auVar164._4_4_ + (auVar141._0_4_ * fVar114 - fVar156 * fVar130);
                              *(float *)((int)pppuVar96 + 0x5c) =
                                   auVar126._8_4_ + fVar156 * fVar114 + auVar141._0_4_ * fVar130;
                              auVar165._4_12_ = auVar164._4_12_;
                              auVar165._0_4_ = *(float *)((int)pppuVar96 + 0x58);
                              in_q1._0_8_ = auVar165._0_8_;
                              auVar151._4_12_ = auVar150._4_12_;
                              auVar151._0_4_ = *(float *)((int)pppuVar96 + 0x54);
                              auVar135._0_8_ = auVar151._0_8_;
                              auVar135._8_4_ = auVar151._0_4_ + auVar141._8_4_;
                              *(float *)((int)pppuVar96 + 0x58) =
                                   auVar165._0_4_ + (fVar131 * fVar133 - fVar154 * auVar141._4_4_);
                              *(float *)((int)pppuVar96 + 0x54) = auVar135._8_4_;
                              auVar117._8_8_ = auVar126._8_8_;
                              auVar117._4_4_ = *(float *)((int)pppuVar96 + 0x30) + auVar120._4_4_;
                              auVar117._0_4_ = auVar125._0_4_;
                              *(float *)((int)pppuVar96 + 0x40) =
                                   *(float *)((int)pppuVar96 + 0x40) +
                                   (auVar141._0_4_ * fVar133 - fVar156 * auVar141._4_4_);
                              *(float *)((int)pppuVar96 + 0x30) = auVar117._4_4_;
                              pfVar55 = pfVar55 + 2;
                              pfVar78 = pfVar78 + 2;
                              pfVar95 = pfVar95 + 2;
                              pfVar100 = pfVar100 + 2;
                              pfVar101 = pfVar101 + 2;
                              pfVar67 = pfVar67 + 2;
                              pfVar71 = pfVar71 + 2;
                              pfVar75 = pfVar75 + 2;
                            } while (iVar93 <= iVar79);
                            puVar85 = *(undefined4 **)((int)pppuVar96 + 0x168);
                          }
LAB_00060540:
                          puVar61 = puVar85 + 8;
                          *(int *)((int)pppuVar96 + 0x2dc) =
                               *(int *)((int)pppuVar96 + 0x2dc) + 0x400;
                          uVar205 = *(undefined4 *)((int)pppuVar96 + 0xc4);
                          *(int *)((int)pppuVar96 + 0x2e4) =
                               *(int *)((int)pppuVar96 + 0x2e4) + 0x2000;
                          uVar88 = *(undefined4 *)((int)pppuVar96 + 0xc0);
                          uVar112 = *(undefined4 *)((int)pppuVar96 + 0xbc);
                          auVar190._12_4_ = *(undefined4 *)((int)pppuVar96 + 0xb8);
                          uVar109 = *(undefined4 *)((int)pppuVar96 + 0xb4);
                          auVar190._8_4_ = *(undefined4 *)((int)pppuVar96 + 0xb0);
                          auVar190._0_8_ = uVar208;
                          auVar152._12_4_ = *(undefined4 *)((int)pppuVar96 + 0xac);
                          auVar152._0_12_ = auVar135;
                          in_q5._8_8_ = auVar190._8_8_;
                          in_q5._4_4_ = *(undefined4 *)((int)pppuVar96 + 0xa8);
                          auVar127._4_12_ = auVar117._4_12_;
                          auVar127._0_4_ = *(undefined4 *)((int)pppuVar96 + 0xa4);
                          in_q5._0_4_ = *(float *)((int)pppuVar96 + 0xa0);
                          auVar153._8_8_ = auVar152._8_8_;
                          auVar153._4_4_ = *(undefined4 *)((int)pppuVar96 + 0x9c);
                          auVar166._12_4_ = *(undefined4 *)((int)pppuVar96 + 0x98);
                          uVar107 = *(undefined4 *)((int)pppuVar96 + 0x94);
                          *puVar85 = *(undefined4 *)((int)pppuVar96 + 0x2d8);
                          puVar85[1] = uVar205;
                          puVar85[2] = uVar88;
                          puVar85[3] = uVar112;
                          *puVar82 = auVar190._12_4_;
                          puVar82[1] = uVar109;
                          puVar82[2] = auVar190._8_4_;
                          puVar82[3] = auVar152._12_4_;
                          *puVar73 = in_q5._4_4_;
                          puVar73[1] = auVar127._0_4_;
                          puVar73[2] = in_q5._0_4_;
                          puVar73[3] = auVar153._4_4_;
                          *puVar89 = auVar166._12_4_;
                          puVar89[1] = uVar107;
                          auVar128._12_4_ = *(undefined4 *)((int)pppuVar96 + 0x90);
                          uVar209 = *(undefined4 *)((int)pppuVar96 + 0x8c);
                          auVar166._8_4_ = *(undefined4 *)((int)pppuVar96 + 0x88);
                          auVar166._0_8_ = in_q1._0_8_;
                          uVar107 = *(undefined4 *)((int)pppuVar96 + 0x84);
                          uVar220 = *(undefined4 *)((int)pppuVar96 + 0x80);
                          uVar109 = *(undefined4 *)((int)pppuVar96 + 0x7c);
                          auVar223._8_8_ = auVar166._8_8_;
                          auVar223._4_4_ = *(float *)((int)pppuVar96 + 0x78);
                          uVar88 = *(undefined4 *)((int)pppuVar96 + 0x74);
                          auVar128._0_8_ = auVar127._0_8_;
                          auVar128._8_4_ = *(undefined4 *)((int)pppuVar96 + 0x70);
                          uVar112 = *(undefined4 *)((int)pppuVar96 + 0x6c);
                          auVar223._0_4_ = *(undefined4 *)((int)pppuVar96 + 0x68);
                          uVar219 = *(undefined4 *)((int)pppuVar96 + 100);
                          auVar153._0_4_ = *(undefined4 *)((int)pppuVar96 + 0x60);
                          in_q3._0_8_ = auVar153._0_8_;
                          in_q3._8_4_ = *(float *)((int)pppuVar96 + 0x5c);
                          in_q3._12_4_ = (float)auVar152._12_4_;
                          uVar217 = *(undefined4 *)((int)pppuVar96 + 0x58);
                          uVar205 = *(undefined4 *)((int)pppuVar96 + 0x54);
                          puVar89[2] = auVar128._12_4_;
                          puVar89[3] = uVar209;
                          puVar85[4] = auVar166._8_4_;
                          puVar85[5] = uVar107;
                          puVar85[6] = uVar220;
                          puVar85[7] = uVar109;
                          puVar82[4] = auVar223._4_4_;
                          puVar82[5] = uVar88;
                          puVar82[6] = auVar128._8_4_;
                          puVar82[7] = uVar112;
                          puVar73[4] = auVar223._0_4_;
                          puVar73[5] = uVar219;
                          puVar73[6] = auVar153._0_4_;
                          puVar73[7] = in_q3._8_4_;
                          puVar89[4] = uVar217;
                          puVar89[5] = uVar205;
                          puVar57 = *(undefined4 **)((int)pppuVar96 + 0x32c);
                          in_q2._8_8_ = auVar128._8_8_;
                          in_q2._4_4_ = *(float *)((int)pppuVar96 + 0x30);
                          in_q2._0_4_ = (float)auVar127._0_4_;
                          puVar89[6] = *(undefined4 *)((int)pppuVar96 + 0x40);
                          puVar89[7] = in_q2._4_4_;
                          puVar89 = puVar89 + 8;
                          puVar73 = puVar73 + 8;
                          puVar85 = puVar61;
                          puVar82 = puVar82 + 8;
                        } while (puVar61 != puVar57);
                      }
                      if (*(int *)((int)pppuVar96 + 0x37c) < *(int *)((int)pppuVar96 + 0x358)) {
                        puVar73 = *(undefined4 **)((int)pppuVar96 + 0x35c);
                        iVar79 = *(int *)((int)pppuVar96 + 0x3e0);
                        iVar90 = *(int *)((int)pppuVar96 + 0x2ec);
                        iVar68 = *(int *)((int)pppuVar96 + 0x334);
                        *(undefined4 *)((int)pppuVar96 + 0x54) =
                             *(undefined4 *)((int)pppuVar96 + 0x3d8);
                        *(int *)((int)pppuVar96 + 0x58) = *(int *)((int)pppuVar96 + 0x36c) + -1;
                        *(undefined4 *)((int)pppuVar96 + 0x5c) =
                             *(undefined4 *)((int)pppuVar96 + 0x330);
                        puVar89 = (undefined4 *)
                                  (*(int *)((int)pppuVar96 + 0x344) +
                                  *(int *)((int)pppuVar96 + 1000));
                        puVar85 = (undefined4 *)((int)puVar73 + *(int *)((int)pppuVar96 + 0x38c));
                        puVar82 = (undefined4 *)((int)puVar73 + *(int *)((int)pppuVar96 + 0x390));
                        do {
                          auVar183 = auVar223._4_12_;
                          in_q3._0_4_ = (float)*puVar89;
                          in_q2._0_4_ = (float)puVar89[1];
                          in_q3._4_4_ = (float)*puVar73;
                          in_q2._4_4_ = (float)puVar73[1];
                          in_q3._8_4_ = (float)*puVar85;
                          in_q2._8_4_ = (float)puVar85[1];
                          in_q3._12_4_ = (float)*puVar82;
                          in_q2._12_4_ = (float)puVar82[1];
                          if (*(int *)((int)pppuVar96 + 0x2e0) <= *(int *)((int)pppuVar96 + 0x58)) {
                            if (*(uint *)((int)pppuVar96 + 0x328) < 3) {
                              iVar93 = *(int *)((int)pppuVar96 + 0x2e0);
                              auVar226 = in_q2;
                            }
                            else {
                              auVar223 = (undefined1  [16])0x0;
                              *(undefined4 **)((int)pppuVar96 + 0x60) = puVar89;
                              *(int *)((int)pppuVar96 + 100) = iVar90;
                              *(float *)((int)pppuVar96 + 0x68) = in_q3._0_4_;
                              iVar93 = 0;
                              iVar90 = *(int *)((int)pppuVar96 + 0x338);
                              iVar50 = *(int *)((int)pppuVar96 + 0x31c);
                              iVar92 = *(int *)((int)pppuVar96 + 800);
                              *(float *)((int)pppuVar96 + 0x6c) = in_q2._0_4_;
                              iVar62 = *(int *)((int)pppuVar96 + 0x5c);
                              *(float *)((int)pppuVar96 + 0x70) = in_q3._4_4_;
                              *(float *)((int)pppuVar96 + 0x74) = in_q2._4_4_;
                              *(float *)((int)pppuVar96 + 0x78) = in_q3._8_4_;
                              *(float *)((int)pppuVar96 + 0x7c) = in_q2._8_4_;
                              *(float *)((int)pppuVar96 + 0x80) = in_q3._12_4_;
                              *(float *)((int)pppuVar96 + 0x84) = in_q2._12_4_;
                              *(undefined8 *)((int)pppuVar96 + 0x30) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x38) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x40) = 0;
                              *(undefined8 *)((int)pppuVar96 + 0x48) = 0;
                              auVar226 = auVar223;
                              auVar212 = auVar223;
                              auVar224 = auVar223;
                              auVar106 = auVar223;
                              auVar211 = auVar223;
                              do {
                                puVar61 = (undefined4 *)(iVar93 + iVar79);
                                puVar86 = (undefined4 *)(iVar93 + iVar68);
                                puVar77 = (undefined4 *)(iVar93 + iVar62);
                                puVar72 = (undefined4 *)(iVar93 + iVar92);
                                puVar89 = (undefined4 *)0x380;
                                puVar57 = (undefined4 *)0x390;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar57 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar89 = (undefined4 *)0x388;
                                puVar57 = (undefined4 *)0x398;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar57 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar61 = (undefined4 *)(iVar93 + iVar50);
                                iVar93 = iVar93 + 0x20;
                                puVar89 = (undefined4 *)0x3a0;
                                puVar57 = (undefined4 *)0x3b0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar86;
                                  puVar86 = puVar86 + 1;
                                  *puVar57 = *puVar86;
                                  puVar86 = puVar86 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar89 = (undefined4 *)0x3a8;
                                puVar57 = (undefined4 *)0x3b8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar86;
                                  puVar86 = puVar86 + 1;
                                  *puVar57 = *puVar86;
                                  puVar86 = puVar86 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                cVar104 = iVar93 == iVar90;
                                FloatVectorMult(in_q8,in_q10,2,0x20);
                                puVar89 = (undefined4 *)0x3e0;
                                puVar57 = (undefined4 *)0x3f0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  *puVar57 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar89 = (undefined4 *)0x3e8;
                                puVar57 = (undefined4 *)0x3f8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  *puVar57 = *puVar77;
                                  puVar77 = puVar77 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                FloatVectorMult(in_q8,in_q11,2,0x20);
                                puVar89 = (undefined4 *)0x3c0;
                                puVar57 = (undefined4 *)0x3d0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar57 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar89 = (undefined4 *)0x3c8;
                                puVar57 = (undefined4 *)0x3d8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  *puVar57 = *puVar72;
                                  puVar72 = puVar72 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                auVar216 = FloatVectorMultiplySubtract(in_q9,in_q11,2,0x10);
                                in_q11 = *(undefined1 (*) [16])((int)pppuVar96 + 0x40);
                                auVar204 = FloatVectorMultiplyAccumulate(in_q9,in_q10,2,0x10);
                                in_q10 = FloatVectorAdd(in_q11,auVar216,2);
                                auVar204 = FloatVectorAdd(*(undefined1 (*) [16])
                                                           ((int)pppuVar96 + 0x30),auVar204,2);
                                FloatVectorMult(in_q8,in_q14,2,0x20);
                                *(longlong *)((int)pppuVar96 + 0x40) = in_q10._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x48) = in_q10._8_8_;
                                *(longlong *)((int)pppuVar96 + 0x30) = auVar204._0_8_;
                                *(longlong *)((int)pppuVar96 + 0x38) = auVar204._8_8_;
                                FloatVectorMult(in_q8,in_q15,2,0x20);
                                auVar204 = FloatVectorMultiplySubtract(in_q9,in_q15,2,0x10);
                                puVar89 = (undefined4 *)0x3a0;
                                puVar57 = (undefined4 *)0x3b0;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar57 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                puVar89 = (undefined4 *)0x3a8;
                                puVar57 = (undefined4 *)0x3b8;
                                lVar105 = 2;
                                while( true ) {
                                  *puVar89 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  *puVar57 = *puVar61;
                                  puVar61 = puVar61 + 1;
                                  lVar105 = lVar105 + -1;
                                  if (lVar105 == 0) break;
                                  puVar89 = puVar89 + 1;
                                  puVar57 = puVar57 + 1;
                                }
                                FloatVectorMult(in_q8,in_q12,2,0x20);
                                auVar216 = FloatVectorMultiplyAccumulate(in_q9,in_q14,2,0x10);
                                FloatVectorMult(in_q8,in_q13,2,0x20);
                                in_q15 = FloatVectorMultiplySubtract(in_q9,in_q13,2,0x10);
                                FloatVectorMult(in_q8,in_q10,2,0x20);
                                in_q14 = FloatVectorMultiplyAccumulate(in_q9,in_q12,2,0x10);
                                FloatVectorMult(in_q8,in_q11,2,0x20);
                                in_q13 = FloatVectorMultiplySubtract(in_q9,in_q11,2,0x10);
                                auVar212 = FloatVectorAdd(auVar212,auVar204,2);
                                in_q12 = FloatVectorMultiplyAccumulate(in_q9,in_q10,2,0x10);
                                auVar224 = FloatVectorAdd(auVar224,auVar216,2);
                                auVar223 = FloatVectorAdd(auVar223,in_q15,2);
                                auVar106 = FloatVectorAdd(auVar106,in_q14,2);
                                auVar211 = FloatVectorAdd(auVar211,in_q13,2);
                                auVar226 = FloatVectorAdd(auVar226,in_q12,2);
                              } while (cVar104 == '\0');
                              *(int *)((int)pppuVar96 + 0x5c) = iVar62;
                              in_q12._8_8_ = FloatVectorAdd(auVar226._0_8_,auVar226._8_8_,2);
                              in_q13._8_8_ = FloatVectorAdd(auVar211._0_8_,auVar211._8_8_,2);
                              puVar89 = *(undefined4 **)((int)pppuVar96 + 0x60);
                              iVar90 = *(int *)((int)pppuVar96 + 100);
                              auVar192._8_8_ = FloatVectorPairwiseAdd(in_q12._8_8_,in_q12._8_8_,2);
                              in_q14._8_8_ = FloatVectorAdd(auVar106._0_8_,auVar106._8_8_,2);
                              in_q9._8_8_ = FloatVectorAdd(auVar224._0_8_,auVar224._8_8_,2);
                              in_q15._8_8_ = FloatVectorAdd(auVar223._0_8_,auVar223._8_8_,2);
                              in_q10._8_8_ = FloatVectorAdd(SUB168(*(undefined1 (*) [16])
                                                                    ((int)pppuVar96 + 0x40),0),
                                                            SUB168(*(undefined1 (*) [16])
                                                                    ((int)pppuVar96 + 0x40),8),2);
                              in_q11._0_8_ = auVar212._0_8_;
                              in_q11._8_8_ = FloatVectorAdd(in_q11._0_8_,auVar212._8_8_,2);
                              in_q8._0_8_ = SUB168(*(undefined1 (*) [16])((int)pppuVar96 + 0x30),0);
                              in_q8._8_8_ = FloatVectorAdd(in_q8._0_8_,
                                                           SUB168(*(undefined1 (*) [16])
                                                                   ((int)pppuVar96 + 0x30),8),2);
                              auVar192._0_8_ = FloatVectorPairwiseAdd(in_q13._8_8_,in_q13._8_8_,2);
                              uVar208 = FloatVectorPairwiseAdd(in_q14._8_8_,in_q14._8_8_,2);
                              uVar225 = FloatVectorPairwiseAdd(in_q10._8_8_,in_q10._8_8_,2);
                              uVar228 = FloatVectorPairwiseAdd(in_q15._8_8_,in_q15._8_8_,2);
                              in_q1._0_8_ = FloatVectorPairwiseAdd(in_q9._8_8_,in_q9._8_8_,2);
                              fVar200 = (float)auVar192._0_8_;
                              in_q9._0_8_ = FloatVectorPairwiseAdd(in_q11._8_8_,in_q11._8_8_,2);
                              in_q10._0_8_ = FloatVectorPairwiseAdd(in_q8._8_8_,in_q8._8_8_,2);
                              auVar193._0_12_ = auVar192._0_12_;
                              auVar193._12_4_ = (float)auVar192._8_8_;
                              auVar129._12_4_ =
                                   *(float *)((int)pppuVar96 + 0x84) + (float)auVar192._8_8_;
                              in_q5._8_8_ = auVar193._8_8_;
                              in_q5._4_4_ = fVar200;
                              in_q5._0_4_ = fVar200;
                              auVar20._4_8_ = uVar228;
                              auVar20._0_4_ = (float)in_q1._0_8_;
                              auVar223._0_12_ = auVar20 << 0x20;
                              auVar223._12_4_ = (float)uVar228;
                              auVar183 = auVar223._4_12_;
                              auVar129._4_4_ =
                                   *(float *)((int)pppuVar96 + 0x74) + (float)in_q1._0_8_;
                              auVar129._0_4_ = (float)uVar225;
                              auVar129._8_4_ = *(float *)((int)pppuVar96 + 0x7c) + (float)uVar208;
                              auVar33._4_4_ = *(float *)((int)pppuVar96 + 0x78) + (float)uVar228;
                              auVar33._0_4_ = *(float *)((int)pppuVar96 + 0x74);
                              auVar33._8_4_ = *(float *)((int)pppuVar96 + 0x80) + fVar200;
                              in_q3._8_8_ = auVar33._4_8_;
                              in_q3._4_4_ = *(float *)((int)pppuVar96 + 0x70) + (float)in_q9._0_8_;
                              in_q2._4_12_ = auVar129._4_12_;
                              in_q2._0_4_ = *(float *)((int)pppuVar96 + 0x6c) + (float)in_q10._0_8_;
                              in_q3._0_4_ = *(float *)((int)pppuVar96 + 0x68) + (float)uVar225;
                              if (*(int *)((int)pppuVar96 + 0x324) ==
                                  *(int *)((int)pppuVar96 + 0x318)) goto LAB_00061f8e;
                              iVar93 = *(int *)((int)pppuVar96 + 0x33c);
                              auVar226 = in_q2;
                            }
                            pfVar100 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x30c) + iVar93
                                                          ) * 8);
                            pfVar101 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x308) + iVar93
                                                          ) * 8);
                            pfVar95 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x310) + iVar93)
                                                         * 8);
                            pfVar55 = (float *)(*(int *)((int)pppuVar96 + 0x2e8) +
                                               ((iVar93 - *(int *)((int)pppuVar96 + 0x2e0)) +
                                                *(int *)((int)pppuVar96 + 0x54) + 0x1fffff00) * 8);
                            pfVar78 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x314) + iVar93)
                                                         * 8);
                            fVar185 = *pfVar101;
                            fVar114 = pfVar55[1];
                            fVar113 = *pfVar100;
                            fVar218 = *pfVar95;
                            fVar221 = *pfVar78;
                            fVar111 = *pfVar55;
                            iVar50 = iVar93 + 1;
                            fVar130 = pfVar101[1];
                            fVar232 = pfVar100[1];
                            register0x00000344 = auVar183;
                            auVar194._12_4_ = in_q5._12_4_;
                            auVar194._0_8_ = in_q5._0_8_;
                            auVar194._8_4_ = pfVar95[1];
                            in_q5._4_12_ = auVar194._4_12_;
                            auVar223._12_4_ = auVar183._8_4_;
                            auVar158._0_8_ = fVar232._0_8_;
                            auVar158._8_4_ = pfVar78[1];
                            auVar223._0_12_ = auVar158;
                            fVar200 = in_q3._4_4_;
                            in_q5._0_4_ = fVar113 * fVar114 + fVar232 * fVar111;
                            fVar206 = in_q3._8_4_;
                            fVar210 = in_q3._12_4_;
                            in_q3._0_4_ = (in_q3._0_4_ + fVar185 * fVar111) - fVar130 * fVar114;
                            in_q3._4_4_ = (fVar200 + fVar113 * fVar111) - fVar232 * fVar114;
                            in_q3._8_4_ = (fVar206 + fVar218 * fVar111) - auVar194._8_4_ * fVar114;
                            in_q3._12_4_ = (fVar210 + fVar111 * fVar221) - fVar114 * auVar158._8_4_;
                            in_q2._0_4_ = auVar226._0_4_ + fVar185 * fVar114 + fVar130 * fVar111;
                            in_q2._4_4_ = auVar226._4_4_ + in_q5._0_4_;
                            in_q2._8_4_ = auVar226._8_4_ +
                                          fVar218 * fVar114 + auVar194._8_4_ * fVar111;
                            in_q2._12_4_ = auVar226._12_4_ +
                                           fVar114 * fVar221 + fVar111 * auVar158._8_4_;
                            if (iVar50 <= *(int *)((int)pppuVar96 + 0x58)) {
                              iVar93 = iVar93 + 2;
                              pfVar55 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x308) +
                                                           iVar50) * 8);
                              fVar185 = pfVar55[1];
                              pfVar100 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x30c) +
                                                            iVar50) * 8);
                              auVar195._0_12_ = in_q5._0_12_;
                              auVar195._12_4_ = *pfVar55;
                              pfVar95 = (float *)(iVar90 + (*(int *)((int)pppuVar96 + 0x310) +
                                                           iVar50) * 8);
                              pfVar78 = (float *)(*(int *)((int)pppuVar96 + 0x2e8) +
                                                 ((iVar50 - *(int *)((int)pppuVar96 + 0x2e0)) +
                                                  *(int *)((int)pppuVar96 + 0x54) + 0x1fffff00) * 8)
                              ;
                              pfVar55 = (float *)(iVar90 + (iVar50 + *(int *)((int)pppuVar96 + 0x314
                                                                             )) * 8);
                              in_q5._8_8_ = auVar195._8_8_;
                              fVar210 = pfVar100[1];
                              in_q5._0_8_ = CONCAT44(fVar210,in_q5._0_4_);
                              fVar200 = pfVar78[1];
                              fVar113 = *pfVar100;
                              auVar168._12_4_ = pfVar95[1];
                              auVar168._0_12_ = auVar158;
                              fVar111 = *pfVar95;
                              fVar218 = pfVar55[1];
                              auVar223._8_8_ = auVar168._8_8_;
                              fVar206 = *pfVar55;
                              auVar223._0_8_ = CONCAT44(fVar206,fVar232);
                              fVar221 = *pfVar78;
                              in_q2._0_4_ = in_q2._0_4_ +
                                            fVar200 * auVar195._12_4_ + fVar221 * fVar185;
                              in_q3._0_4_ = in_q3._0_4_ +
                                            (fVar221 * auVar195._12_4_ - fVar200 * fVar185);
                              in_q3._4_4_ = in_q3._4_4_ + (fVar221 * fVar113 - fVar200 * fVar210);
                              in_q2._4_4_ = in_q2._4_4_ + fVar200 * fVar113 + fVar221 * fVar210;
                              in_q3._8_4_ = in_q3._8_4_ +
                                            (fVar221 * fVar111 - fVar200 * auVar168._12_4_);
                              in_q2._8_4_ = in_q2._8_4_ +
                                            fVar200 * fVar111 + fVar221 * auVar168._12_4_;
                              in_q2._12_4_ = in_q2._12_4_ + fVar200 * fVar206 + fVar221 * fVar218;
                              in_q3._12_4_ = in_q3._12_4_ + (fVar221 * fVar206 - fVar200 * fVar218);
                              if (iVar93 <= *(int *)((int)pppuVar96 + 0x58)) {
                                pfVar100 = (float *)(iVar90 + (iVar93 + *(int *)((int)pppuVar96 +
                                                                                0x308)) * 8);
                                pfVar95 = (float *)(iVar90 + (iVar93 + *(int *)((int)pppuVar96 +
                                                                               0x30c)) * 8);
                                pfVar78 = (float *)(iVar90 + (iVar93 + *(int *)((int)pppuVar96 +
                                                                               0x314)) * 8);
                                auVar196._8_4_ = pfVar100[1];
                                auVar196._0_8_ = in_q5._0_8_;
                                pfVar101 = (float *)(*(int *)((int)pppuVar96 + 0x2e8) +
                                                    ((iVar93 - *(int *)((int)pppuVar96 + 0x2e0)) +
                                                     *(int *)((int)pppuVar96 + 0x54) + 0x1fffff00) *
                                                    8);
                                pfVar55 = (float *)(iVar90 + (iVar93 + *(int *)((int)pppuVar96 +
                                                                               0x310)) * 8);
                                fVar218 = *pfVar101;
                                fVar210 = pfVar101[1];
                                auVar196._12_4_ = pfVar95[1];
                                fVar200 = pfVar55[1];
                                fVar206 = pfVar78[1];
                                auVar197._8_8_ = auVar196._8_8_;
                                auVar197._4_4_ = *pfVar100;
                                auVar197._0_4_ = in_q5._0_4_;
                                in_q5._4_12_ = auVar197._4_12_;
                                in_q5._0_4_ = *pfVar95;
                                auVar169._12_4_ = *pfVar55;
                                auVar169._8_4_ = *pfVar78;
                                auVar169._0_8_ = auVar223._0_8_;
                                auVar223._8_8_ = auVar169._8_8_;
                                auVar223._4_4_ = auVar196._12_4_ * fVar218 + in_q5._0_4_ * fVar210;
                                auVar223._0_4_ = fVar232;
                                in_q2._0_4_ = in_q2._0_4_ +
                                              auVar196._8_4_ * fVar218 + auVar197._4_4_ * fVar210;
                                in_q3._0_4_ = in_q3._0_4_ +
                                              (auVar197._4_4_ * fVar218 - auVar196._8_4_ * fVar210);
                                in_q3._4_4_ = in_q3._4_4_ +
                                              (in_q5._0_4_ * fVar218 - auVar196._12_4_ * fVar210);
                                in_q2._4_4_ = in_q2._4_4_ + auVar223._4_4_;
                                in_q3._8_4_ = in_q3._8_4_ +
                                              (auVar169._12_4_ * fVar218 - fVar200 * fVar210);
                                in_q2._8_4_ = in_q2._8_4_ +
                                              fVar200 * fVar218 + auVar169._12_4_ * fVar210;
                                in_q3._12_4_ = in_q3._12_4_ +
                                               (auVar169._8_4_ * fVar218 - fVar206 * fVar210);
                                in_q2._12_4_ = in_q2._12_4_ +
                                               fVar206 * fVar218 + auVar169._8_4_ * fVar210;
                              }
                            }
                          }
LAB_00061f8e:
                          puVar61 = *(undefined4 **)((int)pppuVar96 + 0x344);
                          puVar57 = puVar89 + 2;
                          *puVar89 = in_q3._0_4_;
                          iVar79 = iVar79 + 0x800;
                          iVar93 = *(int *)((int)pppuVar96 + 0x54);
                          puVar89[1] = in_q2._0_4_;
                          *(int *)((int)pppuVar96 + 0x54) = iVar93 + 0x100;
                          *puVar73 = in_q3._4_4_;
                          puVar73[1] = in_q2._4_4_;
                          *puVar85 = in_q3._8_4_;
                          puVar85[1] = in_q2._8_4_;
                          *puVar82 = in_q3._12_4_;
                          puVar82[1] = in_q2._12_4_;
                          puVar89 = puVar57;
                          puVar73 = puVar73 + 2;
                          puVar85 = puVar85 + 2;
                          puVar82 = puVar82 + 2;
                        } while (puVar57 != puVar61);
                      }
                      iVar93 = *(int *)((int)pppuVar96 + 0x3a4);
                      iVar79 = *(int *)((int)pppuVar96 + 0x39c);
                      *(int *)((int)pppuVar96 + 0x35c) = *(int *)((int)pppuVar96 + 0x35c) + iVar93;
                      *(int *)((int)pppuVar96 + 0x344) = *(int *)((int)pppuVar96 + 0x344) + iVar93;
                      *(int *)((int)pppuVar96 + 0x308) = *(int *)((int)pppuVar96 + 0x308) + iVar79;
                      iVar68 = *(int *)((int)pppuVar96 + 0x360);
                      *(int *)((int)pppuVar96 + 0x30c) = *(int *)((int)pppuVar96 + 0x30c) + iVar79;
                      iVar90 = *(int *)((int)pppuVar96 + 0x3b0);
                      *(int *)((int)pppuVar96 + 0x310) = *(int *)((int)pppuVar96 + 0x310) + iVar79;
                      *(int *)((int)pppuVar96 + 0x360) = iVar68 + 4;
                      *(int *)((int)pppuVar96 + 0x34c) =
                           *(int *)((int)pppuVar96 + 0x34c) + *(int *)((int)pppuVar96 + 0x3a8);
                      *(int *)((int)pppuVar96 + 0x314) = *(int *)((int)pppuVar96 + 0x314) + iVar79;
                      *(int *)((int)pppuVar96 + 0x31c) = *(int *)((int)pppuVar96 + 0x31c) + iVar90;
                      *(int *)((int)pppuVar96 + 800) = *(int *)((int)pppuVar96 + 800) + iVar90;
                      *(int *)((int)pppuVar96 + 0x330) = *(int *)((int)pppuVar96 + 0x330) + iVar90;
                      *(int *)((int)pppuVar96 + 0x334) = *(int *)((int)pppuVar96 + 0x334) + iVar90;
                      *(int *)((int)pppuVar96 + 0x350) = *(int *)((int)pppuVar96 + 0x350) + iVar93;
                    } while (iVar68 + 4 <= *(int *)((int)pppuVar96 + 0x394));
                  }
                  if (*(int *)((int)pppuVar96 + 0x42c) < *(int *)((int)pppuVar96 + 0x444)) {
                    *(int *)((int)pppuVar96 + 0xa8) =
                         *(int *)((int)pppuVar96 + 0x444) + *(int *)((int)pppuVar96 + 0x3c0);
                    if (*(int *)((int)pppuVar96 + 0x438) <
                        *(int *)((int)pppuVar96 + 0x444) + *(int *)((int)pppuVar96 + 0x3c0)) {
                      uVar70 = *(uint *)((int)pppuVar96 + 0x348);
                      iVar68 = *(int *)((int)pppuVar96 + 0x37c) + uVar70;
                      iVar90 = *(int *)((int)pppuVar96 + 0x46c);
                      *(int *)((int)pppuVar96 + 0xb0) = iVar68 + -1;
                      *(uint *)((int)pppuVar96 + 0x90) =
                           *(int *)((int)pppuVar96 + 0x378) + 4 +
                           (*(int *)((int)pppuVar96 + 0x358) + uVar70 +
                           *(int *)((int)pppuVar96 + 0x428)) * 8;
                      iVar79 = *(int *)((int)pppuVar96 + 0x2e8);
                      *(uint *)((int)pppuVar96 + 0xac) =
                           (iVar68 - (*(int *)((int)pppuVar96 + 0x358) + uVar70)) * 8;
                      *(uint *)((int)pppuVar96 + 0xb8) = ~uVar70 + iVar68 & 0xfffffffc;
                      *(uint *)((int)pppuVar96 + 0xa0) = *(int *)((int)pppuVar96 + 0x428) + uVar70;
                      *(int *)((int)pppuVar96 + 0xb4) = *(int *)((int)pppuVar96 + 0x37c) << 8;
                      *(int *)((int)pppuVar96 + 0x9c) = *(int *)((int)pppuVar96 + 0x318) + -1;
                      *(undefined4 *)((int)pppuVar96 + 0x94) =
                           *(undefined4 *)((int)pppuVar96 + 0x3f0);
                      *(int *)((int)pppuVar96 + 0xa4) = *(int *)((int)pppuVar96 + 0x438);
                      do {
                        if (*(int *)((int)pppuVar96 + 0x348) <= *(int *)((int)pppuVar96 + 0xb0)) {
                          iVar93 = *(int *)((int)pppuVar96 + 0x338);
                          iVar68 = 0x100;
                          *(int *)((int)pppuVar96 + 0x68) = *(int *)((int)pppuVar96 + 0x36c) + -1;
                          *(int *)((int)pppuVar96 + 0x98) =
                               *(int *)((int)pppuVar96 + 0x378) + 0x20 +
                               (*(int *)((int)pppuVar96 + 0xb8) + *(int *)((int)pppuVar96 + 0xa0)) *
                               8;
                          *(int *)((int)pppuVar96 + 0x54) = iVar79 + 0x1800;
                          *(int *)((int)pppuVar96 + 0x58) = iVar79 + 0x1000;
                          *(int *)((int)pppuVar96 + 0x6c) = iVar90;
                          puVar87 = (undefined8 *)
                                    (*(int *)((int)pppuVar96 + 0x378) +
                                    *(int *)((int)pppuVar96 + 0xa0) * 8);
                          iVar90 = iVar79;
                          do {
                            auVar183 = auVar223._4_12_;
                            in_q3._0_4_ = *(float *)puVar87;
                            in_q2._0_4_ = *(float *)((int)puVar87 + 4);
                            in_q3._4_4_ = *(float *)(puVar87 + 1);
                            in_q2._4_4_ = *(float *)((int)puVar87 + 0xc);
                            in_q3._8_4_ = *(float *)(puVar87 + 2);
                            in_q2._8_4_ = *(float *)((int)puVar87 + 0x14);
                            in_q3._12_4_ = *(float *)(puVar87 + 3);
                            in_q2._12_4_ = *(float *)((int)puVar87 + 0x1c);
                            if (*(int *)((int)pppuVar96 + 0x2e0) <= *(int *)((int)pppuVar96 + 0x68))
                            {
                              *(int *)((int)pppuVar96 + 100) = iVar68 + 0x100;
                              *(int *)((int)pppuVar96 + 0x5c) = iVar68 + 0x200;
                              *(int *)((int)pppuVar96 + 0x60) = iVar68 + 0x300;
                              if (*(uint *)((int)pppuVar96 + 0x9c) < 3) {
                                iVar50 = *(int *)((int)pppuVar96 + 0x2e0);
                                auVar226 = in_q2;
                              }
                              else {
                                auVar223 = (undefined1  [16])0x0;
                                *(float *)((int)pppuVar96 + 0x70) = in_q3._0_4_;
                                iVar62 = *(int *)((int)pppuVar96 + 0x54);
                                iVar92 = *(int *)((int)pppuVar96 + 0x58);
                                iVar50 = 0;
                                iVar99 = *(int *)((int)pppuVar96 + 0x94);
                                *(float *)((int)pppuVar96 + 0x74) = in_q2._0_4_;
                                *(float *)((int)pppuVar96 + 0x78) = in_q3._4_4_;
                                *(float *)((int)pppuVar96 + 0x7c) = in_q2._4_4_;
                                *(float *)((int)pppuVar96 + 0x80) = in_q3._8_4_;
                                *(float *)((int)pppuVar96 + 0x84) = in_q2._8_4_;
                                *(float *)((int)pppuVar96 + 0x88) = in_q3._12_4_;
                                *(float *)((int)pppuVar96 + 0x8c) = in_q2._12_4_;
                                *(undefined8 *)((int)pppuVar96 + 0x30) = 0;
                                *(undefined8 *)((int)pppuVar96 + 0x38) = 0;
                                *(undefined8 *)((int)pppuVar96 + 0x40) = 0;
                                *(undefined8 *)((int)pppuVar96 + 0x48) = 0;
                                auVar226 = auVar223;
                                auVar212 = auVar223;
                                auVar224 = auVar223;
                                auVar106 = auVar223;
                                auVar211 = auVar223;
                                do {
                                  puVar85 = (undefined4 *)(iVar50 + iVar62);
                                  puVar82 = (undefined4 *)(iVar50 + iVar99);
                                  puVar61 = puVar85 + -0x400;
                                  puVar57 = (undefined4 *)(iVar50 + iVar90);
                                  puVar89 = (undefined4 *)0x380;
                                  puVar73 = (undefined4 *)0x390;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    *puVar73 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar89 = (undefined4 *)0x388;
                                  puVar73 = (undefined4 *)0x398;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    *puVar73 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar82 = (undefined4 *)(iVar50 + iVar92);
                                  iVar50 = iVar50 + 0x20;
                                  puVar89 = (undefined4 *)0x3a0;
                                  puVar73 = (undefined4 *)0x3b0;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar61;
                                    puVar61 = puVar61 + 1;
                                    *puVar73 = *puVar61;
                                    puVar61 = puVar61 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar89 = (undefined4 *)0x3a8;
                                  puVar73 = (undefined4 *)0x3b8;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar61;
                                    puVar61 = puVar61 + 1;
                                    *puVar73 = *puVar61;
                                    puVar61 = puVar61 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  cVar104 = iVar50 == iVar93;
                                  FloatVectorMult(in_q8,in_q10,2,0x20);
                                  puVar89 = (undefined4 *)0x3e0;
                                  puVar73 = (undefined4 *)0x3f0;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar57;
                                    puVar57 = puVar57 + 1;
                                    *puVar73 = *puVar57;
                                    puVar57 = puVar57 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar89 = (undefined4 *)0x3e8;
                                  puVar73 = (undefined4 *)0x3f8;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar57;
                                    puVar57 = puVar57 + 1;
                                    *puVar73 = *puVar57;
                                    puVar57 = puVar57 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  FloatVectorMult(in_q8,in_q11,2,0x20);
                                  puVar89 = (undefined4 *)0x3c0;
                                  puVar73 = (undefined4 *)0x3d0;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    *puVar73 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar89 = (undefined4 *)0x3c8;
                                  puVar73 = (undefined4 *)0x3d8;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    *puVar73 = *puVar82;
                                    puVar82 = puVar82 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  auVar216 = FloatVectorMultiplySubtract(in_q9,in_q11,2,0x10);
                                  auVar204 = FloatVectorMultiplyAccumulate(in_q9,in_q10,2,0x10);
                                  puVar89 = (undefined4 *)0x3a0;
                                  puVar73 = (undefined4 *)0x3b0;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar85;
                                    puVar85 = puVar85 + 1;
                                    *puVar73 = *puVar85;
                                    puVar85 = puVar85 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  puVar89 = (undefined4 *)0x3a8;
                                  puVar73 = (undefined4 *)0x3b8;
                                  lVar105 = 2;
                                  while( true ) {
                                    *puVar89 = *puVar85;
                                    puVar85 = puVar85 + 1;
                                    *puVar73 = *puVar85;
                                    puVar85 = puVar85 + 1;
                                    lVar105 = lVar105 + -1;
                                    if (lVar105 == 0) break;
                                    puVar89 = puVar89 + 1;
                                    puVar73 = puVar73 + 1;
                                  }
                                  auVar212 = FloatVectorAdd(auVar212,auVar216,2);
                                  FloatVectorMult(in_q14,in_q8,2,0x20);
                                  auVar224 = FloatVectorAdd(auVar224,auVar204,2);
                                  FloatVectorMult(in_q14,in_q9,2,0x20);
                                  auVar216 = FloatVectorMultiplySubtract(in_q15,in_q9,2,0x10);
                                  auVar204 = FloatVectorMultiplyAccumulate(in_q15,in_q8,2,0x10);
                                  auVar216 = FloatVectorAdd(*(undefined1 (*) [16])
                                                             ((int)pppuVar96 + 0x40),auVar216,2);
                                  in_q15 = *(undefined1 (*) [16])((int)pppuVar96 + 0x30);
                                  FloatVectorMult(in_q8,in_q12,2,0x20);
                                  auVar204 = FloatVectorAdd(in_q15,auVar204,2);
                                  *(longlong *)((int)pppuVar96 + 0x40) = auVar216._0_8_;
                                  *(longlong *)((int)pppuVar96 + 0x48) = auVar216._8_8_;
                                  FloatVectorMult(in_q8,in_q13,2,0x20);
                                  auVar216 = FloatVectorMultiplySubtract(in_q9,in_q13,2,0x10);
                                  FloatVectorMult(in_q8,in_q10,2,0x20);
                                  *(longlong *)((int)pppuVar96 + 0x30) = auVar204._0_8_;
                                  *(longlong *)((int)pppuVar96 + 0x38) = auVar204._8_8_;
                                  in_q14 = FloatVectorMultiplyAccumulate(in_q9,in_q12,2,0x10);
                                  FloatVectorMult(in_q8,in_q11,2,0x20);
                                  in_q13 = FloatVectorMultiplySubtract(in_q9,in_q11,2,0x10);
                                  auVar223 = FloatVectorAdd(auVar223,auVar216,2);
                                  in_q12 = FloatVectorMultiplyAccumulate(in_q9,in_q10,2,0x10);
                                  auVar106 = FloatVectorAdd(auVar106,in_q14,2);
                                  auVar211 = FloatVectorAdd(auVar211,in_q13,2);
                                  auVar226 = FloatVectorAdd(auVar226,in_q12,2);
                                } while (cVar104 == '\0');
                                *(int *)((int)pppuVar96 + 0x54) = iVar62;
                                *(int *)((int)pppuVar96 + 0x58) = iVar92;
                                in_q12._8_8_ = FloatVectorAdd(auVar226._0_8_,auVar226._8_8_,2);
                                in_q13._8_8_ = FloatVectorAdd(auVar211._0_8_,auVar211._8_8_,2);
                                in_q9._8_8_ = FloatVectorAdd(auVar224._0_8_,auVar224._8_8_,2);
                                uVar227 = FloatVectorAdd(auVar223._0_8_,auVar223._8_8_,2);
                                uVar208 = FloatVectorAdd(auVar106._0_8_,auVar106._8_8_,2);
                                in_q11._0_8_ = auVar212._0_8_;
                                in_q11._8_8_ = FloatVectorAdd(in_q11._0_8_,auVar212._8_8_,2);
                                in_q8._0_8_ = SUB168(*(undefined1 (*) [16])((int)pppuVar96 + 0x30),0
                                                    );
                                in_q8._8_8_ = FloatVectorAdd(in_q8._0_8_,
                                                             SUB168(*(undefined1 (*) [16])
                                                                     ((int)pppuVar96 + 0x30),8),2);
                                in_q10._0_8_ = SUB168(*(undefined1 (*) [16])((int)pppuVar96 + 0x40),
                                                      0);
                                in_q10._8_8_ = FloatVectorAdd(in_q10._0_8_,
                                                              SUB168(*(undefined1 (*) [16])
                                                                      ((int)pppuVar96 + 0x40),8),2);
                                in_q1._0_8_ = FloatVectorPairwiseAdd(in_q12._8_8_,in_q12._8_8_,2);
                                auVar198._8_8_ = FloatVectorPairwiseAdd(in_q13._8_8_,in_q13._8_8_,2)
                                ;
                                uVar225 = FloatVectorPairwiseAdd(in_q8._8_8_,in_q8._8_8_,2);
                                uVar228 = FloatVectorPairwiseAdd(uVar208,uVar208,2);
                                auVar170._8_8_ = FloatVectorPairwiseAdd(uVar227,uVar227,2);
                                uVar208 = FloatVectorPairwiseAdd(in_q9._8_8_,in_q9._8_8_,2);
                                in_q9._0_8_ = FloatVectorPairwiseAdd(in_q11._8_8_,in_q11._8_8_,2);
                                auVar198._0_8_ = FloatVectorPairwiseAdd(in_q10._8_8_,in_q10._8_8_,2)
                                ;
                                fVar200 = (float)uVar228;
                                in_q5._0_12_ = auVar198._0_12_;
                                in_q5._12_4_ = (float)auVar198._8_8_;
                                auVar170._4_4_ = fVar200;
                                auVar170._0_4_ = fVar200;
                                auVar223._0_12_ = auVar170._0_12_;
                                auVar223._12_4_ = (float)auVar170._8_8_;
                                auVar183 = auVar223._4_12_;
                                auVar34._4_4_ = *(float *)((int)pppuVar96 + 0x84) + fVar200;
                                auVar34._0_4_ = *(float *)((int)pppuVar96 + 0x8c);
                                auVar34._8_4_ =
                                     *(float *)((int)pppuVar96 + 0x8c) + (float)in_q1._0_8_;
                                auVar35._4_4_ =
                                     *(float *)((int)pppuVar96 + 0x80) + (float)auVar170._8_8_;
                                auVar35._0_4_ = *(float *)((int)pppuVar96 + 0x84);
                                auVar35._8_4_ =
                                     *(float *)((int)pppuVar96 + 0x88) + (float)auVar198._8_8_;
                                in_q2._8_8_ = auVar34._4_8_;
                                in_q2._4_4_ = *(float *)((int)pppuVar96 + 0x7c) + (float)uVar208;
                                in_q3._8_8_ = auVar35._4_8_;
                                in_q3._4_4_ = *(float *)((int)pppuVar96 + 0x78) + (float)in_q9._0_8_
                                ;
                                in_q2._0_4_ = *(float *)((int)pppuVar96 + 0x74) + (float)uVar225;
                                in_q3._0_4_ = *(float *)((int)pppuVar96 + 0x70) +
                                              (float)auVar198._0_8_;
                                if (*(int *)((int)pppuVar96 + 0x324) ==
                                    *(int *)((int)pppuVar96 + 0x318)) goto LAB_000626e4;
                                iVar50 = *(int *)((int)pppuVar96 + 0x33c);
                                auVar226 = in_q2;
                              }
                              iVar92 = iVar50 + 1;
                              iVar62 = (iVar50 - *(int *)((int)pppuVar96 + 0x2e0)) + 1;
                              pfVar100 = (float *)(iVar79 + (iVar68 + iVar62 + 0x1ffffeff) * 8);
                              pfVar95 = (float *)(iVar79 + (iVar62 + *(int *)((int)pppuVar96 + 100)
                                                           + 0x1ffffeff) * 8);
                              pfVar78 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 0x5c) + iVar62
                                                           + 0x1ffffeff) * 8);
                              fVar154 = pfVar100[1];
                              pfVar55 = (float *)(iVar79 + (iVar62 + *(int *)((int)pppuVar96 + 0x60)
                                                           + 0x1ffffeff) * 8);
                              fVar114 = *(float *)(*(int *)((int)pppuVar96 + 0x2ec) +
                                                  (*(int *)((int)pppuVar96 + 0x6c) + iVar50) * 8);
                              fVar200 = pfVar55[1];
                              fVar133 = ((float *)
                                        (*(int *)((int)pppuVar96 + 0x2ec) +
                                        (*(int *)((int)pppuVar96 + 0x6c) + iVar50) * 8))[1];
                              fVar184 = *pfVar95;
                              fVar131 = pfVar78[1];
                              fVar210 = fVar114 * fVar200;
                              fVar111 = *pfVar100;
                              fVar130 = pfVar95[1];
                              fVar156 = *pfVar78;
                              fVar206 = *pfVar55;
                              auVar171._0_4_ = fVar114 * fVar131;
                              auVar171._4_12_ = auVar183;
                              auVar172._12_4_ = auVar183._8_4_;
                              auVar172._0_8_ = auVar171._0_8_;
                              auVar172._8_4_ = fVar210;
                              fVar218 = in_q3._4_4_;
                              fVar113 = fVar133 * fVar184 + fVar114 * fVar130;
                              in_q1._0_8_ = CONCAT44(fVar113,fVar111);
                              auVar44._8_4_ = in_q5._12_4_;
                              auVar44._0_8_ = in_q1._0_8_;
                              auVar44._12_4_ = 0;
                              in_q5 = auVar44 << 0x20;
                              fVar221 = in_q3._8_4_;
                              fVar185 = in_q3._12_4_;
                              auVar173._4_12_ = auVar172._4_12_;
                              auVar173._0_4_ = auVar171._0_4_ + fVar133 * fVar156;
                              auVar223._0_8_ = auVar173._0_8_;
                              auVar223._8_4_ = fVar210 + fVar133 * fVar206;
                              auVar223._12_4_ = (float)auVar172._12_4_;
                              in_q3._0_4_ = (in_q3._0_4_ + fVar114 * fVar111) - fVar133 * fVar154;
                              in_q3._4_4_ = (fVar218 + fVar114 * fVar184) - fVar133 * fVar130;
                              in_q3._8_4_ = (fVar221 + fVar114 * fVar156) - fVar133 * fVar131;
                              in_q3._12_4_ = (fVar185 + fVar114 * fVar206) - fVar133 * fVar200;
                              in_q2._0_4_ = auVar226._0_4_ + fVar114 * fVar154 + fVar133 * fVar111;
                              in_q2._4_4_ = auVar226._4_4_ + fVar113;
                              in_q2._8_4_ = auVar226._8_4_ + auVar173._0_4_;
                              in_q2._12_4_ = auVar226._12_4_ + auVar223._8_4_;
                              if (iVar92 <= *(int *)((int)pppuVar96 + 0x68)) {
                                iVar50 = iVar50 + 2;
                                iVar62 = (iVar92 - *(int *)((int)pppuVar96 + 0x2e0)) + 1;
                                pfVar101 = (float *)(iVar79 + (iVar68 + iVar62 + 0x1ffffeff) * 8);
                                pfVar78 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 0x5c) +
                                                              iVar62 + 0x1ffffeff) * 8);
                                pfVar95 = (float *)(*(int *)((int)pppuVar96 + 0x2ec) +
                                                   (iVar92 + *(int *)((int)pppuVar96 + 0x6c)) * 8);
                                pfVar100 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 100) +
                                                               iVar62 + 0x1ffffeff) * 8);
                                pfVar55 = (float *)(iVar79 + (iVar62 + *(int *)((int)pppuVar96 +
                                                                               0x60) + 0x1ffffeff) *
                                                             8);
                                fVar111 = pfVar101[1];
                                auVar36._8_4_ = fVar111;
                                auVar36._0_8_ = in_q1._0_8_;
                                fVar218 = pfVar95[1];
                                fVar130 = *pfVar95;
                                fVar200 = pfVar100[1];
                                fVar206 = pfVar78[1];
                                fVar210 = pfVar55[1];
                                auVar174._8_8_ = auVar223._8_8_;
                                auVar174._4_4_ = fVar111 * fVar218;
                                auVar174._0_4_ = auVar173._0_4_;
                                fVar113 = *pfVar101;
                                fVar221 = *pfVar100;
                                auVar175._0_12_ = auVar174._0_12_;
                                auVar175._12_4_ = *pfVar78;
                                fVar114 = *pfVar55;
                                in_q5._8_8_ = auVar36._4_8_;
                                auVar223._8_8_ = auVar175._8_8_;
                                auVar223._4_4_ = fVar113 * fVar130 - auVar174._4_4_;
                                auVar223._0_4_ = auVar173._0_4_;
                                fVar185 = fVar206 * fVar130 + auVar175._12_4_ * fVar218;
                                in_q5._0_8_ = CONCAT44(fVar185,fVar221);
                                in_q3._0_4_ = in_q3._0_4_ + auVar223._4_4_;
                                in_q2._0_4_ = in_q2._0_4_ + fVar111 * fVar130 + fVar113 * fVar218;
                                in_q3._4_4_ = in_q3._4_4_ + (fVar221 * fVar130 - fVar218 * fVar200);
                                in_q2._4_4_ = in_q2._4_4_ + fVar200 * fVar130 + fVar221 * fVar218;
                                in_q3._8_4_ = in_q3._8_4_ +
                                              (auVar175._12_4_ * fVar130 - fVar218 * fVar206);
                                in_q2._8_4_ = in_q2._8_4_ + fVar185;
                                in_q3._12_4_ = in_q3._12_4_ +
                                               (fVar114 * fVar130 - fVar218 * fVar210);
                                in_q2._12_4_ = in_q2._12_4_ + fVar210 * fVar130 + fVar114 * fVar218;
                                if (iVar50 <= *(int *)((int)pppuVar96 + 0x68)) {
                                  iVar62 = (iVar50 - *(int *)((int)pppuVar96 + 0x2e0)) + 1;
                                  pfVar55 = (float *)(*(int *)((int)pppuVar96 + 0x2ec) +
                                                     (iVar50 + *(int *)((int)pppuVar96 + 0x6c)) * 8)
                                  ;
                                  pfVar95 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 100) +
                                                                iVar62 + 0x1ffffeff) * 8);
                                  pfVar100 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 0x5c) +
                                                                 iVar62 + 0x1ffffeff) * 8);
                                  pfVar101 = (float *)(iVar79 + (*(int *)((int)pppuVar96 + 0x60) +
                                                                 iVar62 + 0x1ffffeff) * 8);
                                  pfVar78 = (float *)(iVar79 + (iVar62 + iVar68 + 0x1ffffeff) * 8);
                                  auVar199._12_4_ = pfVar55[1];
                                  fVar221 = *pfVar55;
                                  fVar185 = pfVar95[1];
                                  auVar199._8_4_ = *pfVar78;
                                  auVar199._0_8_ = in_q5._0_8_;
                                  fVar210 = pfVar78[1];
                                  fVar200 = pfVar100[1];
                                  fVar206 = pfVar101[1];
                                  auVar176._4_12_ = auVar223._4_12_;
                                  auVar176._0_4_ = auVar199._12_4_ * auVar199._8_4_;
                                  fVar218 = *pfVar95;
                                  in_q5._4_12_ = auVar199._4_12_;
                                  in_q5._0_4_ = *pfVar100;
                                  auVar177._0_8_ = auVar176._0_8_;
                                  auVar177._8_4_ = *pfVar101;
                                  auVar177._12_4_ = auVar175._12_4_;
                                  auVar178._8_8_ = auVar177._8_8_;
                                  auVar178._4_4_ = auVar199._12_4_ * fVar210;
                                  auVar178._0_4_ = auVar176._0_4_;
                                  auVar179._0_12_ = auVar178._0_12_;
                                  auVar179._12_4_ = fVar185 * auVar199._12_4_;
                                  auVar180._8_8_ = auVar179._8_8_;
                                  auVar180._4_4_ = fVar221 * auVar199._8_4_ - auVar178._4_4_;
                                  auVar180._0_4_ = auVar176._0_4_;
                                  auVar181._4_12_ = auVar180._4_12_;
                                  auVar181._0_4_ = auVar176._0_4_ + fVar221 * fVar210;
                                  auVar223._0_12_ = auVar181._0_12_;
                                  auVar223._12_4_ = fVar218 * fVar221 - auVar179._12_4_;
                                  in_q3._0_4_ = in_q3._0_4_ + auVar180._4_4_;
                                  in_q2._0_4_ = in_q2._0_4_ + auVar181._0_4_;
                                  in_q3._4_4_ = in_q3._4_4_ + auVar223._12_4_;
                                  in_q2._4_4_ = in_q2._4_4_ +
                                                fVar185 * fVar221 + fVar218 * auVar199._12_4_;
                                  in_q3._8_4_ = in_q3._8_4_ +
                                                (in_q5._0_4_ * fVar221 - fVar200 * auVar199._12_4_);
                                  in_q2._8_4_ = in_q2._8_4_ +
                                                fVar200 * fVar221 + in_q5._0_4_ * auVar199._12_4_;
                                  in_q3._12_4_ = in_q3._12_4_ +
                                                 (auVar177._8_4_ * fVar221 -
                                                 fVar206 * auVar199._12_4_);
                                  in_q2._12_4_ = in_q2._12_4_ +
                                                 fVar206 * fVar221 +
                                                 auVar177._8_4_ * auVar199._12_4_;
                                }
                              }
                            }
LAB_000626e4:
                            *(int *)((int)pppuVar96 + 0x570) = in_q3._0_4_;
                            puVar76 = puVar87 + 4;
                            iVar68 = iVar68 + 0x400;
                            *(int *)((int)pppuVar96 + 0x574) = in_q2._0_4_;
                            iVar90 = iVar90 + 0x2000;
                            *(int *)((int)pppuVar96 + 0x578) = in_q3._4_4_;
                            *(int *)((int)pppuVar96 + 0x57c) = in_q2._4_4_;
                            *(int *)((int)pppuVar96 + 0x54) =
                                 *(int *)((int)pppuVar96 + 0x54) + 0x2000;
                            in_q15 = *(undefined1 (*) [16])((int)pppuVar96 + 0x570);
                            *(int *)((int)pppuVar96 + 0x58) =
                                 *(int *)((int)pppuVar96 + 0x58) + 0x2000;
                            *puVar87 = in_q15._0_8_;
                            puVar87[1] = in_q15._8_8_;
                            *(int *)((int)pppuVar96 + 0x560) = in_q3._8_4_;
                            *(int *)((int)pppuVar96 + 0x564) = in_q2._8_4_;
                            *(int *)((int)pppuVar96 + 0x568) = in_q3._12_4_;
                            *(int *)((int)pppuVar96 + 0x56c) = in_q2._12_4_;
                            puVar51 = *(undefined8 **)((int)pppuVar96 + 0x98);
                            in_q14 = *(undefined1 (*) [16])((int)pppuVar96 + 0x560);
                            puVar87[2] = in_q14._0_8_;
                            puVar87[3] = in_q14._8_8_;
                            puVar87 = puVar76;
                          } while (puVar76 != puVar51);
                          iVar90 = *(int *)((int)pppuVar96 + 0x6c);
                        }
                        if (*(int *)((int)pppuVar96 + 0x37c) < *(int *)((int)pppuVar96 + 0x358)) {
                          pauVar69 = *(undefined1 (**) [16])((int)pppuVar96 + 0x94);
                          pauVar53 = (undefined1 (*) [16])
                                     (*pauVar69 + *(int *)((int)pppuVar96 + 0x3e4));
                          iVar68 = *(int *)((int)pppuVar96 + 0x2ec);
                          iVar50 = *(int *)((int)pppuVar96 + 0x2e0);
                          iVar62 = *(int *)((int)pppuVar96 + 0x318);
                          *(int *)((int)pppuVar96 + 0x30) = *(int *)((int)pppuVar96 + 0x36c) + -1;
                          iVar93 = *(int *)((int)pppuVar96 + 0xb4);
                          puVar89 = (undefined4 *)
                                    (*(int *)((int)pppuVar96 + 0xac) +
                                    *(int *)((int)pppuVar96 + 0x90));
                          do {
                            auVar188._0_8_ = in_q5._0_8_;
                            auVar188._8_4_ = puVar89[-1];
                            in_q5._0_12_ = auVar188;
                            auVar37._4_8_ = auVar223._8_8_;
                            auVar37._0_4_ = *puVar89;
                            auVar37._12_4_ = 0;
                            auVar223 = auVar37 << 0x20;
                            if (iVar50 <= *(int *)((int)pppuVar96 + 0x30)) {
                              if (iVar62 == 1) {
                                iVar92 = iVar50;
                              }
                              else {
                                *(undefined4 *)((int)pppuVar96 + 0x550) = *puVar89;
                                puVar73 = (undefined4 *)((int)pppuVar96 + 0x55c);
                                uVar70 = ((uint)((int)pauVar53 + (-0x10 - (int)pauVar69)) >> 4) + 1
                                         & 3;
                                pauVar56 = (undefined1 (*) [16])(iVar79 + iVar93 * 8);
                                *(undefined4 *)((int)pppuVar96 + 0x554) = auVar188._8_4_;
                                *(undefined4 *)((int)pppuVar96 + 0x558) = 0;
                                *puVar73 = 0;
                                in_q8 = *(undefined1 (*) [16])((int)pppuVar96 + 0x550);
                                pauVar64 = pauVar69;
                                if (uVar70 == 0) goto LAB_000628ba;
                                if (uVar70 != 1) {
                                  if (uVar70 != 2) {
                                    pauVar64 = pauVar69 + 1;
                                    in_q9 = vrev(*pauVar69,4);
                                    auVar223 = VectorTranspose(*pauVar56,4);
                                    auVar226 = FloatVectorMult(in_q9,auVar223,2,0x20);
                                    auVar223 = FloatVectorMult(*pauVar56,*pauVar69,2,0x20);
                                    FloatVectorAdd(auVar223,auVar226,2);
                                    FloatVectorSub(auVar226,auVar223,2,0x20);
                                    pauVar56 = (undefined1 (*) [16])
                                               VectorTableLookup(pauVar69,puVar73,4);
                                    VectorTableLookup(iVar62,puVar73,4);
                                    in_q8 = FloatVectorAdd(in_q8,in_q9,2);
                                  }
                                  auVar223 = *pauVar64;
                                  pauVar64 = pauVar64 + 1;
                                  auVar226 = vrev(auVar223,4);
                                  auVar212 = VectorTranspose(*pauVar56,4);
                                  in_q3 = FloatVectorMult(*pauVar56,auVar223,2,0x20);
                                  in_q2 = FloatVectorMult(auVar226,auVar212,2,0x20);
                                  FloatVectorAdd(in_q3,in_q2,2);
                                  FloatVectorSub(in_q2,in_q3,2,0x20);
                                  pauVar56 = (undefined1 (*) [16])
                                             VectorTableLookup(pauVar69,puVar73,4);
                                  VectorTableLookup(iVar62,puVar73,4);
                                  in_q8 = FloatVectorAdd(in_q8,in_q9,2);
                                }
                                in_q9 = *pauVar56;
                                in_q15 = *pauVar64;
                                auVar226 = vrev(in_q15,4);
                                in_q14 = VectorTranspose(in_q9,4);
                                auVar212 = FloatVectorMult(in_q9,in_q15,2,0x20);
                                auVar226 = FloatVectorMult(auVar226,in_q14,2,0x20);
                                in_q12._8_8_ = 0x1f1e1d1c0b0a0908;
                                in_q12._0_8_ = 0x1716151403020100;
                                in_q11 = FloatVectorSub(auVar226,auVar212,2,0x20);
                                in_q10 = FloatVectorAdd(auVar212,auVar226,2);
                                pauVar56 = (undefined1 (*) [16])
                                           VectorTableLookup(pauVar69,puVar73,4);
                                iVar79 = VectorTableLookup(iVar62,puVar73,4);
                                in_q8 = FloatVectorAdd(in_q8,in_q9,2);
                                for (pauVar64 = pauVar64 + 1; pauVar53 != pauVar64;
                                    pauVar64 = pauVar64 + 4) {
LAB_000628ba:
                                  auVar212 = vrev(*pauVar64,4);
                                  auVar226 = VectorTranspose(*pauVar56,4);
                                  auVar223 = FloatVectorMult(*pauVar56,*pauVar64,2,0x20);
                                  auVar226 = FloatVectorMult(auVar212,auVar226,2,0x20);
                                  auVar224 = vrev(pauVar64[1],4);
                                  FloatVectorAdd(auVar223,auVar226,2);
                                  in_q5 = pauVar56[3];
                                  auVar212 = FloatVectorSub(auVar226,auVar223,2,0x20);
                                  auVar223 = VectorTranspose(pauVar56[1],4);
                                  auVar226 = FloatVectorMult(pauVar56[1],pauVar64[1],2,0x20);
                                  auVar223 = FloatVectorMult(auVar224,auVar223,2,0x20);
                                  auVar211 = vrev(pauVar64[2],4);
                                  FloatVectorAdd(auVar226,auVar223,2);
                                  FloatVectorSub(auVar223,auVar226,2,0x20);
                                  VectorTableLookup(pauVar53,pauVar69,4);
                                  VectorTableLookup(pppuVar96,pauVar69,4);
                                  auVar106 = VectorTranspose(pauVar56[2],4);
                                  auVar224 = FloatVectorAdd(in_q8,auVar212,2);
                                  auVar223 = VectorTranspose(in_q5,4);
                                  auVar212 = FloatVectorMult(auVar211,auVar106,2,0x20);
                                  auVar211 = FloatVectorMult(pauVar56[2],pauVar64[2],2,0x20);
                                  in_q10 = vrev(pauVar64[3],4);
                                  iVar68 = VectorTableLookup(pauVar53,iVar50,4);
                                  iVar90 = VectorTableLookup(pppuVar96,iVar50,4);
                                  in_q2 = FloatVectorMult(in_q5,pauVar64[3],2,0x20);
                                  auVar226 = FloatVectorMult(in_q10,auVar223,2,0x20);
                                  in_q15 = FloatVectorSub(auVar212,auVar211,2,0x20);
                                  in_q14 = FloatVectorAdd(auVar211,auVar212,2);
                                  in_q9 = FloatVectorSub(auVar226,in_q2,2,0x20);
                                  in_q3 = FloatVectorAdd(auVar224,in_q5,2);
                                  in_q12 = FloatVectorAdd(in_q2,auVar226,2);
                                  puVar89 = (undefined4 *)VectorTableLookup(pauVar53,pauVar53,4);
                                  VectorTableLookup(pppuVar96,pauVar53,4);
                                  in_q11 = FloatVectorAdd(in_q3,auVar106,2);
                                  pauVar56 = (undefined1 (*) [16])
                                             VectorTableLookup(pauVar53,pauVar69,4);
                                  iVar79 = VectorTableLookup(pppuVar96,pauVar69,4);
                                  in_q8 = FloatVectorAdd(in_q11,in_q9,2);
                                }
                                auVar38._4_8_ = auVar223._8_8_;
                                auVar38._0_4_ = in_q8._8_4_ + in_q8._0_4_;
                                auVar38._12_4_ = 0;
                                auVar223 = auVar38 << 0x20;
                                uVar21 = CONCAT44(in_q8._12_4_ + in_q8._4_4_,in_q8._0_4_);
                                auVar39._8_4_ = 0;
                                auVar39._0_8_ = uVar21;
                                auVar188 = auVar39 << 0x20;
                                auVar45._8_4_ = in_q5._12_4_;
                                auVar45._0_8_ = uVar21;
                                auVar45._12_4_ = 0;
                                in_q5 = auVar45 << 0x20;
                                in_q13 = in_q9;
                                if (iVar62 == *(int *)((int)pppuVar96 + 0x368)) goto LAB_00062a26;
                                iVar92 = *(int *)((int)pppuVar96 + 0x388);
                              }
                              pfVar78 = (float *)(iVar68 + (iVar92 + iVar90) * 8);
                              in_q5._12_4_ = pfVar78[1];
                              pfVar55 = (float *)(iVar79 + ((iVar92 - iVar50) + iVar93 + 0x100 +
                                                           0x1fffff00) * 8);
                              fVar206 = *pfVar55;
                              fVar200 = *pfVar78;
                              auVar182._12_4_ = auVar223._12_4_;
                              auVar182._0_8_ = auVar223._0_8_;
                              auVar182._8_4_ = pfVar55[1];
                              in_q5._0_8_ = auVar188._0_8_;
                              in_q5._8_4_ = (auVar188._8_4_ + fVar200 * fVar206) -
                                            in_q5._12_4_ * auVar182._8_4_;
                              auVar40._4_8_ = auVar182._8_8_;
                              auVar40._0_4_ =
                                   auVar223._4_4_ +
                                   in_q5._12_4_ * fVar206 + fVar200 * auVar182._8_4_;
                              auVar40._12_4_ = 0;
                              auVar223 = auVar40 << 0x20;
                            }
LAB_00062a26:
                            puVar73 = *(undefined4 **)((int)pppuVar96 + 0x90);
                            puVar89[-1] = in_q5._8_4_;
                            puVar85 = puVar89 + 2;
                            *puVar89 = auVar223._4_4_;
                            iVar93 = iVar93 + 0x100;
                            puVar89 = puVar85;
                          } while (puVar85 != puVar73);
                        }
                        iVar68 = *(int *)((int)pppuVar96 + 0xa4);
                        *(int *)((int)pppuVar96 + 0x90) =
                             *(int *)((int)pppuVar96 + 0x90) + *(int *)((int)pppuVar96 + 0x3dc);
                        iVar90 = iVar90 + *(int *)((int)pppuVar96 + 900);
                        *(int *)((int)pppuVar96 + 0xa4) = iVar68 + 1;
                        *(int *)((int)pppuVar96 + 0x94) =
                             *(int *)((int)pppuVar96 + 0x94) + *(int *)((int)pppuVar96 + 0x3d4);
                        *(int *)((int)pppuVar96 + 0xa0) =
                             *(int *)((int)pppuVar96 + 0xa0) + *(int *)((int)pppuVar96 + 0x380);
                      } while (*(int *)((int)pppuVar96 + 0xa8) != iVar68 + 1);
                    }
                  }
                  iVar79 = *(int *)((int)pppuVar96 + 0x348);
                  *(int *)((int)pppuVar96 + 0x348) = iVar79 + 0x100;
                  *(int *)((int)pppuVar96 + 0x3ec) = *(int *)((int)pppuVar96 + 0x3ec) + 0x800;
                } while (iVar79 + 0x100 <= *(int *)((int)pppuVar96 + 0x364));
              }
              iVar79 = *(int *)((int)pppuVar96 + 0x2e0);
              *(int *)((int)pppuVar96 + 0x3f0) = *(int *)((int)pppuVar96 + 0x3f0) + 0x800;
              *(int *)((int)pppuVar96 + 0x3fc) = *(int *)((int)pppuVar96 + 0x3fc) + 0x800;
              *(int *)((int)pppuVar96 + 0x3f4) = *(int *)((int)pppuVar96 + 0x3f4) + 0x800;
              *(int *)((int)pppuVar96 + 0x2e0) = iVar79 + 0x100;
              *(int *)((int)pppuVar96 + 0x3f8) = *(int *)((int)pppuVar96 + 0x3f8) + 0x800;
              *(int *)((int)pppuVar96 + 0x400) = *(int *)((int)pppuVar96 + 0x400) + 0x800;
              *(int *)((int)pppuVar96 + 0x3cc) =
                   *(int *)((int)pppuVar96 + 0x3cc) + *(int *)((int)pppuVar96 + 0x454);
              *(int *)((int)pppuVar96 + 0x404) =
                   *(int *)((int)pppuVar96 + 0x404) + *(int *)((int)pppuVar96 + 0x454);
            } while (iVar79 + 0x100 <= *(int *)((int)pppuVar96 + 0x354));
          }
          iVar79 = *(int *)((int)pppuVar96 + 0x3c0);
          *(int *)((int)pppuVar96 + 0x408) =
               *(int *)((int)pppuVar96 + 0x408) + *(int *)((int)pppuVar96 + 0x458);
          *(int *)((int)pppuVar96 + 0x410) =
               *(int *)((int)pppuVar96 + 0x410) + *(int *)((int)pppuVar96 + 0x45c);
          *(int *)((int)pppuVar96 + 0x40c) =
               *(int *)((int)pppuVar96 + 0x40c) + *(int *)((int)pppuVar96 + 0x458);
          *(int *)((int)pppuVar96 + 0x414) =
               *(int *)((int)pppuVar96 + 0x414) + *(int *)((int)pppuVar96 + 0x440);
          *(int *)((int)pppuVar96 + 0x3d0) =
               *(int *)((int)pppuVar96 + 0x3d0) + *(int *)((int)pppuVar96 + 0x460);
          *(int *)((int)pppuVar96 + 0x3c4) =
               *(int *)((int)pppuVar96 + 0x3c4) + *(int *)((int)pppuVar96 + 0x440);
          *(int *)((int)pppuVar96 + 0x3c0) = iVar79 + 0x200;
          *(int *)((int)pppuVar96 + 0x41c) =
               *(int *)((int)pppuVar96 + 0x41c) + *(int *)((int)pppuVar96 + 0x464);
          *(int *)((int)pppuVar96 + 0x418) =
               *(int *)((int)pppuVar96 + 0x418) + *(int *)((int)pppuVar96 + 0x460);
        } while (iVar79 + 0x200 <= *(int *)((int)pppuVar96 + 0x370));
      }
      free(*(void **)((int)pppuVar96 + 0x2e8));
      return;
    }
  }
  else if ((local_254 == (undefined4 *)0x1 && bVar102) && (puVar82 == (undefined4 *)0x1)) {
    if (puVar89 != (undefined4 *)0x1) {
      if ((int)local_2a0 < 1) {
        return;
      }
      local_5b4 = (undefined4 *)((int)puVar85 * 8);
      local_5d0 = (undefined4 *)((uint)local_2bc & 0xfffffffe);
      local_5b8 = (undefined4 *)(((uint)local_2bc >> 1) * 0x10);
      iVar79 = 0;
      iVar90 = 0;
      puVar89 = (undefined4 *)0x0;
      do {
        pauVar69 = local_608;
        if (0 < (int)local_2ac) {
          local_5b0 = (undefined4 *)(local_5f4 + ((int)local_2ac + iVar79) * 8);
          iVar68 = 0;
          local_5e0 = (undefined1 (*) [16])(local_600 + iVar90 * 2);
          puVar73 = (undefined4 *)(local_5f4 + iVar79 * 8);
          do {
            if ((int)local_2bc < 1) {
              in_q0._12_4_ = 0.0;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = in_q1._8_8_;
              in_q1 = auVar19 << 0x40;
            }
            else {
              if (local_2bc == (undefined4 *)0x1) {
                in_q0._12_4_ = 0.0;
                puVar82 = (undefined4 *)0x0;
                auVar18._8_8_ = 0;
                auVar18._0_8_ = in_q1._8_8_;
                auVar110 = SUB1612(auVar18 << 0x40,4);
              }
              else {
                auVar223 = (undefined1  [16])0x0;
                pauVar56 = local_608 + ((uint)local_2bc >> 1);
                uVar70 = ((int)local_5b8 - 0x10U >> 4) + 1 & 3;
                pauVar53 = local_5e0;
                pauVar64 = local_608;
                if (uVar70 == 0) goto LAB_00060944;
                pauVar58 = local_608;
                if (uVar70 != 1) {
                  pauVar64 = local_5e0;
                  pauVar54 = local_608;
                  if (uVar70 != 2) {
                    pauVar54 = local_608 + 1;
                    pauVar64 = local_5e0 + 1;
                    in_q12 = vrev(*local_608,4);
                    auVar223 = VectorTranspose(*local_5e0,4);
                    auVar226 = FloatVectorMult(*local_5e0,*local_608,2,0x20);
                    auVar223 = FloatVectorMult(in_q12,auVar223,2,0x20);
                    FloatVectorAdd(auVar223,auVar226,2);
                    FloatVectorSub(auVar223,auVar226,2,0x20);
                    VectorTableLookup(pauVar64,local_608,4);
                    VectorTableLookup(pauVar54,local_608,4);
                  }
                  pauVar53 = pauVar64 + 1;
                  pauVar58 = pauVar54 + 1;
                  auVar212 = vrev(*pauVar54,4);
                  auVar226 = VectorTranspose(*pauVar64,4);
                  auVar223 = FloatVectorMult(*pauVar64,*pauVar54,2,0x20);
                  in_q0 = FloatVectorMult(auVar212,auVar226,2,0x20);
                  FloatVectorSub(in_q0,auVar223,2,0x20);
                  FloatVectorAdd(in_q0,auVar223,2);
                  VectorTableLookup(pauVar53,local_608,4);
                  VectorTableLookup(pauVar58,local_608,4);
                  auVar223 = FloatVectorAdd((undefined1  [16])0x0,in_q12,2);
                }
                pauVar54 = pauVar53 + 1;
                pauVar64 = pauVar58 + 1;
                auVar212 = vrev(*pauVar58,4);
                auVar224 = VectorTranspose(*pauVar53,4);
                auVar226 = FloatVectorMult(*pauVar53,*pauVar58,2,0x20);
                auVar212 = FloatVectorMult(auVar212,auVar224,2,0x20);
                FloatVectorAdd(auVar212,auVar226,2);
                FloatVectorSub(auVar212,auVar226,2,0x20);
                while( true ) {
                  iVar79 = VectorTableLookup(pauVar54,local_608,4);
                  iVar90 = VectorTableLookup(pauVar64,local_608,4);
                  auVar223 = FloatVectorAdd(auVar223,in_q12,2);
                  pauVar53 = pauVar54;
                  if (pauVar64 == pauVar56) break;
LAB_00060944:
                  pauVar54 = pauVar53 + 4;
                  auVar226 = VectorTranspose(*pauVar53,4);
                  auVar212 = vrev(*pauVar64,4);
                  auVar211 = FloatVectorMult(*pauVar53,*pauVar64,2,0x20);
                  pauVar58 = pauVar64 + 2;
                  auVar224 = FloatVectorMult(auVar212,auVar226,2,0x20);
                  auVar230 = VectorTranspose(pauVar53[1],4);
                  auVar216 = vrev(pauVar64[1],4);
                  auVar106 = FloatVectorMult(pauVar53[1],pauVar64[1],2,0x20);
                  auVar212 = pauVar53[2];
                  pauVar69 = pauVar64 + 3;
                  FloatVectorAdd(auVar224,auVar211,2);
                  pauVar64 = pauVar64 + 4;
                  auVar226 = *pauVar58;
                  FloatVectorSub(auVar224,auVar211,2,0x20);
                  auVar204 = vrev(auVar226,4);
                  auVar211 = FloatVectorMult(auVar216,auVar230,2,0x20);
                  FloatVectorSub(auVar211,auVar106,2,0x20);
                  auVar224 = VectorTranspose(auVar212,4);
                  FloatVectorAdd(auVar211,auVar106,2);
                  auVar216 = FloatVectorMult(auVar212,auVar226,2,0x20);
                  uVar88 = VectorTableLookup(pauVar54,local_608,4);
                  auVar224 = FloatVectorMult(auVar204,auVar224,2,0x20);
                  VectorTableLookup(pauVar64,local_608,4);
                  auVar106 = FloatVectorAdd(auVar223,auVar226,2);
                  auVar211 = vrev(*pauVar69,4);
                  VectorTableLookup(pauVar54,uVar88,4);
                  FloatVectorAdd(auVar224,auVar216,2);
                  VectorTableLookup(pauVar64,uVar88,4);
                  auVar226 = FloatVectorSub(auVar224,auVar216,2,0x20);
                  auVar223 = VectorTranspose(pauVar53[3],4);
                  in_q12 = FloatVectorAdd(auVar106,auVar212,2);
                  in_q0 = FloatVectorMult(pauVar53[3],*pauVar69,2,0x20);
                  auVar223 = FloatVectorMult(auVar211,auVar223,2,0x20);
                  puVar85 = (undefined4 *)VectorTableLookup(pauVar54,pauVar56,4);
                  pauVar69 = (undefined1 (*) [16])VectorTableLookup(pauVar64,pauVar56,4);
                  FloatVectorAdd(auVar223,in_q0,2);
                  FloatVectorSub(auVar223,in_q0,2,0x20);
                  auVar223 = FloatVectorAdd(in_q12,auVar212,2);
                }
                auVar108._0_8_ = auVar226._0_8_;
                auVar108._8_4_ = auVar223._0_4_;
                auVar108._12_4_ = auVar223._8_4_;
                in_q0._12_4_ = auVar223._0_4_ + auVar223._8_4_;
                auVar110._4_8_ = auVar108._8_8_;
                auVar110._0_4_ = auVar223._4_4_ + auVar223._12_4_;
                auVar28._12_4_ = 0;
                auVar28._0_12_ = auVar110;
                in_q1 = auVar28 << 0x20;
                puVar82 = local_5d0;
                if (local_2bc == local_5d0) goto LAB_000617a2;
              }
              fVar210 = *(float *)((int)(*pauVar69 + ((int)puVar82 + iVar68) * 8) + 4);
              fVar218 = (float)local_600[((int)puVar82 + iVar90) * 2];
              fVar200 = *(float *)(*pauVar69 + ((int)puVar82 + iVar68) * 8);
              fVar206 = (float)(local_600 + ((int)puVar82 + iVar90) * 2)[1];
              auVar29._4_8_ = auVar110._4_8_;
              auVar29._0_4_ = (auVar110._0_4_ + fVar200 * fVar218) - fVar210 * fVar206;
              auVar29._12_4_ = 0;
              in_q1 = auVar29 << 0x20;
              in_q0._12_4_ = in_q0._12_4_ + fVar210 * fVar218 + fVar200 * fVar206;
            }
LAB_000617a2:
            puVar82 = puVar73 + 2;
            *puVar73 = in_q1._4_4_;
            iVar68 = iVar68 + (int)puVar85;
            puVar73[1] = in_q0._12_4_;
            local_608 = (undefined1 (*) [16])(*local_608 + (int)local_5b4);
            puVar73 = puVar82;
          } while (puVar82 != local_5b0);
        }
        puVar89 = (undefined4 *)((int)puVar89 + 1);
        iVar79 = iVar79 + (int)local_290;
        iVar90 = iVar90 + (int)local_28c;
        local_608 = pauVar69;
        if (local_2a0 == puVar89) {
          return;
        }
      } while( true );
    }
    if ((int)local_2a0 < 1) {
      return;
    }
    iVar90 = (int)puVar85 << 4;
    puVar82 = (undefined4 *)((uint)local_2bc & 0xfffffffe);
    iVar68 = (int)local_290 << 3;
    puVar73 = (undefined4 *)(local_5f4 + 4);
    uVar70 = ((uint)local_2bc >> 1) * 0x10;
    local_5e0 = (undefined1 (*) [16])((int)local_2bc - 1U);
    iVar79 = 0;
    puVar89 = (undefined4 *)0x0;
    do {
      if ((int)local_2bc < 1) {
        auVar223._0_12_ = ZEXT812(0);
      }
      else {
        if ((int)local_2bc - 1U < 2) {
          puVar57 = (undefined4 *)0x0;
          auVar223._0_12_ = ZEXT812(0);
        }
        else {
          auVar230 = (undefined1  [16])0x0;
          pauVar53 = (undefined1 (*) [16])(local_600 + iVar79 * 2);
          pauVar64 = pauVar53 + ((uint)local_2bc >> 1);
          local_5c0 = pauVar64;
          pauVar69 = local_608;
          puVar87 = (undefined8 *)(*local_608 + (int)puVar85 * 8);
          if ((uVar70 & 0x10) == 0) {
LAB_000618b6:
            local_5c0 = (undefined1 (*) [16])iVar79;
            do {
              puVar46 = *pauVar69;
              local_d0 = *(ulonglong *)(*pauVar69 + iVar90);
              pauVar69 = (undefined1 (*) [16])((int)(*pauVar69 + iVar90) + iVar90);
              pauVar56 = pauVar53 + 1;
              auVar10._8_8_ = *puVar87;
              auVar10._0_8_ = *(undefined8 *)puVar46;
              local_c8 = *(undefined8 *)((int)puVar87 + iVar90);
              puVar87 = (undefined8 *)((int)puVar87 + iVar90 + iVar90);
              auVar212 = VectorTranspose(auVar10,4);
              auVar11._8_8_ = local_c8;
              auVar11._0_8_ = local_d0;
              auVar226 = FloatVectorMult(auVar10,*pauVar53,2,0x20);
              auVar223 = vrev(*pauVar53,4);
              auVar224 = FloatVectorMult(auVar223,auVar212,2,0x20);
              pauVar53 = pauVar53 + 2;
              auVar223 = VectorTranspose(auVar11,4);
              bVar102 = pauVar53 != pauVar64;
              auVar106 = vrev(*pauVar56,4);
              auVar212 = FloatVectorMult(auVar11,*pauVar56,2,0x20);
              auVar211 = FloatVectorSub(auVar224,auVar226,2,0x20);
              auVar223 = FloatVectorMult(auVar106,auVar223,2,0x20);
              FloatVectorAdd(auVar224,auVar226,2);
              FloatVectorSub(auVar223,auVar212,2,0x20);
              FloatVectorAdd(auVar223,auVar212,2);
              pauVar64 = (undefined1 (*) [16])VectorTableLookup(puVar73,uVar70,4);
              iVar90 = VectorTableLookup(puVar89,uVar70,4);
              auVar223 = FloatVectorAdd(auVar230,auVar211,2);
              puVar82 = (undefined4 *)VectorTableLookup(puVar73,pauVar53,4);
              iVar68 = VectorTableLookup(puVar89,pauVar53,4);
              auVar230 = FloatVectorAdd(auVar223,auVar11,2);
            } while (bVar102);
          }
          else {
            local_d0 = *(ulonglong *)*local_608;
            auVar230._8_8_ = 0;
            auVar230._0_8_ = local_d0;
            auVar230 = auVar230 << 0x40;
            local_c8 = *(undefined8 *)(*local_608 + (int)puVar85 * 8);
            auVar9._8_8_ = local_c8;
            auVar9._0_8_ = local_d0;
            auVar223 = *pauVar53;
            pauVar53 = pauVar53 + 1;
            auVar226 = vrev(auVar223,4);
            auVar212 = VectorTranspose(auVar9,4);
            auVar226 = FloatVectorMult(auVar226,auVar212,2,0x20);
            auVar223 = FloatVectorMult(auVar9,auVar223,2,0x20);
            FloatVectorSub(auVar226,auVar223,2,0x20);
            FloatVectorAdd(auVar226,auVar223,2);
            pauVar69 = (undefined1 (*) [16])VectorTableLookup(puVar73,puVar82,4);
            puVar87 = (undefined8 *)VectorTableLookup(puVar89,puVar82,4);
            if (pauVar53 != pauVar64) goto LAB_000618b6;
          }
          puVar57 = local_2bc;
          if (local_2bc != puVar82) {
            puVar57 = puVar82;
          }
          auVar43._4_4_ = auVar230._4_4_ + auVar230._12_4_;
          auVar43._0_4_ = auVar230._0_4_ + auVar230._8_4_;
          auVar43._8_4_ = auVar230._4_4_;
          auVar43._12_4_ = 0;
          auVar223 = auVar43 << 0x20;
          if (local_2bc == puVar82) goto LAB_00061a10;
        }
        fVar200 = (float)local_600[((int)puVar57 + iVar79) * 2];
        fVar206 = *(float *)((int)(*local_608 + (int)puVar57 * (int)puVar85 * 8) + 4);
        fVar218 = (float)(local_600 + ((int)puVar57 + iVar79) * 2)[1];
        fVar210 = *(float *)(*local_608 + (int)puVar57 * (int)puVar85 * 8);
        auVar167._12_4_ = auVar223._12_4_;
        auVar167._0_8_ = auVar223._0_8_;
        auVar167._8_4_ = (auVar223._8_4_ + fVar210 * fVar200) - fVar206 * fVar218;
        fVar200 = auVar223._4_4_ + fVar206 * fVar200 + fVar210 * fVar218;
        auVar30._4_8_ = auVar167._8_8_;
        auVar30._0_4_ = fVar200;
        auVar30._12_4_ = 0;
        auVar223 = auVar30 << 0x20;
        if ((int)((int)puVar57 + 1U) < (int)local_2bc) {
          fVar221 = *(float *)((int)(*local_608 +
                                    (int)((int)puVar57 * (int)puVar85 + (int)puVar85) * 8) + 4);
          fVar210 = (float)(local_600 + ((int)puVar57 + 1U + iVar79) * 2)[1];
          fVar218 = (float)local_600[((int)puVar57 + 1U + iVar79) * 2];
          fVar206 = *(float *)(*local_608 + (int)((int)puVar57 * (int)puVar85 + (int)puVar85) * 8);
          auVar31._4_4_ = auVar167._8_4_ + (fVar206 * fVar218 - fVar221 * fVar210);
          auVar31._0_4_ = fVar200;
          auVar31._8_4_ = auVar167._12_4_;
          auVar32._4_8_ = auVar31._4_8_;
          auVar32._0_4_ = fVar200 + fVar221 * fVar218 + fVar206 * fVar210;
          auVar32._12_4_ = 0;
          auVar223 = auVar32 << 0x20;
        }
      }
LAB_00061a10:
      puVar89 = (undefined4 *)((int)puVar89 + 1);
      puVar73[-1] = auVar223._8_4_;
      iVar79 = iVar79 + (int)local_28c;
      *puVar73 = auVar223._4_4_;
      puVar73 = (undefined4 *)((int)puVar73 + iVar68);
      if (local_2a0 == puVar89) {
        return;
      }
    } while( true );
  }
LAB_0005ed50:
  if ((int)puVar85 < (int)local_254) {
    if (0 < (int)local_2a0) {
      iVar79 = (int)puVar73 * 8;
      iVar90 = 0;
      local_5a8 = (undefined4 *)0x0;
      do {
        if (0 < (int)local_2ac) {
          puVar89 = (undefined4 *)0x0;
          uVar70 = (uint)local_2ac & 3;
          puVar57 = (undefined4 *)(local_5f4 + iVar90 * 8);
          local_55c = (undefined4 *)0x0;
          if (uVar70 != 0) {
            if (uVar70 != 1) {
              if (uVar70 != 2) {
                *puVar57 = 0;
                puVar57[1] = 0;
                puVar57 = puVar57 + (int)puVar73 * 2;
              }
              *puVar57 = 0;
              puVar89 = (undefined4 *)((uVar70 != 2) + 1);
              puVar57[1] = 0;
              puVar57 = puVar57 + (int)puVar73 * 2;
            }
            puVar89 = (undefined4 *)((int)puVar89 + 1);
            *puVar57 = 0;
            puVar57[1] = 0;
            puVar57 = puVar57 + (int)puVar73 * 2;
            if (local_2ac == puVar89) goto LAB_0005edde;
          }
          do {
            puVar61 = puVar57 + (int)puVar73 * 2;
            *puVar57 = 0;
            puVar57[1] = 0;
            puVar72 = puVar61 + (int)puVar73 * 2;
            *puVar61 = 0;
            puVar89 = puVar89 + 1;
            puVar61[1] = 0;
            puVar61 = puVar72 + (int)puVar73 * 2;
            puVar57 = puVar61 + (int)puVar73 * 2;
            *puVar72 = 0;
            puVar72[1] = 0;
            *puVar61 = 0;
            puVar61[1] = 0;
          } while (local_2ac != puVar89);
        }
LAB_0005edde:
        iVar90 = iVar90 + (int)local_290;
        if (local_2a0 == (undefined4 *)((int)local_5a8 + 1)) {
          local_338 = (int)puVar85 * 8;
          uVar70 = (int)local_2ac - 1;
          local_558 = iVar79 * uVar70;
          if (uVar70 < 6) {
            local_55c = (undefined4 *)0x0;
          }
          if (5 < uVar70) {
            local_55c = (undefined4 *)0x1;
          }
          local_580 = (undefined4 *)((uint)local_2ac & 0xfffffffc);
          local_584 = (int)local_580 + 2;
          if (iVar79 == 0) {
            local_55c = (undefined4 *)0x0;
          }
          local_550 = local_558 + 4;
          if (iVar79 < 0) {
            local_550 = 4;
          }
          else {
            local_558 = 0;
          }
          bVar102 = local_338 < 0;
          local_538 = local_338 * uVar70 + 4;
          if (bVar102) {
            local_538 = 4;
          }
          if (bVar102) {
            local_538 = local_338 * uVar70;
          }
          if (!bVar102) {
            local_538 = 0;
          }
          local_548 = local_538;
          local_5a0 = (undefined4 *)(local_5f4 + iVar79);
          local_59c = (undefined4 *)(local_5f4 + iVar79 + iVar79);
          local_598 = (int)local_59c + iVar79;
          local_564 = (int)puVar73 * local_584;
          local_508 = (int)puVar82 << 3;
          local_4f8 = *local_608 + local_338;
          local_594 = (undefined4 *)0x0;
          local_570 = (undefined4 *)((int)local_580 + 1);
          local_5a4 = (undefined4 *)0x0;
          local_588 = 0;
          local_518 = (int)puVar85 * local_584;
          local_560 = (int)puVar73 * (int)local_580;
          local_574 = (int)local_580 * (int)puVar85;
          local_57c = (undefined4 *)((int)local_580 * (int)puVar73 + (int)puVar73);
          local_568 = (undefined4 *)((int)local_580 * (int)puVar85 + (int)puVar85);
          local_4c8 = (int)local_290 << 3;
          local_4d8 = (int)puVar85 * 0x18 + (int)local_608;
          local_5b4 = (undefined4 *)local_5f4;
          local_5b8 = (undefined4 *)((uint)local_2ac >> 2);
          local_4e8 = local_608 + (int)puVar85;
          local_5b0 = (undefined4 *)(iVar79 + 4);
          local_590 = local_608;
          while( true ) {
            if (0 < *(int *)((int)pppuVar97 + 0x354)) {
              iVar90 = *(int *)((int)pppuVar97 + 0x6c);
              iVar68 = *(int *)((int)pppuVar97 + 0x54);
              *(int *)((int)pppuVar97 + 0xbc) =
                   iVar68 + *(int *)((int)pppuVar97 + 0xb8) + iVar90 * 8;
              *(undefined4 *)((int)pppuVar97 + 100) = 0;
              *(undefined4 *)((int)pppuVar97 + 0x84) = 0;
              iVar93 = *(int *)((int)pppuVar97 + 0x2d8);
              puVar87 = (undefined8 *)
                        (*(int *)((int)pppuVar97 + 0x374) + *(int *)((int)pppuVar97 + 0x7c) * 8);
              *(int *)((int)pppuVar97 + 0xc4) =
                   iVar68 + iVar90 * 8 + *(int *)((int)pppuVar97 + 0xc0);
              *(int *)((int)pppuVar97 + 0x98) =
                   iVar68 + (*(int *)((int)pppuVar97 + 0xb0) + iVar90) * 8;
              *(int *)((int)pppuVar97 + 0xa4) =
                   iVar68 + (*(int *)((int)pppuVar97 + 0x94) + iVar90) * 8;
              *(int *)((int)pppuVar97 + 0xe8) =
                   iVar68 + (*(int *)((int)pppuVar97 + 0xac) + iVar90) * 8;
              do {
                uVar225 = in_q5._0_8_;
                uVar208 = in_q2._0_8_;
                if (0 < *(int *)((int)pppuVar97 + 0x364)) {
                  iVar90 = *(int *)((int)pppuVar97 + 100) * 8;
                  puVar76 = *(undefined8 **)((int)pppuVar97 + 0xc4);
                  iVar68 = *(int *)((int)pppuVar97 + 0x80);
                  uVar70 = (uint)(puVar76 < puVar87);
                  if ((undefined4 *)((int)puVar87 + 4) < *(undefined4 **)((int)pppuVar97 + 0xbc)) {
                    uVar70 = 1;
                  }
                  uVar48 = *(uint *)((int)pppuVar97 + 0xb4);
                  if (((uint)((undefined4 *)(*(int *)((int)pppuVar97 + 0xd8) + iVar90 + iVar68) <
                              *(undefined4 **)((int)pppuVar97 + 0xbc) ||
                             puVar76 < (undefined8 *)
                                       (*(int *)((int)pppuVar97 + 200) + iVar90 + iVar68)) &
                      uVar70 & uVar48) == 0) {
                    uVar63 = *(uint *)((int)pppuVar97 + 0x364) & 3;
                    puVar51 = *(undefined8 **)((int)pppuVar97 + 0x5c);
                    puVar60 = (undefined8 *)(iVar90 + *(int *)((int)pppuVar97 + 0x80));
                    uVar70 = 0;
                    if (uVar63 == 0) goto LAB_000612e8;
                    iVar90 = 0;
                    if (uVar63 != 1) {
                      if (uVar63 != 2) {
                        in_q1._0_8_ = *puVar60;
                        puVar60 = (undefined8 *)((int)puVar60 + iVar93);
                        puVar76 = *(undefined8 **)((int)pppuVar97 + 0x5c);
                        in_q2._0_8_ = *puVar87;
                        uVar208 = vrev(in_q2._0_8_,4);
                        uVar225 = VectorTranspose(in_q1._0_8_,4);
                        in_q14._8_8_ = FloatVectorMult(uVar225,in_q2._0_8_,2,0x20);
                        in_q1._0_8_ = FloatVectorMult(uVar208,in_q1._0_8_,2,0x20);
                        FloatVectorSub(in_q14._8_8_,in_q1._0_8_,2,0x20);
                        FloatVectorAdd(in_q14._8_8_,in_q1._0_8_,2);
                        VectorTableLookup(puVar76,uVar48,2);
                        in_q1._0_8_ = FloatVectorAdd(*puVar76,in_q2._8_8_,2);
                        *puVar76 = in_q1._0_8_;
                        puVar51 = (undefined8 *)((int)puVar76 + iVar79);
                      }
                      iVar90 = (uVar63 != 2) + 1;
                      uVar208 = *puVar60;
                      puVar60 = (undefined8 *)((int)puVar60 + iVar93);
                      in_q1._0_8_ = *puVar87;
                      uVar228 = vrev(in_q1._0_8_,4);
                      uVar225 = VectorTranspose(uVar208,4);
                      uVar225 = FloatVectorMult(uVar225,in_q1._0_8_,2,0x20);
                      uVar208 = FloatVectorMult(uVar228,uVar208,2,0x20);
                      FloatVectorSub(uVar225,uVar208,2,0x20);
                      uVar208 = FloatVectorAdd(uVar225,uVar208,2);
                      puVar52 = (undefined8 *)VectorTableLookup(puVar76,uVar48,2);
                      in_q5._0_8_ = FloatVectorAdd(*puVar51,uVar208,2);
                      *puVar52 = in_q5._0_8_;
                      puVar51 = (undefined8 *)((int)puVar52 + iVar79);
                    }
                    uVar70 = iVar90 + 1;
                    auVar223._0_8_ = *puVar87;
                    uVar208 = vrev(auVar223._0_8_,4);
                    uVar225 = VectorTranspose(*puVar60,4);
                    in_q1._8_8_ = FloatVectorMult(uVar225,auVar223._0_8_,2,0x20);
                    auVar223._8_8_ = *puVar51;
                    uVar228 = FloatVectorMult(uVar208,*puVar60,2,0x20);
                    while( true ) {
                      uVar225 = in_q5._0_8_;
                      uVar208 = in_q2._0_8_;
                      puVar60 = (undefined8 *)((int)puVar60 + iVar93);
                      FloatVectorSub(in_q1._8_8_,uVar228,2,0x20);
                      uVar48 = *(uint *)((int)pppuVar97 + 0x364);
                      FloatVectorAdd(in_q1._8_8_,uVar228,2);
                      puVar87 = (undefined8 *)VectorTableLookup(puVar76,uVar48,2);
                      uVar228 = FloatVectorAdd(auVar223._8_8_,in_q5._8_8_,2);
                      *puVar51 = uVar228;
                      puVar51 = (undefined8 *)((int)puVar51 + iVar79);
                      if (uVar48 == uVar70) break;
LAB_000612e8:
                      uVar70 = uVar70 + 4;
                      uVar227 = vrev(*puVar87,4);
                      uVar228 = VectorTranspose(*puVar60,4);
                      uVar229 = FloatVectorMult(uVar228,*puVar87,2,0x20);
                      uVar228 = FloatVectorMult(uVar227,*puVar60,2,0x20);
                      FloatVectorSub(uVar229,uVar228,2,0x20);
                      FloatVectorAdd(uVar229,uVar228,2);
                      pppuVar97 = (undefined4 ***)VectorTableLookup(puVar51,uVar48,2);
                      uVar228 = FloatVectorAdd(*puVar51,in_q14._8_8_,2);
                      *puVar51 = uVar228;
                      puVar76 = (undefined8 *)((int)puVar51 + iVar79);
                      uVar227 = *(undefined8 *)((int)puVar60 + iVar93);
                      uVar228 = in_q1._8_8_;
                      in_q1._0_8_ = vrev(*puVar87,4);
                      in_q2._8_8_ = VectorTranspose(uVar227,4);
                      in_q2._0_8_ = uVar208;
                      uVar229 = FloatVectorMult(in_q1._0_8_,uVar227,2,0x20);
                      uVar227 = FloatVectorMult(in_q2._8_8_,*puVar87,2,0x20);
                      uVar208 = FloatVectorSub(uVar227,uVar229,2,0x20);
                      FloatVectorAdd(uVar227,uVar229,2);
                      VectorTableLookup(puVar76,uVar48,2);
                      uVar208 = FloatVectorAdd(*puVar76,uVar208,2);
                      *puVar76 = uVar208;
                      puVar51 = (undefined8 *)((int)puVar76 + iVar79);
                      uVar208 = *(undefined8 *)((int)puVar60 + iVar93 + iVar93);
                      auVar223._0_8_ = vrev(*puVar87,4);
                      uVar227 = VectorTranspose(uVar208,4);
                      uVar208 = FloatVectorMult(auVar223._0_8_,uVar208,2,0x20);
                      uVar227 = FloatVectorMult(uVar227,*puVar87,2,0x20);
                      FloatVectorSub(uVar227,uVar208,2,0x20);
                      FloatVectorAdd(uVar227,uVar208,2);
                      puVar60 = (undefined8 *)VectorTableLookup(puVar76,puVar51,2);
                      uVar208 = FloatVectorAdd(*puVar51,uVar228,2);
                      *puVar51 = uVar208;
                      puVar51 = (undefined8 *)((int)puVar51 + iVar79);
                      in_q14._0_8_ = vrev(*puVar87,4);
                      in_q5._8_8_ = VectorTranspose(*puVar60,4);
                      in_q5._0_8_ = uVar225;
                      in_q1._8_8_ = FloatVectorMult(in_q5._8_8_,*puVar87,2,0x20);
                      auVar223._8_8_ = *puVar51;
                      uVar228 = FloatVectorMult(in_q14._0_8_,*puVar60,2,0x20);
                    }
                  }
                  else {
                    puVar77 = (undefined4 *)(iVar68 + iVar90);
                    puVar72 = (undefined4 *)(*(int *)((int)pppuVar97 + 0x118) + iVar90);
                    puVar61 = *(undefined4 **)((int)pppuVar97 + 0x78);
                    uVar208 = CONCAT44(*(undefined4 *)puVar87,*(undefined4 *)puVar87);
                    auVar203._8_8_ = uVar208;
                    auVar203._0_8_ = uVar208;
                    puVar89 = *(undefined4 **)((int)pppuVar97 + 0x70);
                    puVar82 = *(undefined4 **)((int)pppuVar97 + 0x74);
                    puVar57 = *(undefined4 **)((int)pppuVar97 + 0x5c);
                    uVar208 = CONCAT44(*(undefined4 *)((int)puVar87 + 4),
                                       *(undefined4 *)((int)puVar87 + 4));
                    in_q14._8_8_ = uVar208;
                    in_q14._0_8_ = uVar208;
                    iVar68 = 0;
                    *(int *)((int)pppuVar97 + 0x158) = iVar93;
                    *(int *)((int)pppuVar97 + 0x30) = *(int *)((int)pppuVar97 + 0x128) + iVar90;
                    *(int *)((int)pppuVar97 + 0x40) = iVar90 + *(int *)((int)pppuVar97 + 0x138);
                    *(undefined8 **)((int)pppuVar97 + 0x168) = puVar87;
                    *(int *)((int)pppuVar97 + 0x178) = iVar79;
                    do {
                      iVar68 = iVar68 + 1;
                      *(undefined4 *)((int)pppuVar97 + 0x530) = *puVar77;
                      puVar81 = (undefined4 *)(*(int *)((int)pppuVar97 + 0x60) + (int)puVar57);
                      puVar94 = (undefined4 *)(*(int *)((int)pppuVar97 + 0x60) + (int)puVar82);
                      *(undefined4 *)((int)pppuVar97 + 0x534) = *puVar72;
                      *(undefined4 *)((int)pppuVar97 + 0x538) =
                           **(undefined4 **)((int)pppuVar97 + 0x30);
                      puVar59 = *(undefined4 **)((int)pppuVar97 + 0x40);
                      *(undefined4 *)((int)pppuVar97 + 0x53c) = *puVar59;
                      puVar86 = puVar77 + 1;
                      puVar77 = puVar77 + (int)puVar85 * 8;
                      auVar226 = *(undefined1 (*) [16])((int)pppuVar97 + 0x530);
                      *(undefined4 *)((int)pppuVar97 + 0x520) = *puVar86;
                      puVar86 = puVar72 + 1;
                      puVar72 = puVar72 + (int)puVar85 * 8;
                      *(undefined4 *)((int)pppuVar97 + 0x524) = *puVar86;
                      uVar88 = *(undefined4 *)(*(int *)((int)pppuVar97 + 0x30) + 4);
                      *(int *)((int)pppuVar97 + 0x30) =
                           *(int *)((int)pppuVar97 + 0x30) + (int)puVar85 * 0x20;
                      *(undefined4 *)((int)pppuVar97 + 0x528) = uVar88;
                      uVar88 = puVar59[1];
                      *(undefined4 **)((int)pppuVar97 + 0x40) = puVar59 + (int)puVar85 * 8;
                      *(undefined4 *)((int)pppuVar97 + 0x52c) = uVar88;
                      FloatVectorMult(*(undefined1 (*) [16])((int)pppuVar97 + 0x520),auVar203,2,0x20
                                     );
                      *(undefined4 *)((int)pppuVar97 + 0x510) = *puVar57;
                      *(undefined4 *)((int)pppuVar97 + 0x514) = *puVar89;
                      auVar212 = FloatVectorMultiplyAccumulate(auVar226,in_q14,2,0x10);
                      *(undefined4 *)((int)pppuVar97 + 0x518) = *puVar82;
                      *(undefined4 *)((int)pppuVar97 + 0x51c) = *puVar61;
                      FloatVectorMultiplyAccumulate(auVar226,auVar203,2,0x10);
                      *(undefined4 *)((int)pppuVar97 + 0x500) = puVar57[1];
                      *(undefined4 *)((int)pppuVar97 + 0x504) = puVar89[1];
                      auVar224 = FloatVectorMultiplySubtract
                                           (*(undefined1 (*) [16])((int)pppuVar97 + 0x520),in_q14,2,
                                            0x10);
                      *(undefined4 *)((int)pppuVar97 + 0x508) = puVar82[1];
                      *(undefined4 *)((int)pppuVar97 + 0x50c) = puVar61[1];
                      puVar59 = puVar57 + 1;
                      in_q2 = *(undefined1 (*) [16])((int)pppuVar97 + 0x500);
                      puVar86 = puVar82 + 1;
                      auVar212 = FloatVectorAdd(in_q2,auVar212,2);
                      *puVar57 = auVar224._0_4_;
                      puVar57 = puVar57 + (int)puVar73 * 8;
                      *puVar89 = auVar224._4_4_;
                      puVar89 = puVar89 + (int)puVar73 * 8;
                      *puVar82 = auVar224._8_4_;
                      puVar82 = puVar82 + (int)puVar73 * 8;
                      *puVar61 = auVar224._12_4_;
                      puVar61 = puVar61 + (int)puVar73 * 8;
                      *puVar59 = auVar212._0_4_;
                      iVar79 = *(int *)((int)pppuVar97 + 0x58);
                      *puVar81 = auVar212._4_4_;
                      *puVar86 = auVar212._8_4_;
                      *puVar94 = auVar212._12_4_;
                    } while (iVar79 != iVar68);
                    iVar90 = *(int *)((int)pppuVar97 + 0x364);
                    iVar93 = *(int *)((int)pppuVar97 + 0x158);
                    puVar87 = *(undefined8 **)((int)pppuVar97 + 0x168);
                    iVar79 = *(int *)((int)pppuVar97 + 0x178);
                    if (iVar90 != *(int *)((int)pppuVar97 + 0x90)) {
                      iVar50 = *(int *)((int)pppuVar97 + 100);
                      iVar68 = *(int *)((int)pppuVar97 + 0x80);
                      uVar228 = vrev(*puVar87,4);
                      iVar62 = *(int *)((int)pppuVar97 + 0xa0);
                      uVar225 = *(undefined8 *)
                                 (iVar68 + (iVar50 + *(int *)((int)pppuVar97 + 0x9c)) * 8);
                      in_q14._8_8_ = **(undefined8 **)((int)pppuVar97 + 0x98);
                      uVar208 = VectorTranspose(uVar225,4);
                      uVar208 = FloatVectorMult(uVar208,*puVar87,2,0x20);
                      uVar225 = FloatVectorMult(uVar225,uVar228,2,0x20);
                      FloatVectorSub(uVar208,uVar225,2,0x20);
                      FloatVectorAdd(uVar208,uVar225,2);
                      VectorTableLookup(iVar90,iVar68,2);
                      uVar208 = FloatVectorAdd(in_q14._8_8_,in_q1._0_8_,2);
                      **(undefined8 **)((int)pppuVar97 + 0x98) = uVar208;
                      if (iVar62 < iVar90) {
                        uVar228 = vrev(*puVar87,4);
                        iVar62 = *(int *)((int)pppuVar97 + 0x8c);
                        uVar225 = *(undefined8 *)
                                   (iVar68 + (iVar50 + *(int *)((int)pppuVar97 + 0xa8)) * 8);
                        uVar208 = VectorTranspose(uVar225,4);
                        uVar208 = FloatVectorMult(uVar208,*puVar87,2,0x20);
                        in_q5._0_8_ = FloatVectorMult(uVar225,uVar228,2,0x20);
                        FloatVectorSub(uVar208,in_q5._0_8_,2,0x20);
                        FloatVectorAdd(in_q5._0_8_,uVar208,2);
                        iVar79 = VectorTableLookup(iVar90,iVar68,2);
                        uVar208 = FloatVectorAdd(**(undefined8 **)((int)pppuVar97 + 0xa4),
                                                 auVar223._0_8_,2);
                        **(undefined8 **)((int)pppuVar97 + 0xa4) = uVar208;
                        if (iVar62 < iVar90) {
                          uVar208 = vrev(*puVar87,4);
                          puVar76 = (undefined8 *)
                                    (iVar68 + (iVar50 + *(int *)((int)pppuVar97 + 0xf8)) * 8);
                          in_q1._8_8_ = **(undefined8 **)((int)pppuVar97 + 0xe8);
                          uVar228 = *puVar76;
                          auVar223._8_8_ = VectorTranspose(uVar228,4);
                          uVar225 = FloatVectorMult(auVar223._8_8_,*puVar87,2,0x20);
                          in_q14._0_8_ = FloatVectorMult(uVar208,uVar228,2,0x20);
                          FloatVectorSub(uVar225,in_q14._0_8_,2,0x20);
                          FloatVectorAdd(uVar225,in_q14._0_8_,2);
                          VectorTableLookup(*(int *)((int)pppuVar97 + 0xf8),puVar76,2);
                          uVar208 = FloatVectorAdd(in_q1._8_8_,auVar226._0_8_,2);
                          **(undefined8 **)((int)pppuVar97 + 0xe8) = uVar208;
                        }
                      }
                    }
                  }
                }
                iVar90 = *(int *)((int)pppuVar97 + 0x84);
                *(int *)((int)pppuVar97 + 0x84) = iVar90 + 1;
                puVar87 = (undefined8 *)((int)puVar87 + *(int *)((int)pppuVar97 + 0x108));
                *(int *)((int)pppuVar97 + 100) =
                     *(int *)((int)pppuVar97 + 100) + *(int *)((int)pppuVar97 + 0x3bc);
              } while (*(int *)((int)pppuVar97 + 0x354) != iVar90 + 1);
            }
            iVar90 = *(int *)((int)pppuVar97 + 0x148);
            *(int *)((int)pppuVar97 + 0x5c) = *(int *)((int)pppuVar97 + 0x5c) + iVar90;
            *(int *)((int)pppuVar97 + 0x70) = *(int *)((int)pppuVar97 + 0x70) + iVar90;
            *(int *)((int)pppuVar97 + 0x6c) =
                 *(int *)((int)pppuVar97 + 0x6c) + *(int *)((int)pppuVar97 + 0x380);
            *(int *)((int)pppuVar97 + 0x74) = *(int *)((int)pppuVar97 + 0x74) + iVar90;
            *(int *)((int)pppuVar97 + 0x78) = *(int *)((int)pppuVar97 + 0x78) + iVar90;
            *(int *)((int)pppuVar97 + 0x7c) =
                 *(int *)((int)pppuVar97 + 0x7c) + *(int *)((int)pppuVar97 + 900);
            if (*(int *)((int)pppuVar97 + 0x68) == *(int *)((int)pppuVar97 + 0x88)) break;
            *(int *)((int)pppuVar97 + 0x88) = *(int *)((int)pppuVar97 + 0x88) + 1;
          }
          return;
        }
        local_5a8 = (undefined4 *)((int)local_5a8 + 1);
      } while( true );
    }
  }
  else if (puVar89 == (undefined4 *)0x1) {
    if (0 < (int)local_2a0) {
      local_5a4 = (undefined4 *)(*local_608 + (int)puVar85 * 8);
      iVar79 = 0;
      local_5ac = (uint)local_2bc >> 2;
      local_5b4 = (undefined4 *)(local_5f4 + 4);
      local_58c = local_600 + (int)puVar82 * 6;
      local_5a0 = local_5a4 + (int)puVar85 * 2;
      local_598 = (int)puVar73 * 8;
      local_59c = local_5a4 + (int)puVar85 * 2 + (int)puVar85 * 2;
      local_5e0 = (undefined1 (*) [16])((int)puVar85 * 0x20);
      local_594 = local_600 + (int)puVar82 * 2;
      local_590 = (undefined1 (*) [16])(local_600 + (int)puVar82 * 4);
      local_5a8 = (undefined4 *)((uint)local_2bc & 0xfffffffc);
      local_588 = (int)local_2bc - 1U;
      local_5b8 = (undefined4 *)0x0;
      if ((int)local_2bc < 1) goto LAB_000616f4;
      do {
        if ((int)local_2bc - 1U < 4) {
          auVar16._12_4_ = 0;
          auVar16._0_12_ = in_q7._4_12_;
          in_q7 = auVar16 << 0x20;
          puVar89 = (undefined4 *)0x0;
          auVar17._12_4_ = 0;
          auVar17._0_12_ = in_q2._4_12_;
          in_q2 = auVar17 << 0x20;
LAB_000615d4:
          fVar210 = (float)(local_600 + ((int)puVar89 * (int)puVar82 + iVar79) * 2)[1];
          fVar218 = *(float *)(*local_608 + (int)puVar89 * (int)puVar85 * 8);
          fVar200 = (float)local_600[((int)puVar89 * (int)puVar82 + iVar79) * 2];
          fVar206 = *(float *)((int)(*local_608 + (int)puVar89 * (int)puVar85 * 8) + 4);
          in_q2._0_4_ = (in_q2._0_4_ + fVar218 * fVar200) - fVar206 * fVar210;
          in_q7._0_4_ = in_q7._0_4_ + fVar218 * fVar210 + fVar206 * fVar200;
          if ((int)((int)puVar89 + 1U) < (int)local_2bc) {
            puVar61 = (undefined4 *)((int)puVar89 * (int)puVar82 + (int)puVar82);
            puVar57 = (undefined4 *)((int)puVar89 * (int)puVar85 + (int)puVar85);
            fVar200 = *(float *)((int)(*local_608 + (int)puVar57 * 8) + 4);
            fVar206 = (float)local_600[((int)puVar61 + iVar79) * 2];
            fVar210 = (float)(local_600 + ((int)puVar61 + iVar79) * 2)[1];
            auVar213._4_4_ = fVar200 * fVar206;
            auVar213._0_4_ = in_q7._0_4_;
            auVar213._8_4_ = *(float *)(*local_608 + (int)puVar57 * 8);
            auVar213._12_4_ = fVar200 * fVar210;
            auVar214._8_8_ = auVar213._8_8_;
            auVar214._4_4_ = auVar213._4_4_ + auVar213._8_4_ * fVar210;
            auVar214._0_4_ = in_q7._0_4_;
            auVar215._0_12_ = auVar214._0_12_;
            auVar215._12_4_ = auVar213._8_4_ * fVar206 - auVar213._12_4_;
            in_q7._4_12_ = auVar215._4_12_;
            in_q7._0_4_ = in_q7._0_4_ + auVar214._4_4_;
            in_q2._0_4_ = in_q2._0_4_ + auVar215._12_4_;
            if ((int)((int)puVar89 + 2U) < (int)local_2bc) {
              iVar68 = (int)puVar61 + (int)puVar82;
              iVar90 = (int)puVar57 + (int)puVar85;
              fVar200 = *(float *)((int)(*local_608 + iVar90 * 8) + 4);
              fVar210 = (float)local_600[(iVar68 + iVar79) * 2];
              fVar218 = (float)(local_600 + (iVar68 + iVar79) * 2)[1];
              fVar206 = *(float *)(*local_608 + iVar90 * 8);
              in_q7._0_4_ = in_q7._0_4_ + fVar210 * fVar200 + fVar218 * fVar206;
              in_q2._0_4_ = in_q2._0_4_ + (fVar210 * fVar206 - fVar218 * fVar200);
              if ((int)((int)puVar89 + 3U) < (int)local_2bc) {
                fVar200 = *(float *)((int)(*local_608 + (iVar90 + (int)puVar85) * 8) + 4);
                fVar206 = (float)local_600[((int)puVar82 + iVar79 + iVar68) * 2];
                fVar210 = (float)(local_600 + ((int)puVar82 + iVar79 + iVar68) * 2)[1];
                fVar218 = *(float *)(*local_608 + (iVar90 + (int)puVar85) * 8);
                in_q7._0_4_ = in_q7._0_4_ + fVar200 * fVar206 + fVar218 * fVar210;
                in_q2._0_4_ = in_q2._0_4_ + (fVar218 * fVar206 - fVar200 * fVar210);
              }
            }
          }
        }
        else {
          auVar223 = (undefined1  [16])0x0;
          puVar77 = local_600 + iVar79 * 2;
          local_5b0 = local_600 + (int)puVar82 * 6 + iVar79 * 2;
          puVar61 = local_600 + (int)puVar82 * 4 + iVar79 * 2;
          puVar72 = local_600 + (int)puVar82 * 2 + iVar79 * 2;
          local_5bc = 0;
          puVar89 = local_59c;
          puVar57 = local_5a0;
          pauVar69 = local_608;
          auVar226 = auVar223;
          local_5d0 = local_5a4;
          do {
            local_5bc = local_5bc + 1;
            local_120 = *(undefined4 *)*pauVar69;
            uStack_11c = *local_5d0;
            local_118 = *puVar57;
            local_114 = *puVar89;
            puVar46 = *pauVar69;
            auVar8._4_4_ = *local_5d0;
            auVar8._0_4_ = *(undefined4 *)*pauVar69;
            auVar8._8_4_ = *puVar57;
            auVar8._12_4_ = *puVar89;
            local_130 = *(undefined4 *)(puVar46 + 4);
            pauVar69 = pauVar69 + (int)puVar85 * 2;
            puVar86 = local_5d0 + 1;
            local_5d0 = local_5d0 + (int)puVar85 * 8;
            uStack_12c = *puVar86;
            puVar59 = puVar57 + 1;
            local_128 = *puVar59;
            puVar81 = puVar89 + 1;
            puVar57 = puVar57 + (int)puVar85 * 8;
            local_124 = *puVar81;
            puVar89 = puVar89 + (int)puVar85 * 8;
            local_140 = *puVar77;
            auVar7._4_4_ = *puVar86;
            auVar7._0_4_ = *(undefined4 *)(puVar46 + 4);
            auVar7._8_4_ = *puVar59;
            auVar7._12_4_ = *puVar81;
            uStack_13c = *puVar72;
            local_138 = *puVar61;
            local_134 = *local_5b0;
            puVar86 = puVar77 + 1;
            puVar77 = puVar77 + (int)puVar82 * 8;
            auVar6._4_4_ = *puVar72;
            auVar6._0_4_ = local_140;
            auVar6._8_4_ = *puVar61;
            auVar6._12_4_ = *local_5b0;
            FloatVectorMult(auVar8,auVar6,2,0x20);
            local_150 = *puVar86;
            puVar59 = puVar72 + 1;
            FloatVectorMult(auVar7,auVar6,2,0x20);
            puVar72 = puVar72 + (int)puVar82 * 8;
            uStack_14c = *puVar59;
            puVar81 = puVar61 + 1;
            puVar61 = puVar61 + (int)puVar82 * 8;
            local_148 = *puVar81;
            puVar94 = local_5b0 + 1;
            local_5b0 = local_5b0 + (int)puVar82 * 8;
            local_144 = *puVar94;
            auVar5._4_4_ = *puVar59;
            auVar5._0_4_ = *puVar86;
            auVar5._8_4_ = *puVar81;
            auVar5._12_4_ = *puVar94;
            auVar212 = FloatVectorMultiplySubtract(auVar7,auVar5,2,0x10);
            auVar224 = FloatVectorMultiplyAccumulate(auVar8,auVar5,2,0x10);
            auVar223 = FloatVectorAdd(auVar223,auVar212,2);
            auVar226 = FloatVectorAdd(auVar226,auVar224,2);
          } while ((uint)local_2bc >> 2 != local_5bc);
          uVar208 = FloatVectorAdd(auVar226._0_8_,auVar226._8_8_,2);
          in_q1._0_8_ = FloatVectorAdd(auVar223._0_8_,auVar223._8_8_,2);
          uVar208 = FloatVectorPairwiseAdd(uVar208,uVar208,2);
          in_q1._0_8_ = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
          in_q7._0_4_ = (float)(int)uVar208;
          in_q2._0_4_ = (float)(int)in_q1._0_8_;
          puVar89 = local_5a8;
          if (local_2bc != (undefined4 *)((uint)local_2bc & 0xfffffffc)) goto LAB_000615d4;
        }
        while( true ) {
          local_5b8 = (undefined4 *)((int)local_5b8 + 1);
          local_5b4[-1] = in_q2._0_4_;
          iVar79 = iVar79 + (int)local_28c;
          *local_5b4 = in_q7._0_4_;
          local_5b4 = local_5b4 + (int)puVar73 * 2;
          if (local_2a0 == local_5b8) {
            return;
          }
          if (0 < (int)local_2bc) break;
LAB_000616f4:
          auVar14._12_4_ = 0;
          auVar14._0_12_ = in_q7._4_12_;
          in_q7 = auVar14 << 0x20;
          auVar15._12_4_ = 0;
          auVar15._0_12_ = in_q2._4_12_;
          in_q2 = auVar15 << 0x20;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_2a0) {
    local_578 = local_600 + (int)puVar82 * 4;
    local_5b8 = (undefined4 *)0x0;
    local_584 = 0;
    local_570 = (undefined4 *)0x0;
    local_580 = local_600;
    do {
      if (0 < (int)local_2ac) {
        local_568 = (undefined4 *)(local_5f4 + local_584 * 8);
        iVar79 = 0;
        local_56c = (undefined4 *)0x0;
        do {
          if ((int)local_2bc < 1) {
            auVar223._12_4_ = 0.0;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = in_q5._8_8_;
            in_q5 = auVar13 << 0x40;
          }
          else {
            if ((int)local_2bc - 1U < 4) {
              auVar223._12_4_ = 0.0;
              puVar89 = (undefined4 *)0x0;
              auVar187._8_4_ = 0;
              auVar187._0_8_ = in_q5._8_8_;
              auVar187 = auVar187 << 0x40;
            }
            else {
              auVar223 = (undefined1  [16])0x0;
              iVar90 = iVar79 * 8;
              puVar61 = (undefined4 *)(*local_608 + iVar90 + (int)local_254 * 8);
              puVar57 = (undefined4 *)(local_608[(int)local_254] + iVar90);
              puVar72 = (undefined4 *)(*local_608 + iVar90);
              local_5d0 = (undefined4 *)((int)local_608 + iVar90 + (int)local_254 * 0x18);
              uVar70 = 0;
              local_5e0 = (undefined1 (*) [16])local_580;
              puVar89 = local_578;
              auVar226 = auVar223;
              do {
                uVar70 = uVar70 + 1;
                auVar4._4_4_ = *puVar61;
                auVar4._0_4_ = *puVar72;
                auVar4._8_4_ = *puVar57;
                auVar4._12_4_ = *local_5d0;
                puVar77 = puVar72 + 1;
                puVar72 = puVar72 + (int)local_254 * 8;
                local_170 = CONCAT44(local_170._4_4_,*puVar77);
                puVar61 = puVar61 + (int)local_254 * 8;
                puVar77 = puVar57 + 1;
                puVar57 = puVar57 + (int)local_254 * 8;
                puVar86 = local_5d0 + 1;
                local_5d0 = local_5d0 + (int)local_254 * 8;
                auVar3._8_4_ = *puVar77;
                auVar3._0_8_ = local_170;
                auVar3._12_4_ = *puVar86;
                local_180 = CONCAT44(local_180._4_4_,*(undefined4 *)local_5e0);
                local_178 = CONCAT44(local_178._4_4_,*puVar89);
                auVar2._8_8_ = local_178;
                auVar2._0_8_ = local_180;
                FloatVectorMult(auVar4,auVar2,2,0x20);
                puVar77 = (undefined4 *)((int)local_5e0 + 4);
                local_5e0 = (undefined1 (*) [16])((int)local_5e0 + (int)puVar82 * 8 * 4);
                FloatVectorMult(auVar3,auVar2,2,0x20);
                local_190 = CONCAT44(local_190._4_4_,*puVar77);
                puVar77 = puVar89 + 1;
                puVar89 = puVar89 + (int)puVar82 * 8;
                local_188 = CONCAT44(local_188._4_4_,*puVar77);
                auVar1._8_8_ = local_188;
                auVar1._0_8_ = local_190;
                auVar212 = FloatVectorMultiplySubtract(auVar3,auVar1,2,0x10);
                auVar224 = FloatVectorMultiplyAccumulate(auVar4,auVar1,2,0x10);
                auVar223 = FloatVectorAdd(auVar223,auVar212,2);
                auVar226 = FloatVectorAdd(auVar226,auVar224,2);
              } while ((uint)local_2bc >> 2 != uVar70);
              in_q1._0_8_ = FloatVectorAdd(auVar226._0_8_,auVar226._8_8_,2);
              uVar208 = FloatVectorAdd(auVar223._0_8_,auVar223._8_8_,2);
              in_q1._0_8_ = FloatVectorPairwiseAdd(in_q1._0_8_,in_q1._0_8_,2);
              uVar208 = FloatVectorPairwiseAdd(uVar208,uVar208,2);
              auVar223._0_12_ = auVar1._0_12_;
              auVar223._12_4_ = (float)(int)in_q1._0_8_;
              auVar22._4_8_ = auVar212._8_8_;
              auVar22._0_4_ = (int)uVar208;
              auVar22._12_4_ = 0;
              in_q5 = auVar22 << 0x20;
              auVar187 = in_q5._0_12_;
              puVar89 = (undefined4 *)((uint)local_2bc & 0xfffffffc);
              if (local_2bc == (undefined4 *)((uint)local_2bc & 0xfffffffc)) goto LAB_00060d5c;
            }
            auVar191._12_4_ =
                 *(float *)((int)(*local_608 + ((int)puVar89 * (int)local_254 + iVar79) * 8) + 4);
            auVar191._0_12_ = auVar187;
            fVar206 = (float)local_600[((int)puVar89 * (int)puVar82 + (int)local_5b8) * 2];
            fVar210 = *(float *)(*local_608 + ((int)puVar89 * (int)local_254 + iVar79) * 8);
            fVar218 = (float)(local_600 + ((int)puVar89 * (int)puVar82 + (int)local_5b8) * 2)[1];
            in_q1._0_8_ = auVar191._8_8_;
            fVar200 = (auVar187._4_4_ + fVar210 * fVar206) - auVar191._12_4_ * fVar218;
            auVar23._4_8_ = in_q1._0_8_;
            auVar23._0_4_ = fVar200;
            auVar23._12_4_ = 0;
            in_q5 = auVar23 << 0x20;
            auVar223._12_4_ = auVar223._12_4_ + auVar191._12_4_ * fVar206 + fVar210 * fVar218;
            if ((int)((int)puVar89 + 1U) < (int)local_2bc) {
              puVar61 = (undefined4 *)((int)puVar89 * (int)local_254 + (int)local_254);
              puVar57 = (undefined4 *)((int)puVar89 * (int)puVar82 + (int)puVar82);
              fVar221 = *(float *)((int)(*local_608 + ((int)puVar61 + iVar79) * 8) + 4);
              fVar210 = (float)(local_600 + ((int)puVar57 + (int)local_5b8) * 2)[1];
              fVar218 = (float)local_600[((int)puVar57 + (int)local_5b8) * 2];
              fVar206 = *(float *)(*local_608 + ((int)puVar61 + iVar79) * 8);
              fVar200 = fVar200 + (fVar206 * fVar218 - fVar221 * fVar210);
              auVar24._4_8_ = in_q1._0_8_;
              auVar24._0_4_ = fVar200;
              auVar24._12_4_ = 0;
              in_q5 = auVar24 << 0x20;
              auVar223._12_4_ = auVar223._12_4_ + fVar221 * fVar218 + fVar206 * fVar210;
              if ((int)((int)puVar89 + 2U) < (int)local_2bc) {
                iVar68 = (int)puVar61 + (int)local_254;
                iVar90 = (int)puVar57 + (int)puVar82;
                fVar206 = *(float *)((int)(*local_608 + (iVar68 + iVar79) * 8) + 4);
                fVar210 = (float)(local_600 + (iVar90 + (int)local_5b8) * 2)[1];
                fVar218 = (float)local_600[(iVar90 + (int)local_5b8) * 2];
                fVar221 = *(float *)(*local_608 + (iVar68 + iVar79) * 8);
                fVar185 = fVar206 * fVar218 + fVar221 * fVar210;
                uVar208 = CONCAT44(fVar185,fVar221);
                fVar200 = fVar200 + (fVar218 * fVar221 - fVar206 * fVar210);
                auVar25._4_8_ = in_q1._0_8_;
                auVar25._0_4_ = fVar200;
                auVar25._12_4_ = 0;
                in_q5 = auVar25 << 0x20;
                fVar185 = auVar223._12_4_ + fVar185;
                auVar41._8_4_ = fVar185;
                auVar41._0_8_ = uVar208;
                auVar41._12_4_ = 0;
                auVar223 = auVar41 << 0x20;
                if ((int)((int)puVar89 + 3U) < (int)local_2bc) {
                  fVar218 = *(float *)((int)(*local_608 + ((int)local_254 + iVar79 + iVar68) * 8) +
                                      4);
                  auVar26._4_4_ = fVar218;
                  auVar26._0_4_ = fVar200;
                  auVar26._8_4_ = auVar191._12_4_;
                  fVar221 = (float)(local_600 + ((int)puVar82 + (int)local_5b8 + iVar90) * 2)[1];
                  fVar206 = (float)local_600[((int)puVar82 + (int)local_5b8 + iVar90) * 2];
                  fVar210 = *(float *)(*local_608 + ((int)local_254 + iVar79 + iVar68) * 8);
                  auVar27._4_8_ = auVar26._4_8_;
                  auVar27._0_4_ = fVar200 + (fVar210 * fVar206 - fVar218 * fVar221);
                  auVar27._12_4_ = 0;
                  in_q5 = auVar27 << 0x20;
                  auVar42._8_4_ = fVar185 + fVar218 * fVar206 + fVar210 * fVar221;
                  auVar42._0_8_ = uVar208;
                  auVar42._12_4_ = 0;
                  auVar223 = auVar42 << 0x20;
                }
              }
            }
          }
LAB_00060d5c:
          local_56c = (undefined4 *)((int)local_56c + 1);
          *local_568 = in_q5._4_4_;
          iVar79 = iVar79 + (int)puVar85;
          local_568[1] = auVar223._12_4_;
          local_568 = local_568 + (int)puVar73 * 2;
        } while (local_2ac != local_56c);
      }
      local_584 = local_584 + (int)local_290;
      local_580 = local_580 + (int)local_28c * 2;
      local_578 = local_578 + (int)local_28c * 2;
      local_570 = (undefined4 *)((int)local_570 + 1);
      local_5b8 = (undefined4 *)((int)local_5b8 + (int)local_28c);
      if (local_2a0 == local_570) {
        return;
      }
    } while( true );
  }
  return;
}
