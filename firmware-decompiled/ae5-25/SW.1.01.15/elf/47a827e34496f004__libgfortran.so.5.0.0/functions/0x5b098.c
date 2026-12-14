// 功能：实现 _gfortran_matmul_r4：中止执行流程或报告断言失败；调用 undefined1、_gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_0005be34，根据条件分支处理。
// 名称：_gfortran_matmul_r4
// 地址：0x5b098
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_matmul_r4(int *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                        code *param_6)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  uint uVar16;
  char *pcVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  undefined4 uVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  undefined1 (*pauVar29) [16];
  float *pfVar30;
  uint uVar31;
  char *pcVar32;
  int iVar33;
  undefined1 (*pauVar34) [16];
  int iVar35;
  int iVar36;
  int iVar37;
  undefined1 (*pauVar38) [16];
  uint uVar39;
  int iVar40;
  uint uVar41;
  float *pfVar42;
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  undefined1 *puVar45;
  float *pfVar46;
  float *pfVar47;
  int iVar48;
  int iVar49;
  float *pfVar50;
  int iVar51;
  int iVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  float *pfVar56;
  uint uVar57;
  int iVar58;
  undefined1 (*pauVar59) [16];
  float *pfVar60;
  int iVar61;
  uint uVar62;
  float *pfVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 (*pauVar67) [16];
  int iVar68;
  undefined1 *puVar69;
  int iVar70;
  float *pfVar71;
  float *pfVar72;
  char cVar73;
  float fVar74;
  undefined1 (*pauVar75) [16];
  float *pfVar76;
  undefined1 (*pauVar77) [16];
  bool bVar78;
  bool bVar79;
  uint in_fpscr;
  undefined1 auVar80 [12];
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 in_q1 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  float fVar91;
  float fVar107;
  undefined1 in_q2 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  float fVar182;
  float fVar183;
  undefined1 in_q3 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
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
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 in_q4 [16];
  float fVar146;
  undefined8 uVar147;
  float fVar149;
  undefined1 in_q5 [16];
  undefined1 auVar148 [16];
  undefined8 uVar150;
  float fVar151;
  float fVar152;
  undefined8 uVar153;
  float fVar155;
  undefined1 in_q6 [16];
  undefined1 auVar154 [16];
  undefined8 uVar156;
  undefined8 uVar157;
  undefined1 in_q7 [16];
  undefined1 auVar158 [16];
  undefined8 uVar159;
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined8 uVar164;
  undefined1 auVar165 [16];
  undefined8 uVar166;
  undefined8 uVar167;
  undefined1 auVar168 [16];
  undefined8 uVar169;
  undefined8 uVar170;
  undefined1 auVar171 [16];
  undefined8 uVar172;
  undefined8 uVar173;
  undefined8 uVar174;
  undefined1 auVar175 [16];
  undefined8 uVar176;
  undefined8 uVar177;
  undefined8 uVar178;
  undefined1 auVar179 [16];
  undefined8 uVar180;
  undefined8 uVar181;
  float *local_2f0;
  float *local_2e0;
  float *local_2d0;
  undefined1 (*local_2c0) [16];
  float *local_2a0;
  undefined1 (*local_28c) [16];
  uint local_288;
  undefined1 (*local_284) [16];
  int local_280;
  int local_27c;
  int local_278;
  int local_270;
  int local_26c;
  undefined1 (*local_20c) [16];
  undefined1 (*local_208) [16];
  undefined1 (*local_204) [16];
  undefined1 (*local_200) [16];
  float *local_1f0;
  int local_1e8;
  float *local_1e4;
  uint local_1e0;
  uint local_1d8;
  int local_1d4;
  float *local_1d0;
  int local_1cc;
  uint local_1c0;
  uint local_1b8;
  int local_1a0;
  int local_168;
  int local_160;
  int local_158;
  float *local_140;
  undefined1 (*local_13c) [16];
  undefined1 (*local_138) [16];
  undefined1 (*local_134) [16];
  undefined1 (*local_130) [16];
  undefined1 (*local_12c) [16];
  int local_128;
  int local_124;
  undefined1 (*local_120) [16];
  undefined1 (*local_11c) [16];
  int local_118;
  int local_114;
  int local_110;
  float *local_10c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c [4];
  int aiStack_6c [2];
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
  cVar73 = (char)param_2[4];
  auVar163._4_12_ = in_q4._4_12_;
  auVar163._0_4_ = param_5;
  if (cVar73 == '\x02') {
    if (*param_1 == 0) {
      if ((char)param_3[4] != '\x01') goto LAB_0005be34;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_0005bd10;
    }
    if (DAT_000c49cc == 0) goto LAB_0005b114;
    if ((char)param_3[4] != '\x01') goto LAB_0005ca1e;
    local_1d8 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_1d8) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_1d8);
    }
  }
  else {
    if ((char)param_3[4] != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_r4.c"
                    ,0x99a,"matmul_r4");
    }
    if (*param_1 == 0) {
      if (cVar73 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_0005be34:
        iVar70 = param_3[0xb];
        iVar68 = (param_2[8] + 1) - param_2[7];
        iVar15 = param_3[10];
        param_1[8] = iVar68 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar68;
        param_1[10] = 0;
        param_1[0xb] = iVar70 - iVar15;
      }
LAB_0005bd10:
      uVar26 = _gfortran_size0(param_1);
      iVar15 = FUN_000229a8(uVar26,4);
      auVar168._12_4_ = 0;
      auVar168._0_12_ = extraout_var_00;
      in_q1 = auVar168 << 0x20;
      auVar148._12_4_ = 0;
      auVar148._0_12_ = extraout_var;
      in_q0 = auVar148 << 0x20;
      cVar73 = (char)param_2[4];
      local_1d8 = (param_2[8] + 1) - param_2[7];
      param_1[1] = 0;
      *param_1 = iVar15;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar73 != '\x01') {
LAB_0005ca1e:
          local_1d8 = (param_2[8] + 1) - param_2[7];
          uVar31 = (param_1[8] + 1) - param_1[7];
          if (local_1d8 != uVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar31,local_1d8);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_0005b11e;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_0005b114:
      local_1d8 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_0005b11e:
  iVar15 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_1a0 = iVar15;
  }
  else {
    local_1a0 = param_1[9];
  }
  if (cVar73 == '\x01') {
    iVar70 = param_2[6];
    local_1c0 = 1;
    local_168 = 1;
  }
  else {
    local_168 = param_2[9];
    iVar70 = param_2[6];
    local_1c0 = local_1d8;
    local_1d8 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar31 = (param_3[8] + 1) - param_3[7];
  if (uVar31 != local_1d8) {
    uVar16 = uVar31;
    if ((int)uVar31 < 1) {
      uVar16 = local_1d8;
    }
    if (0 < (int)uVar16) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar31,local_1d8);
    }
  }
  if ((char)param_3[4] == '\x01') {
    iVar68 = param_3[6];
    local_1d4 = 0x100;
    local_1b8 = 1;
  }
  else {
    local_1d4 = param_3[9];
    iVar68 = param_3[6];
    local_1b8 = (param_3[0xb] + 1) - param_3[10];
  }
  pfVar56 = (float *)*param_2;
  pfVar60 = (float *)*param_3;
  pfVar71 = (float *)*param_1;
  bVar79 = iVar15 == 1;
  auVar82 = in_q2;
  if (param_4 != 0 && bVar79) {
    if ((iVar70 != 1 && local_168 != 1) || (local_1d4 != 1 && iVar68 != 1)) goto LAB_0005b1c8;
    auVar108._0_12_ = in_q3._0_12_;
    auVar108._12_4_ = local_1c0;
    auVar154._4_12_ = auVar108._4_12_;
    auVar154._0_4_ = local_1d8;
    auVar160._0_8_ = auVar154._0_8_;
    auVar160._8_4_ = (float)VectorSignedToFloat(auVar163._0_4_,(byte)(in_fpscr >> 0x16) & 3);
    auVar160._12_4_ = local_1c0;
    auVar158._12_4_ = in_q1._12_4_;
    auVar158._0_8_ = in_q1._0_8_;
    auVar158._8_4_ = local_1b8;
    fVar107 = (float)VectorSignedToFloat(local_1c0,(byte)(in_fpscr >> 0x16) & 3);
    auVar1._4_8_ = in_q0._8_8_;
    auVar1._0_4_ = fVar107;
    in_q0._0_12_ = auVar1 << 0x20;
    in_q0._12_4_ = (float)VectorSignedToFloat(local_1d8,(byte)(in_fpscr >> 0x16) & 3);
    auVar2._4_8_ = auVar160._8_8_;
    auVar2._0_4_ = auVar160._8_4_ * auVar160._8_4_;
    auVar2._12_4_ = 0;
    in_q3 = auVar2 << 0x20;
    auVar87._4_12_ = auVar158._4_12_;
    auVar87._0_4_ = fVar107 * in_q0._12_4_;
    auVar92._0_12_ = auVar87._0_12_;
    auVar92._12_4_ = (float)VectorSignedToFloat(local_1b8,(byte)(in_fpscr >> 0x16) & 3);
    in_q1._8_8_ = auVar92._8_8_;
    in_q1._4_4_ = auVar160._8_4_ * auVar160._8_4_ * auVar160._8_4_;
    in_q1._0_4_ = auVar87._0_4_;
    auVar82._4_12_ = in_q2._4_12_;
    auVar82._0_4_ = auVar87._0_4_ * auVar92._12_4_;
    if (in_q1._4_4_ < auVar82._0_4_) {
      local_7c[3] = local_168;
      if (iVar70 != 1) {
        local_7c[3] = iVar70;
      }
      aiStack_6c[0] = local_1d4;
      if (iVar68 != 1) {
        aiStack_6c[0] = iVar68;
      }
      auVar161._8_8_ = 0;
      auVar161._0_8_ = in_q2._8_8_;
      auVar82 = auVar161 << 0x40;
      local_84 = local_1b8;
      iVar61 = local_7c[3];
      if (0 < local_7c[3]) {
        iVar61 = aiStack_6c[0];
      }
      local_7c[2] = 0;
      local_88 = local_1c0;
      local_80 = local_1d8;
      local_7c[0] = local_1a0;
      local_7c[1] = 0x3f800000;
      if (0 < iVar61) {
        bVar78 = local_1a0 == 0;
        iVar61 = local_1a0;
        if (0 < local_1a0) {
          iVar61 = local_1c0 - 1;
          bVar78 = local_1c0 == 1;
        }
        if (!bVar78 && iVar61 < 0 == (0 < local_1a0 && SBORROW4(local_1c0,1))) {
          uVar31 = local_1b8;
          if (1 < (int)local_1b8) {
            uVar31 = local_1d8;
          }
          if (1 < (int)uVar31) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_r4.c"
                            ,0xa3c,"matmul_r4");
            }
            if ((param_4 & 2) == 0) {
              if (iVar70 == 1) {
                pcVar17 = "N";
              }
              else {
                pcVar17 = "T";
              }
            }
            else {
              pcVar17 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (iVar68 == 1) {
                pcVar32 = "N";
              }
              else {
                pcVar32 = "T";
              }
            }
            else {
              pcVar32 = "C";
            }
            (*param_6)(pcVar17,pcVar32,&local_88,&local_84,&local_80,local_7c + 1,pfVar56,
                       local_7c + 3,pfVar60,aiStack_6c,local_7c + 2,pfVar71,local_7c,1,1);
            return;
          }
        }
      }
    }
  }
  if (bVar79 && iVar70 == 1) {
    if (iVar68 == 1) {
      iVar15 = local_1a0 + 1;
      if (0 < (int)local_1b8) {
        iVar70 = 1;
        iVar68 = local_1a0;
        pfVar30 = pfVar71;
        do {
          if (0 < (int)local_1c0) {
            if (local_1c0 - 1 < 3) {
              iVar61 = 1;
            }
            else {
              uVar31 = ((local_1c0 >> 2) * 0x10 - 0x10 >> 4) + 1 & 3;
              pfVar47 = pfVar30;
              if (uVar31 == 0) goto LAB_0005b3e2;
              if (uVar31 != 1) {
                if (uVar31 != 2) {
                  pfVar30[0] = 0.0;
                  pfVar30[1] = 0.0;
                  pfVar30[2] = 0.0;
                  pfVar30[3] = 0.0;
                  pfVar47 = pfVar30 + 4;
                }
                pfVar47[0] = 0.0;
                pfVar47[1] = 0.0;
                pfVar47[2] = 0.0;
                pfVar47[3] = 0.0;
                pfVar47 = pfVar47 + 4;
              }
              pfVar47[0] = 0.0;
              pfVar47[1] = 0.0;
              pfVar47[2] = 0.0;
              pfVar47[3] = 0.0;
              for (pfVar47 = pfVar47 + 4; pfVar47 != pfVar30 + (local_1c0 >> 2) * 4;
                  pfVar47 = pfVar47 + 0x10) {
LAB_0005b3e2:
                pfVar47[0] = 0.0;
                pfVar47[1] = 0.0;
                pfVar47[2] = 0.0;
                pfVar47[3] = 0.0;
                pfVar47[4] = 0.0;
                pfVar47[5] = 0.0;
                pfVar47[6] = 0.0;
                pfVar47[7] = 0.0;
                pfVar47[8] = 0.0;
                pfVar47[9] = 0.0;
                pfVar47[10] = 0.0;
                pfVar47[0xb] = 0.0;
                pfVar47[0xc] = 0.0;
                pfVar47[0xd] = 0.0;
                pfVar47[0xe] = 0.0;
                pfVar47[0xf] = 0.0;
              }
              iVar61 = (local_1c0 & 0xfffffffc) + 1;
              if ((local_1c0 & 0xfffffffc) == local_1c0) goto LAB_0005b43e;
            }
            in_q0._12_4_ = 0.0;
            pfVar71[(iVar68 + iVar61) - iVar15] = 0.0;
            if (iVar61 + 1 <= (int)local_1c0) {
              pfVar46 = (float *)(iVar61 + 2);
              pfVar47 = pfVar46;
              if ((int)pfVar46 <= (int)local_1c0) {
                pfVar47 = (float *)((int)pfVar46 + iVar68);
              }
              if ((int)pfVar46 <= (int)local_1c0) {
                pfVar47 = pfVar71 + ((int)pfVar47 - iVar15);
              }
              pfVar71[(iVar61 + 1 + iVar68) - iVar15] = 0.0;
              if ((int)pfVar46 <= (int)local_1c0) {
                *pfVar47 = 0.0;
              }
            }
          }
LAB_0005b43e:
          iVar70 = iVar70 + 1;
          pfVar30 = pfVar30 + local_1a0;
          iVar68 = iVar68 + local_1a0;
        } while (iVar70 != local_1b8 + 1);
      }
      if (local_1b8 == 0 || (local_1d8 == 0 || local_1c0 == 0)) {
        return;
      }
      iVar70 = local_168;
      if (local_168 == 1) {
        iVar70 = local_1a0;
      }
      iVar70 = local_1d4 + iVar70 * 0x100;
      if (0xffff < iVar70) {
        iVar70 = 0x10000;
      }
      pauVar18 = malloc(iVar70 << 2);
      if (0 < (int)local_1b8) {
        iVar68 = local_1d4 + 1;
        iVar70 = local_1d4 * 4;
        iVar61 = local_168 + 1;
        local_11c = (undefined1 (*) [16])(pfVar60 + ((local_1d4 * 2 + 1) - iVar68));
        local_120 = (undefined1 (*) [16])(pfVar60 + ((local_1d4 * 4 + 1) - iVar68));
        local_118 = local_1a0 * 0x7ffffffe;
        local_10c = pfVar71 + ((local_1a0 * 2 + 1) - iVar15);
        local_114 = local_1a0 * 3;
        local_110 = local_1d4;
        local_158 = local_1a0;
        local_160 = 1;
        do {
          uVar31 = (local_1b8 + 1) - local_160;
          if (0x1ff < (int)uVar31) {
            uVar31 = 0x200;
          }
          uVar16 = uVar31 & 3;
          if (-1 < (int)-uVar31) {
            uVar16 = -(-uVar31 & 3);
          }
          if (0 < (int)local_1d8) {
            iVar48 = local_1a0 + local_114 + local_118;
            iVar25 = (uVar31 - uVar16) + local_160;
            local_138 = local_120;
            local_130 = local_11c;
            local_134 = (undefined1 (*) [16])((int)local_120 + local_1d4 * -4);
            local_12c = (undefined1 (*) [16])((int)local_11c + local_1d4 * -4);
            local_13c = (undefined1 (*) [16])(pfVar60 + ((local_1d4 * iVar25 + 1) - iVar68));
            local_128 = local_168;
            local_288 = 1;
            local_124 = local_168 << 1;
            do {
              uVar39 = (local_1d8 + 1) - local_288;
              if (0xff < (int)uVar39) {
                uVar39 = 0x100;
              }
              uVar62 = uVar39 & 1;
              if ((int)uVar39 < 0) {
                uVar62 = -uVar62;
              }
              if (0 < (int)local_1c0) {
                uVar19 = uVar39 & 0xfffffffc;
                uVar53 = uVar39 - 1;
                iVar49 = local_168 * ((local_288 - 1) + uVar39);
                uVar20 = uVar19 + local_288;
                uVar21 = uVar20;
                if (uVar53 < 3) {
                  uVar21 = local_288;
                }
                iVar33 = uVar21 + 1;
                iVar40 = (uVar39 - uVar62) + local_288;
                iVar22 = uVar21 + 2;
                uVar57 = uVar39 >> 2;
                puVar69 = *pauVar18 + uVar39 * 4;
                local_140 = local_10c;
                local_1e0 = 1;
                do {
                  uVar41 = (local_1c0 + 1) - local_1e0;
                  if (0xff < (int)uVar41) {
                    uVar41 = 0x100;
                  }
                  uVar23 = uVar41 & 1;
                  if ((int)uVar41 < 0) {
                    uVar23 = -uVar23;
                  }
                  if ((int)local_288 <= iVar40 + -1) {
                    iVar58 = (uVar41 - uVar23) + local_1e0;
                    local_2f0 = pfVar56 + ((local_1e0 + local_128 + uVar41) - iVar61);
                    local_2e0 = pfVar56 + ((local_1e0 + local_124 + uVar41) - iVar61);
                    local_2c0 = pauVar18 + uVar41 * 0x40 + -0x40;
                    local_2d0 = (float *)0x0;
                    pauVar27 = pauVar18;
                    do {
                      if ((int)local_1e0 <= iVar58 + -1) {
                        pauVar24 = pauVar27 + 0x40;
                        pauVar44 = (undefined1 (*) [16])
                                   (pauVar18[(~local_1e0 + iVar58 >> 1) * 0x80 + 0x80] +
                                   (int)local_2d0 * 4);
                        pfVar30 = local_2f0 + -uVar41;
                        pfVar47 = local_2e0 + -uVar41;
                        uVar54 = ((uint)((int)pauVar44 + (-0x800 - (int)pauVar27)) >> 0xb) + 1 & 3;
                        pauVar34 = pauVar27;
                        if (uVar54 != 0) {
                          pauVar29 = pauVar27;
                          if (uVar54 != 1) {
                            pfVar46 = pfVar30;
                            pfVar42 = pfVar47;
                            if (uVar54 != 2) {
                              pauVar29 = pauVar27 + 0x80;
                              fVar74 = *pfVar47;
                              pfVar46 = pfVar30 + 2;
                              fVar107 = pfVar47[1];
                              pfVar42 = pfVar47 + 2;
                              fVar155 = pfVar30[1];
                              *(float *)*pauVar27 = *pfVar30;
                              *(float *)(*pauVar27 + 4) = fVar74;
                              *(float *)*pauVar24 = fVar155;
                              *(float *)(pauVar27[0x40] + 4) = fVar107;
                              pauVar24 = pauVar27 + 0xc0;
                            }
                            pfVar47 = pfVar42 + 2;
                            fVar107 = pfVar46[1];
                            pfVar30 = pfVar46 + 2;
                            fVar74 = *pfVar42;
                            fVar155 = pfVar42[1];
                            *(float *)*pauVar29 = *pfVar46;
                            *(float *)(*pauVar29 + 4) = fVar74;
                            pauVar29 = pauVar29 + 0x80;
                            *(float *)*pauVar24 = fVar107;
                            *(float *)(*pauVar24 + 4) = fVar155;
                            pauVar24 = pauVar24 + 0x80;
                          }
                          fVar107 = *pfVar47;
                          fVar155 = pfVar30[1];
                          *(float *)*pauVar29 = *pfVar30;
                          *(float *)(*pauVar29 + 4) = fVar107;
                          fVar107 = pfVar47[1];
                          *(float *)*pauVar24 = fVar155;
                          *(float *)(*pauVar24 + 4) = fVar107;
                          pauVar24 = pauVar24 + 0x80;
                          pauVar34 = pauVar29 + 0x80;
                          pfVar30 = pfVar30 + 2;
                          pfVar47 = pfVar47 + 2;
                          if (pauVar29 + 0x80 == pauVar44) goto LAB_0005b86a;
                        }
                        do {
                          fVar91 = pfVar30[2];
                          fVar74 = *pfVar47;
                          *(float *)*pauVar34 = *pfVar30;
                          fVar146 = pfVar47[2];
                          fVar107 = pfVar47[1];
                          fVar155 = pfVar30[1];
                          fVar152 = pfVar30[3];
                          *(float *)(*pauVar34 + 4) = fVar74;
                          *(float *)*pauVar24 = fVar155;
                          pauVar29 = pauVar34 + 0x200;
                          fVar155 = pfVar47[3];
                          *(float *)(*pauVar24 + 4) = fVar107;
                          fVar74 = pfVar30[5];
                          *(float *)pauVar34[0x80] = fVar91;
                          fVar107 = pfVar47[5];
                          *(float *)(pauVar34[0x80] + 4) = fVar146;
                          fVar91 = pfVar30[4];
                          *(float *)pauVar24[0x80] = fVar152;
                          *(float *)(pauVar24[0x80] + 4) = fVar155;
                          fVar155 = pfVar47[4];
                          *(float *)pauVar34[0x100] = fVar91;
                          fVar91 = pfVar47[6];
                          *(float *)(pauVar34[0x100] + 4) = fVar155;
                          *(float *)pauVar24[0x100] = fVar74;
                          *(float *)(pauVar24[0x100] + 4) = fVar107;
                          fVar107 = pfVar30[7];
                          fVar155 = pfVar47[7];
                          *(float *)pauVar34[0x180] = pfVar30[6];
                          *(float *)(pauVar34[0x180] + 4) = fVar91;
                          *(float *)pauVar24[0x180] = fVar107;
                          *(float *)(pauVar24[0x180] + 4) = fVar155;
                          pauVar24 = pauVar24 + 0x200;
                          pauVar34 = pauVar29;
                          pfVar30 = pfVar30 + 8;
                          pfVar47 = pfVar47 + 8;
                        } while (pauVar29 != pauVar44);
                      }
LAB_0005b86a:
                      if ((int)(uVar41 - uVar23) < (int)uVar41) {
                        fVar107 = local_2e0[-1];
                        *(float *)*local_2c0 = local_2f0[-1];
                        *(float *)(*local_2c0 + 4) = fVar107;
                      }
                      pauVar27 = (undefined1 (*) [16])(*pauVar27 + 8);
                      local_2f0 = local_2f0 + local_168 * 2;
                      bVar79 = local_2d0 != (float *)(~local_288 + iVar40 & 0xfffffffe);
                      local_2c0 = (undefined1 (*) [16])(*local_2c0 + 8);
                      local_2d0 = (float *)((int)local_2d0 + 2);
                      local_2e0 = local_2e0 + local_168 * 2;
                    } while (bVar79);
                  }
                  if (((int)(uVar39 - uVar62) < (int)uVar39) &&
                     ((int)local_1e0 <= (int)(uVar41 + local_1e0 + -1))) {
                    pfVar47 = pfVar56 + ((iVar49 + local_1e0) - iVar61);
                    pfVar46 = pfVar56 + ((uVar41 + local_1e0 + iVar49) - iVar61);
                    uVar23 = ((uint)((int)pfVar46 + (-4 - (int)pfVar47)) >> 2) + 1 & 3;
                    puVar45 = puVar69;
                    pfVar30 = pfVar47;
                    if (uVar23 != 0) {
                      if (uVar23 != 1) {
                        if (uVar23 != 2) {
                          pfVar30 = pfVar47 + 1;
                          puVar45 = puVar69 + 0x400;
                          *(float *)(puVar69 + -4) = *pfVar47;
                        }
                        pfVar47 = pfVar30 + 1;
                        *(float *)(puVar45 + -4) = *pfVar30;
                        puVar45 = puVar45 + 0x400;
                      }
                      *(float *)(puVar45 + -4) = *pfVar47;
                      puVar45 = puVar45 + 0x400;
                      pfVar30 = pfVar47 + 1;
                      if (pfVar47 + 1 == pfVar46) goto LAB_0005be7e;
                    }
                    do {
                      fVar155 = pfVar30[1];
                      pfVar47 = pfVar30 + 4;
                      fVar107 = pfVar30[3];
                      fVar74 = pfVar30[2];
                      *(float *)(puVar45 + -4) = *pfVar30;
                      *(float *)(puVar45 + 0x7fc) = fVar74;
                      *(float *)(puVar45 + 0x3fc) = fVar155;
                      *(float *)(puVar45 + 0xbfc) = fVar107;
                      puVar45 = puVar45 + 0x1000;
                      pfVar30 = pfVar47;
                    } while (pfVar47 != pfVar46);
                  }
LAB_0005be7e:
                  uVar23 = uVar41 & 3;
                  if (-1 < (int)-uVar41) {
                    uVar23 = -(-uVar41 & 3);
                  }
                  iVar58 = uVar41 - uVar23;
                  if (local_160 <= iVar25 + -1) {
                    iVar35 = iVar58 + local_1e0;
                    local_1d0 = pfVar71 + ((local_1a0 + local_158 + iVar35) - iVar15);
                    local_1f0 = pfVar71 + ((local_1e0 + local_158 + uVar41) - iVar15);
                    local_270 = local_1d4 + local_110;
                    local_26c = local_110;
                    local_1e4 = local_140;
                    iVar36 = uVar39 + local_288 + -1;
                    local_200 = local_12c;
                    local_204 = local_130;
                    local_208 = local_134;
                    local_20c = local_138;
                    local_1e8 = local_158;
                    local_1cc = local_160;
                    do {
                      if ((int)local_1e0 <= iVar35 + -1) {
                        iVar64 = local_26c + local_1d4 * 2;
                        iVar65 = iVar64 + local_1d4;
                        local_28c = (undefined1 (*) [16])0x100;
                        pfVar30 = local_1f0 + -uVar41;
                        pfVar47 = local_1e4;
                        pfVar46 = local_1e4 + iVar48;
                        pfVar42 = local_1e4 + local_118 + local_114;
                        local_284 = pauVar18;
                        do {
                          uVar159 = *(undefined8 *)pfVar30;
                          auVar97._8_4_ = *pfVar47;
                          auVar97._0_8_ = uVar159;
                          auVar97._12_4_ = pfVar47[1];
                          uVar147 = *(undefined8 *)pfVar42;
                          in_q3._8_4_ = *pfVar46;
                          in_q3._0_8_ = uVar147;
                          in_q3._12_4_ = pfVar46[1];
                          auVar86._12_4_ = pfVar30[2];
                          auVar86._0_8_ = in_q1._0_8_;
                          auVar86._8_4_ = pfVar30[3];
                          in_q1._8_8_ = auVar86._8_8_;
                          in_q1._4_4_ = pfVar47[2];
                          in_q1._0_4_ = pfVar47[3];
                          auVar81._12_4_ = pfVar42[2];
                          auVar81._0_8_ = in_q0._0_8_;
                          auVar81._8_4_ = pfVar42[3];
                          in_q0._8_8_ = auVar81._8_8_;
                          in_q0._4_4_ = pfVar46[2];
                          in_q0._0_4_ = pfVar46[3];
                          if ((int)local_288 <= iVar36) {
                            iVar51 = (int)local_28c + 0x100;
                            iVar66 = (int)local_28c + 0x200;
                            iVar55 = (int)local_28c + 0x300;
                            if (uVar53 < 3) {
                              uVar23 = local_288;
                            }
                            else {
                              pauVar38 = local_284 + 0xc0;
                              fVar155 = (float)((ulonglong)uVar147 >> 0x20);
                              pauVar67 = pauVar38 + uVar57;
                              pauVar75 = local_284 + 0x40;
                              pauVar43 = local_284 + 0x80;
                              fVar107 = (float)((ulonglong)uVar159 >> 0x20);
                              auVar110._0_4_ = (float)uVar147;
                              auVar94._0_4_ = (float)uVar159;
                              pauVar27 = local_208;
                              pauVar24 = local_20c;
                              pauVar34 = local_204;
                              pauVar44 = local_200;
                              pauVar29 = local_284;
                              do {
                                auVar163 = *pauVar44;
                                pauVar44 = pauVar44 + 1;
                                auVar148 = *pauVar29;
                                pauVar29 = pauVar29 + 1;
                                auVar179 = FloatVectorMultiplyAccumulate(auVar163,auVar148,2,0x10);
                                auVar168 = *pauVar38;
                                pauVar38 = pauVar38 + 1;
                                auVar92 = FloatVectorMultiplyAccumulate(auVar168,auVar163,2,0x10);
                                auVar82 = *pauVar34;
                                pauVar34 = pauVar34 + 1;
                                auVar165 = FloatVectorMultiplyAccumulate(auVar168,auVar82,2,0x10);
                                auVar2 = *pauVar75;
                                pauVar75 = pauVar75 + 1;
                                auVar171 = FloatVectorMultiplyAccumulate(auVar2,auVar163,2,0x10);
                                auVar158 = *pauVar43;
                                pauVar43 = pauVar43 + 1;
                                auVar87 = FloatVectorMultiplyAccumulate(auVar158,auVar163,2,0x10);
                                auVar160 = FloatVectorMultiplyAccumulate(auVar82,auVar148,2,0x10);
                                auVar108 = FloatVectorMultiplyAccumulate(auVar158,auVar82,2,0x10);
                                auVar161 = FloatVectorMultiplyAccumulate(auVar82,auVar2,2,0x10);
                                auVar163 = *pauVar27;
                                pauVar27 = pauVar27 + 1;
                                auVar82 = FloatVectorMultiplyAccumulate(auVar163,auVar2,2,0x10);
                                auVar154 = FloatVectorMultiplyAccumulate(auVar158,auVar163,2,0x10);
                                auVar175 = FloatVectorMultiplyAccumulate(auVar168,auVar163,2,0x10);
                                auVar162 = FloatVectorMultiplyAccumulate(auVar163,auVar148,2,0x10);
                                auVar163 = *pauVar24;
                                pauVar24 = pauVar24 + 1;
                                auVar148 = FloatVectorMultiplyAccumulate(auVar163,auVar148,2,0x10);
                                auVar158 = FloatVectorMultiplyAccumulate(auVar158,auVar163,2,0x10);
                                auVar168 = FloatVectorMultiplyAccumulate(auVar168,auVar163,2,0x10);
                                auVar163 = FloatVectorMultiplyAccumulate(auVar163,auVar2,2,0x10);
                              } while (pauVar38 != pauVar67);
                              uVar180 = FloatVectorAdd(auVar168._0_8_,auVar168._8_8_,2);
                              uVar176 = FloatVectorAdd(auVar175._0_8_,auVar175._8_8_,2);
                              uVar173 = FloatVectorAdd(auVar154._0_8_,auVar154._8_8_,2);
                              uVar156 = FloatVectorAdd(auVar92._0_8_,auVar92._8_8_,2);
                              uVar170 = FloatVectorAdd(auVar87._0_8_,auVar87._8_8_,2);
                              uVar159 = FloatVectorAdd(auVar158._0_8_,auVar158._8_8_,2);
                              uVar153 = FloatVectorAdd(auVar161._0_8_,auVar161._8_8_,2);
                              uVar157 = FloatVectorAdd(auVar82._0_8_,auVar82._8_8_,2);
                              uVar164 = FloatVectorAdd(auVar165._0_8_,auVar165._8_8_,2);
                              uVar172 = FloatVectorAdd(auVar108._0_8_,auVar108._8_8_,2);
                              uVar169 = FloatVectorAdd(auVar160._0_8_,auVar160._8_8_,2);
                              auVar3._4_8_ = auVar108._8_8_;
                              auVar3._0_4_ = fVar155;
                              auVar109._0_8_ = auVar3._0_8_ << 0x20;
                              uVar167 = FloatVectorAdd(auVar171._0_8_,auVar171._8_8_,2);
                              uVar150 = FloatVectorAdd(auVar148._0_8_,auVar148._8_8_,2);
                              uVar147 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
                              uVar166 = FloatVectorAdd(auVar179._0_8_,auVar179._8_8_,2);
                              auVar109._12_4_ = auVar108._12_4_;
                              auVar109._8_4_ = in_q3._8_4_;
                              uVar159 = FloatVectorPairwiseAdd(uVar180,uVar180,2);
                              uVar170 = FloatVectorPairwiseAdd(uVar170,uVar170,2);
                              auVar110._4_12_ = auVar109._4_12_;
                              uVar180 = FloatVectorAdd(auVar163._0_8_,auVar163._8_8_,2);
                              uVar178 = FloatVectorPairwiseAdd(uVar176,uVar176,2);
                              uVar173 = FloatVectorPairwiseAdd(uVar173,uVar173,2);
                              uVar176 = FloatVectorPairwiseAdd(uVar164,uVar164,2);
                              uVar181 = FloatVectorPairwiseAdd(uVar172,uVar172,2);
                              auVar4._4_8_ = auVar92._8_8_;
                              auVar4._0_4_ = fVar107;
                              auVar93._0_8_ = auVar4._0_8_ << 0x20;
                              uVar172 = FloatVectorPairwiseAdd(uVar156,uVar156,2);
                              uVar164 = FloatVectorAdd(auVar162._0_8_,auVar162._8_8_,2);
                              uVar174 = FloatVectorPairwiseAdd(uVar150,uVar150,2);
                              uVar177 = FloatVectorPairwiseAdd(uVar180,uVar180,2);
                              uVar150 = FloatVectorPairwiseAdd(uVar153,uVar153,2);
                              uVar156 = FloatVectorPairwiseAdd(uVar157,uVar157,2);
                              uVar164 = FloatVectorPairwiseAdd(uVar164,uVar164,2);
                              auVar93._8_4_ = auVar97._8_4_;
                              uVar180 = FloatVectorPairwiseAdd(uVar169,uVar169,2);
                              uVar153 = FloatVectorPairwiseAdd(uVar167,uVar167,2);
                              auVar93._12_4_ = auVar97._12_4_;
                              uVar157 = FloatVectorPairwiseAdd(uVar166,uVar166,2);
                              auVar94._4_12_ = auVar93._4_12_;
                              in_q0._0_4_ = in_q0._0_4_ + (float)uVar159;
                              in_q0._4_4_ = in_q0._4_4_ + (float)uVar147;
                              in_q0._8_4_ = auVar81._8_4_ + (float)uVar178;
                              in_q0._12_4_ = auVar81._12_4_ + (float)uVar173;
                              in_q1._0_4_ = in_q1._0_4_ + (float)uVar176;
                              in_q1._4_4_ = in_q1._4_4_ + (float)uVar181;
                              in_q1._8_4_ = auVar86._8_4_ + (float)uVar172;
                              in_q1._12_4_ = auVar86._12_4_ + (float)uVar170;
                              auVar111._12_4_ = in_q3._12_4_ + (float)uVar177;
                              auVar111._0_8_ = auVar110._0_8_;
                              auVar111._8_4_ = in_q3._8_4_ + (float)uVar174;
                              auVar112._8_8_ = auVar111._8_8_;
                              auVar112._4_4_ = fVar155 + (float)uVar156;
                              auVar112._0_4_ = auVar110._0_4_;
                              in_q3._4_12_ = auVar112._4_12_;
                              in_q3._0_4_ = auVar110._0_4_ + (float)uVar164;
                              auVar95._12_4_ = auVar97._12_4_ + (float)uVar150;
                              auVar95._0_8_ = auVar94._0_8_;
                              auVar95._8_4_ = auVar97._8_4_ + (float)uVar180;
                              auVar96._8_8_ = auVar95._8_8_;
                              auVar96._4_4_ = fVar107 + (float)uVar153;
                              auVar96._0_4_ = auVar94._0_4_;
                              auVar97._4_12_ = auVar96._4_12_;
                              auVar97._0_4_ = auVar94._0_4_ + (float)uVar157;
                              if (uVar39 == uVar19) goto LAB_0005c5a6;
                              uVar23 = uVar20;
                            }
                            iVar37 = (uVar23 - local_288) + 1;
                            fVar151 = *(float *)((int)pauVar18 +
                                                ((int)local_28c + iVar37 + 0x3ffffeff) * 4);
                            fVar146 = pfVar60[(local_26c + uVar23) - iVar68];
                            fVar149 = *(float *)((int)pauVar18 + (iVar37 + iVar51 + 0x3ffffeff) * 4)
                            ;
                            iVar28 = uVar23 + 1;
                            fVar152 = *(float *)((int)pauVar18 + (iVar37 + iVar66 + 0x3ffffeff) * 4)
                            ;
                            fVar91 = pfVar60[(local_270 + uVar23) - iVar68];
                            fVar74 = pfVar60[(uVar23 + iVar64) - iVar68];
                            fVar155 = pfVar60[(uVar23 + iVar65) - iVar68];
                            fVar107 = *(float *)((int)pauVar18 + (iVar37 + iVar55 + 0x3ffffeff) * 4)
                            ;
                            auVar98._4_12_ = auVar97._4_12_;
                            auVar98._0_4_ = auVar97._0_4_ + fVar151 * fVar146;
                            auVar99._12_4_ = auVar97._12_4_;
                            auVar99._0_8_ = auVar98._0_8_;
                            auVar99._8_4_ = auVar97._8_4_ + fVar151 * fVar91;
                            auVar113._4_12_ = in_q3._4_12_;
                            auVar113._0_4_ = in_q3._0_4_ + fVar151 * fVar74;
                            auVar114._12_4_ = in_q3._12_4_;
                            auVar114._0_8_ = auVar113._0_8_;
                            auVar114._8_4_ = in_q3._8_4_ + fVar151 * fVar155;
                            auVar100._8_8_ = auVar99._8_8_;
                            auVar100._4_4_ = auVar97._4_4_ + fVar149 * fVar146;
                            auVar100._0_4_ = auVar98._0_4_;
                            auVar97._0_12_ = auVar100._0_12_;
                            auVar97._12_4_ = auVar99._12_4_ + fVar91 * fVar149;
                            auVar115._8_8_ = auVar114._8_8_;
                            auVar115._4_4_ = in_q3._4_4_ + fVar74 * fVar149;
                            auVar115._0_4_ = auVar113._0_4_;
                            in_q3._0_12_ = auVar115._0_12_;
                            in_q3._12_4_ = auVar114._12_4_ + fVar149 * fVar155;
                            auVar88._12_4_ = in_q1._12_4_ + fVar152 * fVar146;
                            auVar88._0_4_ = in_q1._0_4_;
                            auVar88._4_4_ = in_q1._4_4_ + fVar91 * fVar152;
                            auVar83._12_4_ = in_q0._12_4_ + fVar74 * fVar152;
                            auVar83._0_4_ = in_q0._0_4_;
                            auVar83._4_4_ = in_q0._4_4_ + fVar155 * fVar152;
                            auVar88._8_4_ = in_q1._8_4_ + fVar107 * fVar146;
                            in_q1._4_12_ = auVar88._4_12_;
                            in_q1._0_4_ = auVar88._0_4_ + fVar91 * fVar107;
                            auVar83._8_4_ = in_q0._8_4_ + fVar74 * fVar107;
                            in_q0._4_12_ = auVar83._4_12_;
                            in_q0._0_4_ = auVar83._0_4_ + fVar155 * fVar107;
                            if (iVar28 <= iVar36) {
                              iVar52 = uVar23 + 2;
                              iVar37 = (iVar28 - local_288) + 1;
                              fVar155 = *(float *)((int)pauVar18 +
                                                  ((int)local_28c + iVar37 + 0x3ffffeff) * 4);
                              fVar74 = *(float *)((int)pauVar18 + (iVar37 + iVar51 + 0x3ffffeff) * 4
                                                 );
                              fVar152 = pfVar60[(local_26c + iVar28) - iVar68];
                              fVar149 = pfVar60[(local_270 + iVar28) - iVar68];
                              fVar146 = pfVar60[(iVar28 + iVar64) - iVar68];
                              fVar91 = pfVar60[(iVar28 + iVar65) - iVar68];
                              fVar107 = *(float *)((int)pauVar18 +
                                                  (iVar37 + iVar66 + 0x3ffffeff) * 4);
                              fVar151 = *(float *)((int)pauVar18 +
                                                  (iVar37 + iVar55 + 0x3ffffeff) * 4);
                              auVar101._4_12_ = auVar97._4_12_;
                              auVar101._0_4_ = auVar98._0_4_ + fVar152 * fVar155;
                              auVar102._0_8_ = auVar101._0_8_;
                              auVar102._8_4_ = auVar99._8_4_ + fVar149 * fVar155;
                              auVar102._12_4_ = auVar97._12_4_;
                              auVar116._4_12_ = in_q3._4_12_;
                              auVar116._0_4_ = auVar113._0_4_ + fVar146 * fVar155;
                              auVar117._0_8_ = auVar116._0_8_;
                              auVar117._8_4_ = auVar114._8_4_ + fVar91 * fVar155;
                              auVar117._12_4_ = in_q3._12_4_;
                              auVar103._8_8_ = auVar102._8_8_;
                              auVar103._4_4_ = auVar100._4_4_ + fVar74 * fVar152;
                              auVar103._0_4_ = auVar101._0_4_;
                              auVar97._0_12_ = auVar103._0_12_;
                              auVar97._12_4_ = auVar97._12_4_ + fVar149 * fVar74;
                              auVar118._8_8_ = auVar117._8_8_;
                              auVar118._4_4_ = auVar115._4_4_ + fVar146 * fVar74;
                              auVar118._0_4_ = auVar116._0_4_;
                              in_q3._0_12_ = auVar118._0_12_;
                              in_q3._12_4_ = in_q3._12_4_ + fVar91 * fVar74;
                              auVar89._12_4_ = auVar88._12_4_ + fVar107 * fVar152;
                              auVar89._4_4_ = auVar88._4_4_ + fVar107 * fVar149;
                              auVar89._0_4_ = in_q1._0_4_;
                              auVar84._12_4_ = auVar83._12_4_ + fVar146 * fVar107;
                              auVar84._4_4_ = auVar83._4_4_ + fVar107 * fVar91;
                              auVar84._0_4_ = in_q0._0_4_;
                              auVar89._8_4_ = auVar88._8_4_ + fVar151 * fVar152;
                              in_q1._4_12_ = auVar89._4_12_;
                              in_q1._0_4_ = in_q1._0_4_ + fVar151 * fVar149;
                              auVar84._8_4_ = auVar83._8_4_ + fVar146 * fVar151;
                              in_q0._4_12_ = auVar84._4_12_;
                              in_q0._0_4_ = in_q0._0_4_ + fVar91 * fVar151;
                              if (iVar52 <= iVar36) {
                                iVar28 = (iVar52 - local_288) + 1;
                                fVar146 = pfVar60[(local_26c + iVar52) - iVar68];
                                fVar91 = pfVar60[(local_270 + iVar52) - iVar68];
                                fVar151 = *(float *)((int)pauVar18 +
                                                    (iVar28 + (int)local_28c + 0x3ffffeff) * 4);
                                fVar74 = pfVar60[(iVar64 + iVar52) - iVar68];
                                fVar107 = pfVar60[(iVar52 + iVar65) - iVar68];
                                fVar149 = *(float *)((int)pauVar18 +
                                                    (iVar51 + iVar28 + 0x3ffffeff) * 4);
                                fVar152 = *(float *)((int)pauVar18 +
                                                    (iVar66 + iVar28 + 0x3ffffeff) * 4);
                                fVar155 = *(float *)((int)pauVar18 +
                                                    (iVar55 + iVar28 + 0x3ffffeff) * 4);
                                auVar104._4_12_ = auVar97._4_12_;
                                auVar104._0_4_ = auVar101._0_4_ + fVar146 * fVar151;
                                auVar105._0_8_ = auVar104._0_8_;
                                auVar105._8_4_ = auVar102._8_4_ + fVar91 * fVar151;
                                auVar105._12_4_ = auVar97._12_4_;
                                auVar119._4_12_ = in_q3._4_12_;
                                auVar119._0_4_ = auVar116._0_4_ + fVar74 * fVar151;
                                auVar120._0_8_ = auVar119._0_8_;
                                auVar120._8_4_ = auVar117._8_4_ + fVar107 * fVar151;
                                auVar120._12_4_ = in_q3._12_4_;
                                auVar106._8_8_ = auVar105._8_8_;
                                auVar106._4_4_ = auVar103._4_4_ + fVar149 * fVar146;
                                auVar106._0_4_ = auVar104._0_4_;
                                auVar97._0_12_ = auVar106._0_12_;
                                auVar97._12_4_ = auVar97._12_4_ + fVar91 * fVar149;
                                auVar121._8_8_ = auVar120._8_8_;
                                auVar121._4_4_ = auVar118._4_4_ + fVar74 * fVar149;
                                auVar121._0_4_ = auVar119._0_4_;
                                in_q3._0_12_ = auVar121._0_12_;
                                in_q3._12_4_ = in_q3._12_4_ + fVar107 * fVar149;
                                auVar90._12_4_ = auVar89._12_4_ + fVar152 * fVar146;
                                auVar90._4_4_ = auVar89._4_4_ + fVar152 * fVar91;
                                auVar90._0_4_ = in_q1._0_4_;
                                auVar85._12_4_ = auVar84._12_4_ + fVar152 * fVar74;
                                auVar85._4_4_ = auVar84._4_4_ + fVar152 * fVar107;
                                auVar85._0_4_ = in_q0._0_4_;
                                auVar90._8_4_ = auVar89._8_4_ + fVar155 * fVar146;
                                in_q1._4_12_ = auVar90._4_12_;
                                in_q1._0_4_ = in_q1._0_4_ + fVar155 * fVar91;
                                auVar85._8_4_ = auVar84._8_4_ + fVar155 * fVar74;
                                in_q0._4_12_ = auVar85._4_12_;
                                in_q0._0_4_ = in_q0._0_4_ + fVar155 * fVar107;
                              }
                            }
                          }
LAB_0005c5a6:
                          pfVar50 = pfVar30 + 4;
                          *pfVar30 = auVar97._0_4_;
                          pfVar30[1] = auVar97._4_4_;
                          local_28c = (undefined1 (*) [16])((int)local_28c + 0x400);
                          local_284 = local_284 + 0x100;
                          *pfVar47 = auVar97._8_4_;
                          pfVar47[1] = auVar97._12_4_;
                          *pfVar42 = in_q3._0_4_;
                          pfVar42[1] = in_q3._4_4_;
                          *pfVar46 = in_q3._8_4_;
                          pfVar46[1] = in_q3._12_4_;
                          pfVar30[2] = in_q1._12_4_;
                          pfVar30[3] = in_q1._8_4_;
                          pfVar47[2] = in_q1._4_4_;
                          pfVar47[3] = in_q1._0_4_;
                          pfVar42[2] = in_q0._12_4_;
                          pfVar42[3] = in_q0._8_4_;
                          pfVar46[2] = in_q0._4_4_;
                          pfVar46[3] = in_q0._0_4_;
                          pfVar30 = pfVar50;
                          pfVar47 = pfVar47 + 4;
                          pfVar46 = pfVar46 + 4;
                          pfVar42 = pfVar42 + 4;
                        } while (pfVar50 !=
                                 pfVar71 + (((~local_1e0 + iVar35 & 0xfffffffc) + local_1e0 +
                                             local_1e8 + 4) - iVar15));
                      }
                      if (iVar58 < (int)uVar41) {
                        iVar65 = local_26c + local_1d4 * 2;
                        iVar51 = iVar65 + local_1d4;
                        local_2f0 = local_1d0;
                        iVar64 = iVar58 * 0x100;
                        pfVar30 = local_1f0 + (uVar41 * 0x3fffffff - local_1e0) + iVar35;
                        local_2e0 = local_1d0 + local_118 + local_114;
                        local_2d0 = local_1d0 + iVar48;
                        do {
                          uVar159 = in_q1._0_8_;
                          iVar55 = iVar64 + 0x100;
                          auVar122._0_12_ = in_q3._0_12_;
                          auVar122._12_4_ = *local_2f0;
                          auVar123._8_8_ = auVar122._8_8_;
                          auVar123._4_4_ = *local_2e0;
                          auVar123._0_4_ = *local_2d0;
                          in_q3._0_8_ = auVar123._0_8_;
                          in_q3._8_4_ = *pfVar30;
                          in_q3._12_4_ = auVar122._12_4_;
                          pfVar47 = pfVar30 + 1;
                          if ((int)local_288 <= iVar36) {
                            if (uVar53 < 3) {
                              uVar23 = local_288;
                            }
                            else {
                              pauVar24 = (undefined1 (*) [16])(*pauVar18 + iVar64 * 4);
                              uVar23 = ((uint)((int)(local_20c + uVar57) + (-0x10 - (int)local_20c))
                                       >> 4) + 1 & 3;
                              pauVar27 = local_20c;
                              pauVar29 = local_208;
                              pauVar44 = local_204;
                              pauVar34 = local_200;
                              if (uVar23 == 0) goto LAB_0005cc16;
                              pauVar34 = local_20c;
                              pauVar38 = local_208;
                              pauVar29 = local_204;
                              pauVar44 = local_200;
                              if (uVar23 != 1) {
                                pauVar34 = local_208;
                                if (uVar23 != 2) {
                                  auVar163 = *pauVar24;
                                  pauVar24 = pauVar24 + 1;
                                  pauVar44 = local_200 + 1;
                                  FloatVectorMult(*local_200,auVar163,2,0x20);
                                  pauVar29 = local_204 + 1;
                                  FloatVectorMult(*local_204,auVar163,2,0x20);
                                  pauVar34 = local_208 + 1;
                                  FloatVectorMult(*local_208,auVar163,2,0x20);
                                  pauVar27 = local_20c + 1;
                                  FloatVectorMult(*local_20c,auVar163,2,0x20);
                                }
                                auVar163 = *pauVar24;
                                pauVar24 = pauVar24 + 1;
                                in_q0 = *pauVar44;
                                pauVar44 = pauVar44 + 1;
                                FloatVectorMultiplyAccumulate(in_q0,auVar163,2,0x10);
                                in_q1 = *pauVar29;
                                pauVar29 = pauVar29 + 1;
                                FloatVectorMultiplyAccumulate(in_q1,auVar163,2,0x10);
                                pauVar38 = pauVar34 + 1;
                                FloatVectorMultiplyAccumulate(*pauVar34,auVar163,2,0x10);
                                pauVar34 = pauVar27 + 1;
                                FloatVectorMultiplyAccumulate(*pauVar27,auVar163,2,0x10);
                              }
                              pauVar27 = pauVar34 + 1;
                              auVar163 = *pauVar24;
                              auVar148 = FloatVectorMultiplyAccumulate(*pauVar34,auVar163,2,0x10);
                              pauVar34 = pauVar44 + 1;
                              auVar168 = FloatVectorMultiplyAccumulate(*pauVar44,auVar163,2,0x10);
                              pauVar44 = pauVar29 + 1;
                              auVar82 = FloatVectorMultiplyAccumulate(*pauVar29,auVar163,2,0x10);
                              pauVar29 = pauVar38 + 1;
                              auVar163 = FloatVectorMultiplyAccumulate(*pauVar38,auVar163,2,0x10);
                              pauVar24 = pauVar24 + 1;
                              while (pauVar27 != local_20c + uVar57) {
LAB_0005cc16:
                                auVar163 = *pauVar24;
                                FloatVectorMultiplyAccumulate(*pauVar44,auVar163,2,0x10);
                                FloatVectorMultiplyAccumulate(*pauVar29,auVar163,2,0x10);
                                FloatVectorMultiplyAccumulate(*pauVar27,auVar163,2,0x10);
                                FloatVectorMultiplyAccumulate(*pauVar34,auVar163,2,0x10);
                                auVar148 = pauVar24[1];
                                pauVar75 = pauVar34 + 2;
                                pauVar38 = pauVar44 + 2;
                                FloatVectorMultiplyAccumulate(pauVar44[1],auVar148,2,0x10);
                                FloatVectorMultiplyAccumulate(pauVar29[1],auVar148,2,0x10);
                                pauVar67 = pauVar27 + 2;
                                FloatVectorMultiplyAccumulate(pauVar34[1],auVar148,2,0x10);
                                auVar163 = pauVar24[2];
                                pauVar77 = pauVar44 + 3;
                                FloatVectorMultiplyAccumulate(pauVar27[1],auVar148,2,0x10);
                                pauVar44 = pauVar44 + 4;
                                pauVar59 = pauVar34 + 3;
                                pauVar34 = pauVar34 + 4;
                                pauVar43 = pauVar27 + 3;
                                FloatVectorMultiplyAccumulate(*pauVar38,auVar163,2,0x10);
                                pauVar27 = pauVar27 + 4;
                                in_q0 = pauVar29[2];
                                pauVar38 = pauVar29 + 3;
                                FloatVectorMultiplyAccumulate(in_q0,auVar163,2,0x10);
                                pauVar29 = pauVar29 + 4;
                                in_q1 = *pauVar67;
                                FloatVectorMultiplyAccumulate(*pauVar75,auVar163,2,0x10);
                                auVar148 = pauVar24[3];
                                FloatVectorMultiplyAccumulate(in_q1,auVar163,2,0x10);
                                auVar82 = FloatVectorMultiplyAccumulate(*pauVar77,auVar148,2,0x10);
                                auVar163 = FloatVectorMultiplyAccumulate(*pauVar38,auVar148,2,0x10);
                                auVar168 = FloatVectorMultiplyAccumulate(*pauVar59,auVar148,2,0x10);
                                auVar148 = FloatVectorMultiplyAccumulate(*pauVar43,auVar148,2,0x10);
                                pauVar24 = pauVar24 + 4;
                              }
                              uVar147 = FloatVectorAdd(auVar148._0_8_,auVar148._8_8_,2);
                              uVar159 = FloatVectorAdd(auVar163._0_8_,auVar163._8_8_,2);
                              uVar150 = FloatVectorAdd(auVar82._0_8_,auVar82._8_8_,2);
                              uVar153 = FloatVectorAdd(auVar168._0_8_,auVar168._8_8_,2);
                              uVar157 = FloatVectorPairwiseAdd(uVar147,uVar147,2);
                              uVar147 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
                              uVar156 = FloatVectorPairwiseAdd(uVar150,uVar150,2);
                              uVar150 = FloatVectorPairwiseAdd(uVar153,uVar153,2);
                              auVar5._4_8_ = in_q0._8_8_;
                              auVar5._0_4_ = (float)uVar157;
                              in_q0._0_8_ = auVar5._0_8_ << 0x20;
                              in_q0._8_4_ = (float)uVar147;
                              in_q0._12_4_ = (float)uVar156;
                              auVar9._4_8_ = in_q1._8_8_;
                              auVar9._0_4_ = (float)uVar150;
                              auVar9._12_4_ = 0;
                              in_q1 = auVar9 << 0x20;
                              uVar159 = in_q1._0_8_;
                              in_q3._0_4_ = auVar123._0_4_ + (float)uVar157;
                              in_q3._4_4_ = auVar123._4_4_ + (float)uVar147;
                              in_q3._12_4_ = auVar122._12_4_ + (float)uVar156;
                              in_q3._8_4_ = in_q3._8_4_ + (float)uVar150;
                              if (uVar39 == uVar19) goto LAB_0005ce46;
                              uVar23 = uVar20;
                            }
                            in_q1._8_4_ = pfVar60[(local_26c + uVar23) - iVar68];
                            in_q1._0_8_ = uVar159;
                            in_q1._12_4_ = *(float *)((int)pauVar18 +
                                                     ((uVar23 - local_288) + iVar55 + 0x3fffff00) *
                                                     4);
                            iVar64 = uVar23 + 1;
                            auVar124._0_8_ = in_q3._0_8_;
                            auVar124._8_4_ = in_q3._8_4_ + in_q1._12_4_ * in_q1._8_4_;
                            auVar124._12_4_ =
                                 in_q3._12_4_ +
                                 in_q1._12_4_ * pfVar60[(local_270 + uVar23) - iVar68];
                            auVar125._8_8_ = auVar124._8_8_;
                            auVar125._0_4_ = in_q3._0_4_;
                            auVar125._4_4_ =
                                 in_q3._4_4_ + in_q1._12_4_ * pfVar60[(uVar23 + iVar65) - iVar68];
                            in_q3._4_12_ = auVar125._4_12_;
                            in_q3._0_4_ = auVar125._0_4_ +
                                          in_q1._12_4_ * pfVar60[(uVar23 + iVar51) - iVar68];
                            if (iVar64 <= iVar36) {
                              iVar66 = uVar23 + 2;
                              fVar107 = *(float *)((int)pauVar18 +
                                                  ((iVar64 - local_288) + iVar55 + 0x3fffff00) * 4);
                              auVar126._0_8_ = in_q3._0_8_;
                              auVar126._8_4_ =
                                   auVar124._8_4_ + fVar107 * pfVar60[(local_26c + iVar64) - iVar68]
                              ;
                              auVar126._12_4_ =
                                   auVar124._12_4_ +
                                   fVar107 * pfVar60[(iVar64 + local_270) - iVar68];
                              auVar127._8_8_ = auVar126._8_8_;
                              auVar127._4_4_ =
                                   auVar125._4_4_ + fVar107 * pfVar60[(iVar64 + iVar65) - iVar68];
                              auVar127._0_4_ = in_q3._0_4_;
                              in_q3._4_12_ = auVar127._4_12_;
                              in_q3._0_4_ = in_q3._0_4_ +
                                            fVar107 * pfVar60[(iVar64 + iVar51) - iVar68];
                              if (iVar66 <= iVar36) {
                                fVar107 = *(float *)((int)pauVar18 +
                                                    ((iVar66 - local_288) + iVar55 + 0x3fffff00) * 4
                                                    );
                                auVar128._0_8_ = in_q3._0_8_;
                                auVar128._8_4_ =
                                     auVar126._8_4_ +
                                     fVar107 * pfVar60[(local_26c + iVar66) - iVar68];
                                auVar128._12_4_ =
                                     auVar126._12_4_ +
                                     fVar107 * pfVar60[(local_270 + iVar66) - iVar68];
                                auVar129._8_8_ = auVar128._8_8_;
                                auVar129._4_4_ =
                                     auVar127._4_4_ + fVar107 * pfVar60[(iVar66 + iVar65) - iVar68];
                                auVar129._0_4_ = in_q3._0_4_;
                                in_q3._4_12_ = auVar129._4_12_;
                                in_q3._0_4_ = in_q3._0_4_ +
                                              fVar107 * pfVar60[(iVar66 + iVar51) - iVar68];
                              }
                            }
                          }
LAB_0005ce46:
                          *pfVar30 = in_q3._8_4_;
                          *local_2f0 = in_q3._12_4_;
                          *local_2e0 = in_q3._4_4_;
                          *local_2d0 = in_q3._0_4_;
                          iVar64 = iVar55;
                          pfVar30 = pfVar47;
                          local_2f0 = local_2f0 + 1;
                          local_2e0 = local_2e0 + 1;
                          local_2d0 = local_2d0 + 1;
                        } while (pfVar47 != local_1f0);
                      }
                      local_1e8 = local_1e8 + iVar15 * 4 + -4;
                      local_1f0 = local_1f0 + local_1a0 * 4;
                      local_1d0 = local_1d0 + local_1a0 * 4;
                      local_26c = local_26c + iVar70;
                      local_1e4 = local_1e4 + local_1a0 * 4;
                      local_1cc = local_1cc + 4;
                      local_270 = local_270 + iVar70;
                      local_204 = local_204 + local_1d4;
                      local_20c = local_20c + local_1d4;
                      local_208 = local_208 + local_1d4;
                      local_200 = local_200 + local_1d4;
                    } while (local_1cc <= iVar25 + -1);
                  }
                  if (((int)(uVar31 - uVar16) < (int)uVar31) && (iVar25 < (int)(uVar31 + local_160))
                     ) {
                    iVar36 = iVar58 + local_1e0;
                    iVar35 = (uVar41 + local_1e0) * 0x3fffffff;
                    local_2a0 = pfVar71 + ((uVar41 + local_1e0 + local_1a0 * iVar25) - iVar15);
                    iVar64 = uVar39 + local_288 + -1;
                    local_28c = local_13c;
                    local_280 = local_1d4 * iVar25;
                    local_27c = local_1a0 * iVar25;
                    local_278 = iVar25;
                    do {
                      if ((int)local_1e0 <= iVar36 + -1) {
                        iVar65 = 0x100;
                        pfVar30 = local_2a0 + iVar35 + local_1e0;
                        pauVar27 = pauVar18;
                        do {
                          auVar80 = in_q0._0_12_;
                          auVar130._12_4_ = in_q3._12_4_;
                          auVar130._0_8_ = in_q3._0_8_;
                          auVar130._8_4_ = *pfVar30;
                          auVar131._4_12_ = auVar130._4_12_;
                          auVar131._0_4_ = pfVar30[1];
                          auVar132._0_12_ = auVar131._0_12_;
                          auVar132._12_4_ = pfVar30[2];
                          in_q3._8_8_ = auVar132._8_8_;
                          in_q3._4_4_ = pfVar30[3];
                          in_q3._0_4_ = auVar131._0_4_;
                          if ((int)local_288 <= iVar64) {
                            iVar66 = iVar65 + 0x100;
                            iVar51 = iVar65 + 0x200;
                            iVar55 = iVar65 + 0x300;
                            if (uVar53 < 3) {
                              uVar23 = local_288;
                            }
                            else {
                              pauVar24 = pauVar27 + 0xc0;
                              pauVar29 = pauVar27 + 0x40;
                              pauVar67 = pauVar24 + uVar57;
                              uVar23 = (uVar57 * 0x10 - 0x10 >> 4) + 1 & 3;
                              pauVar38 = pauVar27 + 0x80;
                              pauVar44 = pauVar27;
                              pauVar34 = local_28c;
                              if (uVar23 == 0) goto LAB_0005cfe6;
                              if (uVar23 != 1) {
                                pauVar43 = pauVar27;
                                if (uVar23 != 2) {
                                  auVar163 = *pauVar29;
                                  pauVar29 = pauVar27 + 0x41;
                                  auVar148 = *local_28c;
                                  pauVar34 = local_28c + 1;
                                  FloatVectorMult(auVar163,auVar148,2,0x20);
                                  auVar163 = *pauVar38;
                                  pauVar38 = pauVar27 + 0x81;
                                  FloatVectorMult(auVar163,auVar148,2,0x20);
                                  auVar163 = *pauVar24;
                                  pauVar24 = pauVar27 + 0xc1;
                                  pauVar43 = pauVar27 + 1;
                                  FloatVectorMult(auVar148,*pauVar27,2,0x20);
                                  FloatVectorMult(auVar148,auVar163,2,0x20);
                                }
                                in_q0 = *pauVar34;
                                pauVar34 = pauVar34 + 1;
                                pauVar44 = pauVar43 + 1;
                                FloatVectorMultiplyAccumulate(in_q0,*pauVar43,2,0x10);
                                in_q1 = *pauVar29;
                                pauVar29 = pauVar29 + 1;
                                FloatVectorMultiplyAccumulate(in_q1,in_q0,2,0x10);
                                auVar163 = *pauVar38;
                                pauVar38 = pauVar38 + 1;
                                FloatVectorMultiplyAccumulate(auVar163,in_q0,2,0x10);
                                auVar163 = *pauVar24;
                                pauVar24 = pauVar24 + 1;
                                FloatVectorMultiplyAccumulate(in_q0,auVar163,2,0x10);
                              }
                              auVar163 = *pauVar34;
                              pauVar34 = pauVar34 + 1;
                              auVar148 = FloatVectorMultiplyAccumulate(auVar163,*pauVar24,2,0x10);
                              auVar168 = FloatVectorMultiplyAccumulate(auVar163,*pauVar44,2,0x10);
                              auVar82 = FloatVectorMultiplyAccumulate(*pauVar29,auVar163,2,0x10);
                              auVar163 = FloatVectorMultiplyAccumulate(*pauVar38,auVar163,2,0x10);
                              pauVar44 = pauVar44 + 1;
                              pauVar29 = pauVar29 + 1;
                              pauVar38 = pauVar38 + 1;
                              for (pauVar24 = pauVar24 + 1; pauVar24 != pauVar67;
                                  pauVar24 = pauVar24 + 4) {
LAB_0005cfe6:
                                auVar163 = *pauVar34;
                                FloatVectorMultiplyAccumulate(auVar163,*pauVar44,2,0x10);
                                auVar148 = pauVar34[1];
                                FloatVectorMultiplyAccumulate(*pauVar38,auVar163,2,0x10);
                                FloatVectorMultiplyAccumulate(*pauVar29,auVar163,2,0x10);
                                FloatVectorMultiplyAccumulate(auVar148,pauVar44[1],2,0x10);
                                auVar82 = pauVar34[2];
                                pauVar43 = pauVar34 + 3;
                                FloatVectorMultiplyAccumulate(auVar163,*pauVar24,2,0x10);
                                pauVar34 = pauVar34 + 4;
                                FloatVectorMultiplyAccumulate(pauVar29[1],auVar148,2,0x10);
                                FloatVectorMultiplyAccumulate(auVar82,pauVar44[2],2,0x10);
                                FloatVectorMultiplyAccumulate(pauVar38[1],auVar148,2,0x10);
                                auVar2 = *pauVar43;
                                FloatVectorMultiplyAccumulate(auVar148,pauVar24[1],2,0x10);
                                in_q1 = pauVar24[2];
                                FloatVectorMultiplyAccumulate(pauVar29[2],auVar82,2,0x10);
                                auVar168 = FloatVectorMultiplyAccumulate(auVar2,pauVar44[3],2,0x10);
                                FloatVectorMultiplyAccumulate(pauVar38[2],auVar82,2,0x10);
                                FloatVectorMultiplyAccumulate(auVar82,in_q1,2,0x10);
                                auVar82 = FloatVectorMultiplyAccumulate(pauVar29[3],auVar2,2,0x10);
                                auVar163 = FloatVectorMultiplyAccumulate(pauVar38[3],auVar2,2,0x10);
                                auVar148 = FloatVectorMultiplyAccumulate(auVar2,pauVar24[3],2,0x10);
                                pauVar44 = pauVar44 + 4;
                                pauVar29 = pauVar29 + 4;
                                pauVar38 = pauVar38 + 4;
                                in_q0 = auVar168;
                              }
                              uVar153 = FloatVectorAdd(auVar163._0_8_,auVar163._8_8_,2);
                              uVar159 = FloatVectorAdd(auVar148._0_8_,auVar148._8_8_,2);
                              uVar147 = FloatVectorAdd(auVar82._0_8_,auVar82._8_8_,2);
                              uVar150 = FloatVectorAdd(auVar168._0_8_,auVar168._8_8_,2);
                              uVar156 = FloatVectorPairwiseAdd(uVar153,uVar153,2);
                              uVar153 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
                              uVar159 = FloatVectorPairwiseAdd(uVar147,uVar147,2);
                              uVar147 = FloatVectorPairwiseAdd(uVar150,uVar150,2);
                              auVar6._4_8_ = in_q0._8_8_;
                              auVar6._0_4_ = (float)uVar159;
                              auVar80._0_8_ = auVar6._0_8_ << 0x20;
                              auVar80._8_4_ = (float)uVar147;
                              in_q0._0_12_ = auVar80;
                              auVar133._4_4_ = in_q3._4_4_ + (float)uVar153;
                              auVar133._0_4_ = auVar131._0_4_;
                              auVar133._8_8_ = in_q3._8_8_;
                              auVar134._0_12_ = auVar133._0_12_;
                              auVar134._12_4_ = auVar132._12_4_ + (float)uVar156;
                              auVar135._4_12_ = auVar134._4_12_;
                              auVar135._0_4_ = auVar131._0_4_ + (float)uVar159;
                              in_q3._0_8_ = auVar135._0_8_;
                              in_q3._8_4_ = auVar130._8_4_ + (float)uVar147;
                              in_q3._12_4_ = auVar134._12_4_;
                              if (uVar39 == uVar19) goto LAB_0005d2aa;
                              uVar23 = uVar20;
                            }
                            iVar28 = (uVar23 - local_288) + 1;
                            in_q0._12_4_ = *(float *)((int)pauVar18 +
                                                     (iVar65 + iVar28 + 0x3ffffeff) * 4);
                            in_q0._0_12_ = auVar80;
                            iVar37 = uVar23 + 1;
                            fVar107 = pfVar60[(local_280 + uVar23) - iVar68];
                            auVar7._4_8_ = in_q1._8_8_;
                            auVar7._0_4_ = fVar107;
                            in_q1._0_8_ = auVar7._0_8_ << 0x20;
                            in_q1._8_4_ = *(float *)((int)pauVar18 +
                                                    (iVar28 + iVar66 + 0x3ffffeff) * 4);
                            in_q1._12_4_ = *(float *)((int)pauVar18 +
                                                     (iVar51 + iVar28 + 0x3ffffeff) * 4);
                            auVar136._12_4_ = in_q3._12_4_;
                            auVar136._0_8_ = in_q3._0_8_;
                            auVar136._8_4_ = in_q3._8_4_ + fVar107 * in_q0._12_4_;
                            auVar137._4_12_ = auVar136._4_12_;
                            fVar182 = in_q3._0_4_ + fVar107 * in_q1._8_4_;
                            auVar138._0_12_ = auVar137._0_12_;
                            auVar138._12_4_ = auVar136._12_4_ + fVar107 * in_q1._12_4_;
                            fVar155 = in_q3._4_4_;
                            in_q3._8_8_ = auVar138._8_8_;
                            fVar155 = fVar155 + fVar107 * *(float *)((int)pauVar18 +
                                                                    (iVar28 + iVar55 + 0x3ffffeff) *
                                                                    4);
                            in_q3._0_8_ = CONCAT44(fVar155,fVar182);
                            if (iVar37 <= iVar64) {
                              iVar52 = (iVar37 - local_288) + 1;
                              fVar107 = pfVar60[(iVar37 + local_280) - iVar68];
                              iVar28 = uVar23 + 2;
                              auVar139._8_4_ =
                                   auVar136._8_4_ +
                                   fVar107 * *(float *)((int)pauVar18 +
                                                       (iVar52 + iVar65 + 0x3ffffeff) * 4);
                              auVar139._0_8_ = in_q3._0_8_;
                              auVar139._12_4_ = auVar138._12_4_;
                              register0x00000334 = auVar139._4_12_;
                              fVar183 = fVar182 + fVar107 * *(float *)((int)pauVar18 +
                                                                      (iVar52 + iVar66 + 0x3ffffeff)
                                                                      * 4);
                              auVar140._0_12_ = fVar183._0_12_;
                              auVar140._12_4_ =
                                   auVar138._12_4_ +
                                   fVar107 * *(float *)((int)pauVar18 +
                                                       (iVar52 + iVar51 + 0x3ffffeff) * 4);
                              in_q3._8_8_ = auVar140._8_8_;
                              fVar155 = fVar155 + fVar107 * *(float *)((int)pauVar18 +
                                                                      (iVar52 + iVar55 + 0x3ffffeff)
                                                                      * 4);
                              in_q3._0_8_ = CONCAT44(fVar155,fVar183);
                              if (iVar28 <= iVar64) {
                                iVar37 = (iVar28 - local_288) + 1;
                                fVar107 = pfVar60[(iVar28 + local_280) - iVar68];
                                auVar141._8_4_ =
                                     auVar139._8_4_ +
                                     fVar107 * *(float *)((int)pauVar18 +
                                                         (iVar37 + iVar65 + 0x3ffffeff) * 4);
                                auVar141._0_8_ = in_q3._0_8_;
                                auVar141._12_4_ = auVar140._12_4_;
                                auVar142._4_12_ = auVar141._4_12_;
                                auVar142._0_4_ =
                                     fVar183 + fVar107 * *(float *)((int)pauVar18 +
                                                                   (iVar66 + iVar37 + 0x3ffffeff) *
                                                                   4);
                                auVar143._0_12_ = auVar142._0_12_;
                                auVar143._12_4_ =
                                     auVar140._12_4_ +
                                     fVar107 * *(float *)((int)pauVar18 +
                                                         (iVar51 + iVar37 + 0x3ffffeff) * 4);
                                in_q3._8_8_ = auVar143._8_8_;
                                in_q3._4_4_ = fVar155 + fVar107 * *(float *)((int)pauVar18 +
                                                                            (iVar55 + iVar37 +
                                                                            0x3ffffeff) * 4);
                                in_q3._0_4_ = auVar142._0_4_;
                              }
                            }
                          }
LAB_0005d2aa:
                          iVar65 = iVar65 + 0x400;
                          pauVar27 = pauVar27 + 0x100;
                          uVar159 = CONCAT44(in_q3._0_4_,in_q3._8_4_);
                          auVar12._8_4_ = in_q3._12_4_;
                          auVar12._0_8_ = uVar159;
                          auVar12._12_4_ = in_q3._4_4_;
                          *(undefined8 *)pfVar30 = uVar159;
                          *(longlong *)(pfVar30 + 2) = auVar12._8_8_;
                          pfVar30 = pfVar30 + 4;
                        } while (pfVar71 + (((~local_1e0 + iVar36 & 0xfffffffc) + local_1e0 +
                                             local_27c + 4) - iVar15) != pfVar30);
                      }
                      if (iVar58 < (int)uVar41) {
                        pfVar30 = local_2a0 + iVar35 + iVar36;
                        iVar65 = iVar58 * 0x100;
                        auVar163 = in_q0;
                        do {
                          iVar51 = iVar65 + 0x100;
                          in_q3._0_4_ = *pfVar30;
                          pfVar47 = pfVar30 + 1;
                          in_q0 = auVar163;
                          if ((int)local_288 <= iVar64) {
                            if (2 < uVar53) {
                              pauVar24 = (undefined1 (*) [16])(*pauVar18 + iVar65 * 4);
                              uVar23 = ((uint)((int)(local_28c + uVar57) + (-0x10 - (int)local_28c))
                                       >> 4) + 1 & 3;
                              pauVar27 = local_28c;
                              if (uVar23 == 0) goto LAB_0005d372;
                              if (uVar23 != 1) {
                                pauVar34 = local_28c;
                                if (uVar23 != 2) {
                                  auVar163 = *pauVar24;
                                  pauVar24 = pauVar24 + 1;
                                  pauVar34 = local_28c + 1;
                                  FloatVectorMult(*local_28c,auVar163,2,0x20);
                                }
                                pauVar27 = pauVar34 + 1;
                                auVar163 = *pauVar24;
                                pauVar24 = pauVar24 + 1;
                                FloatVectorMultiplyAccumulate(*pauVar34,auVar163,2,0x10);
                              }
                              auVar163 = *pauVar27;
                              auVar148 = FloatVectorMultiplyAccumulate(auVar163,*pauVar24,2,0x10);
                              pauVar24 = pauVar24 + 1;
                              for (pauVar27 = pauVar27 + 1; local_28c + uVar57 != pauVar27;
                                  pauVar27 = pauVar27 + 4) {
LAB_0005d372:
                                in_q1 = *pauVar24;
                                FloatVectorMultiplyAccumulate(*pauVar27,in_q1,2,0x10);
                                FloatVectorMultiplyAccumulate(pauVar27[1],pauVar24[1],2,0x10);
                                FloatVectorMultiplyAccumulate(pauVar27[2],pauVar24[2],2,0x10);
                                auVar148 = FloatVectorMultiplyAccumulate
                                                     (pauVar27[3],pauVar24[3],2,0x10);
                                pauVar24 = pauVar24 + 4;
                              }
                              uVar159 = FloatVectorAdd(auVar148._0_8_,auVar148._8_8_,2);
                              uVar159 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
                              in_q3._0_4_ = in_q3._0_4_ + (float)uVar159;
                              in_q0 = auVar163;
                              if (uVar39 == uVar19) goto LAB_0005d440;
                            }
                            in_q3._0_4_ = in_q3._0_4_ +
                                          *(float *)((int)pauVar18 +
                                                    ((uVar21 - local_288) + iVar51 + 0x3fffff00) * 4
                                                    ) * pfVar60[(uVar21 + local_280) - iVar68];
                            in_q0 = auVar163;
                            if (iVar33 <= iVar64) {
                              auVar8._4_8_ = auVar163._8_8_;
                              auVar8._0_4_ = pfVar60[(iVar33 + local_280) - iVar68];
                              in_q0._0_8_ = auVar8._0_8_ << 0x20;
                              in_q0._12_4_ = auVar163._12_4_;
                              in_q0._8_4_ = *(float *)((int)pauVar18 +
                                                      (iVar51 + (iVar33 - local_288) + 0x3fffff00) *
                                                      4);
                              in_q3._0_4_ = in_q3._0_4_ +
                                            in_q0._8_4_ * pfVar60[(iVar33 + local_280) - iVar68];
                              if (iVar22 <= iVar64) {
                                auVar144._0_12_ = in_q3._0_12_;
                                auVar144._12_4_ = pfVar60[(iVar22 + local_280) - iVar68];
                                auVar145._8_8_ = auVar144._8_8_;
                                auVar145._4_4_ =
                                     *(float *)((int)pauVar18 +
                                               (iVar51 + (iVar22 - local_288) + 0x3fffff00) * 4);
                                auVar145._0_4_ = in_q3._0_4_;
                                in_q3._4_12_ = auVar145._4_12_;
                                in_q3._0_4_ = in_q3._0_4_ + auVar145._4_4_ * auVar144._12_4_;
                              }
                            }
                          }
LAB_0005d440:
                          *pfVar30 = in_q3._0_4_;
                          pfVar30 = pfVar47;
                          iVar65 = iVar51;
                          auVar163 = in_q0;
                        } while (pfVar47 != local_2a0);
                      }
                      local_2a0 = local_2a0 + local_1a0;
                      local_278 = local_278 + 1;
                      local_27c = local_27c + local_1a0;
                      local_280 = local_280 + local_1d4;
                      local_28c = (undefined1 (*) [16])(*local_28c + iVar70);
                    } while (uVar31 + local_160 != local_278);
                  }
                  local_1e0 = local_1e0 + 0x100;
                  local_140 = local_140 + 0x100;
                } while ((int)local_1e0 <= (int)local_1c0);
              }
              local_288 = local_288 + 0x100;
              local_13c = local_13c + 0x40;
              local_130 = local_130 + 0x40;
              local_138 = local_138 + 0x40;
              local_12c = local_12c + 0x40;
              local_134 = local_134 + 0x40;
              local_124 = local_124 + local_168 * 0x100;
              local_128 = local_128 + local_168 * 0x100;
            } while ((int)local_288 <= (int)local_1d8);
          }
          local_160 = local_160 + 0x200;
          local_120 = local_120 + local_1d4 * 0x80;
          local_118 = local_118 + local_1a0 * -0x200;
          local_11c = local_11c + local_1d4 * 0x80;
          local_158 = local_158 + local_1a0 * 0x200;
          local_114 = local_114 + local_1a0 * 0x200;
          local_110 = local_110 + local_1d4 * 0x200;
          local_10c = local_10c + local_1a0 * 0x200;
        } while (local_160 <= (int)local_1b8);
      }
      free(pauVar18);
      return;
    }
  }
  else if ((local_168 == 1 && bVar79) && (iVar68 == 1)) {
    if (cVar73 != '\x01') {
      if ((int)local_1b8 < 1) {
        return;
      }
      iVar15 = 0;
      iVar68 = 0;
      uVar31 = 0;
      do {
        if (0 < (int)local_1c0) {
          pfVar30 = pfVar71 + iVar15;
          iVar61 = 0;
          pauVar18 = (undefined1 (*) [16])(pfVar60 + iVar68);
          do {
            if ((int)local_1d8 < 1) {
              in_q0._12_4_ = 0.0;
            }
            else {
              if (local_1d8 - 1 < 3) {
                in_q0._12_4_ = 0.0;
                uVar16 = 0;
              }
              else {
                pauVar27 = (undefined1 (*) [16])(pfVar56 + iVar61);
                uVar16 = ((uint)((int)(pauVar18 + (local_1d8 >> 2)) + (-0x10 - (int)pauVar18)) >> 4)
                         + 1 & 3;
                pauVar24 = pauVar18;
                if (uVar16 == 0) goto LAB_0005b982;
                if (uVar16 != 1) {
                  pauVar34 = pauVar18;
                  if (uVar16 != 2) {
                    auVar163 = *pauVar27;
                    pauVar27 = pauVar27 + 1;
                    pauVar34 = pauVar18 + 1;
                    FloatVectorMult(*pauVar18,auVar163,2,0x20);
                  }
                  pauVar24 = pauVar34 + 1;
                  auVar163 = *pauVar27;
                  pauVar27 = pauVar27 + 1;
                  FloatVectorMultiplyAccumulate(*pauVar34,auVar163,2,0x10);
                }
                pauVar34 = pauVar24 + 1;
                auVar163 = *pauVar27;
                pauVar27 = pauVar27 + 1;
                auVar163 = FloatVectorMultiplyAccumulate(*pauVar24,auVar163,2,0x10);
                while (pauVar24 = pauVar34, pauVar34 != pauVar18 + (local_1d8 >> 2)) {
LAB_0005b982:
                  pauVar34 = pauVar24 + 4;
                  pauVar29 = pauVar27 + 1;
                  FloatVectorMultiplyAccumulate(*pauVar24,*pauVar27,2,0x10);
                  pauVar38 = pauVar27 + 2;
                  pauVar44 = pauVar27 + 3;
                  pauVar27 = pauVar27 + 4;
                  FloatVectorMultiplyAccumulate(pauVar24[1],*pauVar29,2,0x10);
                  in_q0._0_12_ = SUB1612(*pauVar44,0);
                  FloatVectorMultiplyAccumulate(pauVar24[2],*pauVar38,2,0x10);
                  auVar163 = FloatVectorMultiplyAccumulate(pauVar24[3],*pauVar44,2,0x10);
                }
                uVar159 = FloatVectorAdd(auVar163._0_8_,auVar163._8_8_,2);
                uVar159 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
                in_q0._12_4_ = (float)(int)uVar159;
                uVar16 = local_1d8 & 0xfffffffc;
                if ((local_1d8 & 0xfffffffc) == local_1d8) goto LAB_0005ba4c;
              }
              iVar25 = uVar16 + 1;
              in_q0._12_4_ = in_q0._12_4_ + pfVar56[uVar16 + iVar61] * pfVar60[uVar16 + iVar68];
              if (iVar25 < (int)local_1d8) {
                iVar48 = uVar16 + 2;
                in_q0._12_4_ = in_q0._12_4_ + pfVar56[iVar25 + iVar61] * pfVar60[iVar25 + iVar68];
                if (iVar48 < (int)local_1d8) {
                  in_q0._12_4_ = in_q0._12_4_ + pfVar60[iVar48 + iVar68] * pfVar56[iVar48 + iVar61];
                }
              }
            }
LAB_0005ba4c:
            *pfVar30 = in_q0._12_4_;
            pfVar30 = pfVar30 + 1;
            iVar61 = iVar61 + iVar70;
          } while (pfVar30 != pfVar71 + local_1c0 + iVar15);
        }
        uVar31 = uVar31 + 1;
        iVar15 = iVar15 + local_1a0;
        iVar68 = iVar68 + local_1d4;
        if (local_1b8 == uVar31) {
          return;
        }
      } while( true );
    }
    if ((int)local_1b8 < 1) {
      return;
    }
    iVar15 = 0;
    uVar31 = 0;
    do {
      in_q0._0_12_ = auVar82._0_12_;
      if ((int)local_1d8 < 1) {
        auVar82._8_4_ = 0.0;
      }
      else {
        if (local_1d8 - 1 < 4) {
          auVar82._8_4_ = 0.0;
          uVar16 = 0;
        }
        else {
          pauVar18 = (undefined1 (*) [16])(pfVar60 + iVar15);
          pauVar27 = pauVar18 + (local_1d8 >> 2);
          uVar16 = ((local_1d8 >> 2) * 0x10 - 0x10 >> 4) + 1 & 3;
          pfVar30 = pfVar56;
          if (uVar16 == 0) goto LAB_0005c866;
          pfVar47 = pfVar56;
          if (uVar16 != 1) {
            if (uVar16 != 2) {
              pfVar47 = pfVar56 + iVar70;
              pfVar46 = pfVar47 + iVar70;
              pfVar30 = pfVar46 + iVar70 + iVar70;
              auVar162._4_4_ = *pfVar47;
              auVar162._0_4_ = *pfVar56;
              auVar162._8_4_ = *pfVar46;
              auVar162._12_4_ = pfVar46[iVar70];
              auVar163 = *pauVar18;
              pauVar18 = pauVar18 + 1;
              FloatVectorMult(auVar162,auVar163,2,0x20);
            }
            pfVar46 = pfVar30 + iVar70;
            pfVar42 = pfVar46 + iVar70;
            pfVar47 = pfVar42 + iVar70 + iVar70;
            auVar165._4_4_ = *pfVar46;
            auVar165._0_4_ = *pfVar30;
            auVar165._8_4_ = *pfVar42;
            auVar165._12_4_ = pfVar42[iVar70];
            auVar163 = *pauVar18;
            pauVar18 = pauVar18 + 1;
            FloatVectorMultiplyAccumulate(auVar165,auVar163,2,0x10);
          }
          pfVar46 = pfVar47 + iVar70;
          pfVar30 = pfVar46 + iVar70 + iVar70;
          auVar171._4_4_ = *pfVar46;
          auVar171._0_4_ = *pfVar47;
          auVar171._8_4_ = pfVar46[iVar70];
          auVar171._12_4_ = *pfVar30;
          auVar163 = FloatVectorMultiplyAccumulate(auVar171,*pauVar18,2,0x10);
          pauVar18 = pauVar18 + 1;
          while( true ) {
            in_q0._0_12_ = auVar82._0_12_;
            pfVar30 = pfVar30 + iVar70;
            if (pauVar18 == pauVar27) break;
LAB_0005c866:
            pfVar47 = pfVar30 + iVar70;
            pfVar63 = pfVar47 + iVar70;
            pfVar42 = pfVar63 + iVar70;
            auVar82._12_4_ = *pfVar47;
            auVar82._0_12_ = in_q0._0_12_;
            pfVar46 = pfVar42 + iVar70;
            pfVar47 = pfVar46 + iVar70;
            pfVar72 = pfVar47 + iVar70;
            pfVar50 = pfVar72 + iVar70;
            auVar175._4_4_ = auVar82._12_4_;
            auVar175._0_4_ = *pfVar30;
            auVar175._8_4_ = *pfVar63;
            auVar175._12_4_ = *pfVar42;
            FloatVectorMultiplyAccumulate(auVar175,*pauVar18,2,0x10);
            pfVar30 = pfVar50 + iVar70;
            pfVar63 = pfVar30 + iVar70;
            pfVar42 = pfVar63 + iVar70;
            auVar179._4_4_ = *pfVar47;
            auVar179._0_4_ = *pfVar46;
            auVar179._8_4_ = *pfVar72;
            auVar179._12_4_ = *pfVar50;
            FloatVectorMultiplyAccumulate(auVar179,pauVar18[1],2,0x10);
            pfVar50 = pfVar42 + iVar70;
            pfVar47 = pfVar50 + iVar70;
            pfVar46 = pfVar47 + iVar70;
            auVar10._4_4_ = *pfVar63;
            auVar10._0_4_ = *pfVar30;
            auVar10._8_4_ = *pfVar42;
            auVar10._12_4_ = *pfVar50;
            FloatVectorMultiplyAccumulate(auVar10,pauVar18[2],2,0x10);
            pfVar30 = pfVar46 + iVar70 + iVar70;
            auVar11._4_4_ = *pfVar46;
            auVar11._0_4_ = *pfVar47;
            auVar11._8_4_ = pfVar46[iVar70];
            auVar11._12_4_ = *pfVar30;
            auVar163 = FloatVectorMultiplyAccumulate(auVar11,pauVar18[3],2,0x10);
            pauVar18 = pauVar18 + 4;
          }
          uVar159 = FloatVectorAdd(auVar163._0_8_,auVar163._8_8_,2);
          uVar159 = FloatVectorPairwiseAdd(uVar159,uVar159,2);
          auVar82._8_4_ = (float)(int)uVar159;
          uVar16 = local_1d8 & 0xfffffffc;
          if (local_1d8 == (local_1d8 & 0xfffffffc)) goto LAB_0005c9ec;
        }
        auVar82._8_4_ = auVar82._8_4_ + pfVar60[uVar16 + iVar15] * pfVar56[iVar70 * uVar16];
        if ((int)(uVar16 + 1) < (int)local_1d8) {
          iVar68 = iVar70 * uVar16 + iVar70;
          auVar82._8_4_ = auVar82._8_4_ + pfVar60[uVar16 + 1 + iVar15] * pfVar56[iVar68];
          if ((int)(uVar16 + 2) < (int)local_1d8) {
            iVar68 = iVar68 + iVar70;
            auVar82._8_4_ = auVar82._8_4_ + pfVar60[uVar16 + 2 + iVar15] * pfVar56[iVar68];
            if ((int)(uVar16 + 3) < (int)local_1d8) {
              auVar82._8_4_ =
                   auVar82._8_4_ + pfVar60[uVar16 + 3 + iVar15] * pfVar56[iVar68 + iVar70];
            }
          }
        }
      }
LAB_0005c9ec:
      uVar31 = uVar31 + 1;
      *pfVar71 = auVar82._8_4_;
      iVar15 = iVar15 + local_1d4;
      pfVar71 = pfVar71 + local_1a0;
      if (local_1b8 == uVar31) {
        return;
      }
    } while( true );
  }
LAB_0005b1c8:
  in_q0._0_12_ = in_q3._0_12_;
  if (iVar70 < local_168) {
    if (0 < (int)local_1b8) {
      iVar61 = 0;
      uVar31 = 0;
      do {
        if (0 < (int)local_1c0) {
          uVar16 = local_1c0 & 3;
          pfVar30 = pfVar71 + iVar61;
          uVar39 = 0;
          if (uVar16 != 0) {
            if (uVar16 != 1) {
              if (uVar16 != 2) {
                *pfVar30 = 0.0;
                pfVar30 = pfVar30 + iVar15;
              }
              *pfVar30 = 0.0;
              uVar39 = (uVar16 != 2) + 1;
              pfVar30 = pfVar30 + iVar15;
            }
            uVar39 = uVar39 + 1;
            *pfVar30 = 0.0;
            pfVar30 = pfVar30 + iVar15;
            if (local_1c0 == uVar39) goto LAB_0005b236;
          }
          do {
            pfVar46 = pfVar30 + iVar15;
            uVar39 = uVar39 + 4;
            pfVar47 = pfVar46 + iVar15;
            *pfVar30 = 0.0;
            *pfVar46 = 0.0;
            pfVar30 = pfVar47 + iVar15 + iVar15;
            *pfVar47 = 0.0;
            pfVar47[iVar15] = 0.0;
          } while (local_1c0 != uVar39);
        }
LAB_0005b236:
        iVar61 = iVar61 + local_1a0;
        if (local_1b8 == uVar31 + 1) {
          local_2e0 = (float *)0x0;
          local_2c0 = (undefined1 (*) [16])0x0;
          do {
            if (0 < (int)local_1d8) {
              iVar61 = 0;
              local_2d0 = (float *)0x0;
              pfVar30 = pfVar60 + (int)local_2e0;
              do {
                if (0 < (int)local_1c0) {
                  uVar16 = 0;
                  uVar39 = local_1c0 & 3;
                  pfVar46 = pfVar56 + iVar61;
                  pfVar47 = pfVar71;
                  if (uVar39 != 0) {
                    if (uVar39 != 1) {
                      if (uVar39 != 2) {
                        fVar107 = *pfVar46;
                        pfVar47 = pfVar71 + iVar15;
                        pfVar46 = pfVar46 + iVar70;
                        *pfVar71 = *pfVar71 + fVar107 * *pfVar30;
                      }
                      uVar16 = (uVar39 != 2) + 1;
                      fVar107 = *pfVar46;
                      pfVar46 = pfVar46 + iVar70;
                      *pfVar47 = *pfVar47 + fVar107 * *pfVar30;
                      pfVar47 = pfVar47 + iVar15;
                    }
                    uVar16 = uVar16 + 1;
                    fVar107 = *pfVar46;
                    pfVar46 = pfVar46 + iVar70;
                    *pfVar47 = *pfVar47 + fVar107 * *pfVar30;
                    pfVar47 = pfVar47 + iVar15;
                    if (local_1c0 == uVar16) goto LAB_0005bcc0;
                  }
                  do {
                    pfVar63 = pfVar47 + iVar15;
                    pfVar72 = pfVar46 + iVar70;
                    fVar107 = *pfVar46;
                    pfVar50 = pfVar63 + iVar15;
                    pfVar76 = pfVar72 + iVar70;
                    pfVar42 = pfVar50 + iVar15;
                    uVar16 = uVar16 + 4;
                    pfVar46 = pfVar76 + iVar70 + iVar70;
                    *pfVar47 = *pfVar47 + fVar107 * *pfVar30;
                    pfVar47 = pfVar42 + iVar15;
                    *pfVar63 = *pfVar63 + *pfVar72 * *pfVar30;
                    *pfVar50 = *pfVar50 + *pfVar76 * *pfVar30;
                    *pfVar42 = *pfVar42 + pfVar76[iVar70] * *pfVar30;
                  } while (local_1c0 != uVar16);
                }
LAB_0005bcc0:
                local_2d0 = (float *)((int)local_2d0 + 1);
                iVar61 = iVar61 + local_168;
                pfVar30 = pfVar30 + iVar68;
              } while ((float *)local_1d8 != local_2d0);
            }
            pfVar71 = pfVar71 + local_1a0;
            local_2e0 = (float *)((int)local_2e0 + local_1d4);
            if ((undefined1 (*) [16])uVar31 == local_2c0) {
              return;
            }
            local_2c0 = (undefined1 (*) [16])((int)local_2c0 + 1);
          } while( true );
        }
        uVar31 = uVar31 + 1;
      } while( true );
    }
  }
  else if (cVar73 == '\x01') {
    if (0 < (int)local_1b8) {
      iVar61 = 0;
      uVar31 = 0;
      if ((int)local_1d8 < 1) goto LAB_0005be2e;
      do {
        uVar39 = local_1d8 & 3;
        in_q3._12_4_ = 0.0;
        pfVar47 = pfVar60 + iVar61;
        uVar16 = 0;
        pfVar30 = pfVar56;
        if (uVar39 == 0) goto LAB_0005bdc2;
        pfVar46 = pfVar56;
        if (uVar39 != 1) {
          if (uVar39 != 2) {
            fVar107 = *pfVar47;
            pfVar30 = pfVar56 + iVar70;
            pfVar47 = pfVar47 + iVar68;
            auVar13._4_4_ = fVar107;
            auVar13._0_4_ = *pfVar56;
            auVar13._8_4_ = *pfVar56 * fVar107;
            auVar13._12_4_ = 0;
            in_q3 = auVar13 << 0x20;
          }
          uVar16 = (uVar39 != 2) + 1;
          pfVar46 = pfVar30 + iVar70;
          fVar107 = *pfVar47;
          pfVar47 = pfVar47 + iVar68;
          in_q3._12_4_ = in_q3._12_4_ + *pfVar30 * fVar107;
        }
        uVar16 = uVar16 + 1;
        in_q3._12_4_ = in_q3._12_4_ + *pfVar46 * *pfVar47;
        while( true ) {
          pfVar47 = pfVar47 + iVar68;
          pfVar30 = pfVar46 + iVar70;
          if (local_1d8 == uVar16) break;
LAB_0005bdc2:
          pfVar42 = pfVar47 + iVar68;
          pfVar50 = pfVar30 + iVar70;
          uVar16 = uVar16 + 4;
          fVar107 = *pfVar47;
          pfVar46 = pfVar50 + iVar70 + iVar70;
          pfVar47 = pfVar42 + iVar68 + iVar68;
          in_q3._12_4_ = in_q3._12_4_ + *pfVar30 * fVar107 + *pfVar50 * *pfVar42 +
                         pfVar50[iVar70] * pfVar42[iVar68] + *pfVar46 * *pfVar47;
        }
        while( true ) {
          in_q0._0_12_ = in_q3._0_12_;
          uVar31 = uVar31 + 1;
          *pfVar71 = in_q3._12_4_;
          iVar61 = iVar61 + local_1d4;
          pfVar71 = pfVar71 + iVar15;
          if (local_1b8 == uVar31) {
            return;
          }
          if (0 < (int)local_1d8) break;
LAB_0005be2e:
          in_q3._12_4_ = 0.0;
          in_q3._0_12_ = in_q0._0_12_;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_1b8) {
    iVar61 = 0;
    uVar31 = 0;
    do {
      if (0 < (int)local_1c0) {
        iVar25 = 0;
        pfVar30 = pfVar71 + iVar61;
        uVar16 = 0;
        do {
          if ((int)local_1d8 < 1) {
            auVar163._12_4_ = 0.0;
          }
          else {
            uVar62 = local_1d8 & 3;
            auVar163._12_4_ = 0.0;
            pfVar46 = pfVar56 + iVar25;
            uVar39 = 0;
            pfVar47 = pfVar60;
            if (uVar62 != 0) {
              pfVar42 = pfVar60;
              if (uVar62 != 1) {
                if (uVar62 != 2) {
                  fVar107 = *pfVar46;
                  pfVar47 = pfVar60 + iVar68;
                  pfVar46 = pfVar46 + local_168;
                  auVar14._4_4_ = *pfVar60;
                  auVar14._0_4_ = fVar107;
                  auVar14._8_4_ = fVar107 * *pfVar60;
                  auVar14._12_4_ = 0;
                  auVar163 = auVar14 << 0x20;
                }
                fVar107 = *pfVar46;
                uVar39 = (uVar62 != 2) + 1;
                pfVar46 = pfVar46 + local_168;
                pfVar42 = pfVar47 + iVar68;
                auVar163._12_4_ = auVar163._12_4_ + fVar107 * *pfVar47;
              }
              fVar107 = *pfVar46;
              uVar39 = uVar39 + 1;
              pfVar46 = pfVar46 + local_168;
              pfVar47 = pfVar42 + iVar68;
              auVar163._12_4_ = auVar163._12_4_ + fVar107 * *pfVar42;
              if (local_1d8 == uVar39) goto LAB_0005bb66;
            }
            do {
              fVar155 = *pfVar46;
              pfVar72 = pfVar47 + iVar68;
              pfVar42 = pfVar46 + local_168;
              uVar39 = uVar39 + 4;
              pfVar63 = pfVar42 + local_168;
              fVar107 = *pfVar47;
              pfVar50 = pfVar72 + iVar68;
              pfVar46 = pfVar63 + local_168 + local_168;
              pfVar47 = pfVar50 + iVar68 + iVar68;
              auVar163._12_4_ =
                   auVar163._12_4_ + fVar155 * fVar107 + *pfVar42 * *pfVar72 + *pfVar63 * *pfVar50 +
                   pfVar63[local_168] * pfVar50[iVar68];
            } while (local_1d8 != uVar39);
          }
LAB_0005bb66:
          uVar16 = uVar16 + 1;
          iVar25 = iVar25 + iVar70;
          *pfVar30 = auVar163._12_4_;
          pfVar30 = pfVar30 + iVar15;
        } while (local_1c0 != uVar16);
      }
      uVar31 = uVar31 + 1;
      iVar61 = iVar61 + local_1a0;
      pfVar60 = pfVar60 + local_1d4;
      if (local_1b8 == uVar31) {
        return;
      }
    } while( true );
  }
  return;
}
