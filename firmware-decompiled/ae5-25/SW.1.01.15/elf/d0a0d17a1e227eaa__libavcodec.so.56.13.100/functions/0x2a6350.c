// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_002a0280、FUN_0029fec0、FUN_002a5e94、memcpy，操作全局量 DAT_004cad48、PTR_DAT_005b4ad8，根据条件分支处理，包含循环遍历。
// 名称：FUN_002a6350
// 地址：0x2a6350
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002a6350(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 *puVar8;
  float *__s;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  double *pdVar12;
  double *pdVar13;
  uint uVar14;
  double *pdVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  double *pdVar19;
  float *__s_00;
  float *pfVar20;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  int iVar24;
  undefined4 *__src;
  int iVar25;
  undefined4 *puVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  int iVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double *local_130;
  double *local_12c;
  double *local_11c;
  double *local_114;
  double *local_110;
  double *local_10c;
  float *local_108;
  double *local_104;
  double *local_100;
  double *local_f4;
  double *local_ec;
  double *local_e8;
  double *local_e4;
  double *local_dc;
  double *local_d8;
  double *local_d4;
  double *local_d0;
  double *local_cc;
  double *local_c8;
  double *local_c4;
  double *local_c0;
  double *local_bc;
  double *local_b8;
  double *local_b4;
  double *local_b0;
  double *local_ac;
  float *local_a8;

  __s = (float *)(param_1 + 0x49a0);
  __s_00 = (float *)(param_1 + 0x59a0);
  memset(__s,0,0x1000);
  memset(__s_00,0,0x1000);
  if (param_4 == 0x200) {
    iVar25 = param_1 + 0x49e0;
    iVar24 = param_1 + 0x4a20;
    FUN_002a0280(param_3,__s,&DAT_004cad48,1,3,&PTR_DAT_005b4ad8);
    iVar9 = param_1 + 0x4a60;
    iVar30 = param_1 + 0x5a20;
    FUN_002a0280(param_3 + 8,__s,&DAT_004cac98,3,1,&PTR_DAT_005b4ac8);
    FUN_002a0280(param_3 + 0x10,iVar25,&DAT_004cac98,3,1,&PTR_DAT_005b4ac8);
    FUN_002a0280(param_3 + 0x18,iVar25,&DAT_004cad48,1,3,&PTR_DAT_005b4ad8);
    pfVar10 = (float *)(param_1 + 0x5aa0);
    FUN_002a0280(param_3 + 0x20,iVar24,&DAT_004cad48,1,3,&PTR_DAT_005b4ad8);
    FUN_002a0280(param_3 + 0x28,iVar24,&DAT_004cac98,3,1,&PTR_DAT_005b4ac8);
    pfVar17 = (float *)(param_1 + 0x5b20);
    FUN_002a0280(param_3 + 0x30,iVar9,&DAT_004cac98,3,1,&PTR_DAT_005b4ac8);
    FUN_002a0280(param_3 + 0x38,iVar9,&DAT_004cad48,1,3,&PTR_DAT_005b4ad8);
    pfVar18 = (float *)(param_1 + 0x5ba0);
    iVar16 = param_1 + 0x5c20;
    FUN_0029fec0(__s,__s_00,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    FUN_0029fec0(iVar25,__s_00,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(iVar24,iVar30,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(iVar9,iVar30,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    FUN_0029fec0(param_3 + 0x40,pfVar10,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    FUN_0029fec0(param_3 + 0x50,pfVar10,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(param_3 + 0x60,pfVar17,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(param_3 + 0x70,pfVar17,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    FUN_0029fec0(param_3 + 0x80,pfVar18,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    FUN_0029fec0(param_3 + 0x90,pfVar18,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(param_3 + 0xa0,iVar16,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
    FUN_0029fec0(param_3 + 0xb0,iVar16,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
    memset(__s,0,0x100);
    FUN_002a5e94(__s_00,__s,&DAT_004ca638,0x54,4,0x10,4,&PTR_DAT_005b4998);
    FUN_002a5e94(iVar30,__s,&DAT_004ca398,0x54,4,0x10,4,&PTR_DAT_005b4948);
    local_e8 = (double *)&DAT_004c1798;
    pfVar4 = __s;
    pdVar5 = (double *)&DAT_004c07d8;
    pdVar7 = (double *)&DAT_004c0298;
    pdVar12 = (double *)&DAT_004bfd58;
    pdVar6 = (double *)&DAT_004bf818;
    pdVar15 = (double *)&DAT_004c1258;
    pdVar19 = (double *)&DAT_004c0d18;
    local_130 = local_e8;
    do {
      dVar32 = *local_130;
      local_130 = local_130 + 1;
      *pfVar4 = (float)((double)*pfVar10 * *pdVar6 +
                        (double)*(float *)(param_1 + 0x5aa4) * pdVar6[0x54] +
                        (double)*(float *)(param_1 + 0x5aa8) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5aac) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5ab0) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5ab4) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5ab8) * *pdVar5 +
                        (double)*(float *)(param_1 + 0x5abc) * pdVar5[0x54] +
                        (double)*(float *)(param_1 + 0x5ac0) * *pdVar19 +
                        (double)*(float *)(param_1 + 0x5ac4) * pdVar19[0x54] +
                        (double)*(float *)(param_1 + 0x5ac8) * *pdVar15 +
                        (double)*(float *)(param_1 + 0x5acc) * pdVar15[0x54] +
                        (double)*(float *)(param_1 + 0x5ad0) * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar6 = pdVar6 + 1;
      pdVar15 = pdVar15 + 1;
      pdVar19 = pdVar19 + 1;
    } while ((float *)(param_1 + 0x4af0) != pfVar4);
    pdVar15 = (double *)&DAT_004c29f8;
    pfVar27 = (float *)(param_1 + 0x4a50);
    pfVar10 = (float *)(param_1 + 0x4ba0);
    pdVar5 = (double *)&DAT_004c1f78;
    pdVar7 = (double *)&DAT_004c24b8;
    pdVar12 = (double *)&DAT_004c1a38;
    pfVar4 = pfVar27;
    pdVar6 = pdVar15;
    do {
      dVar32 = *pdVar6;
      pdVar6 = pdVar6 + 1;
      *pfVar4 = (float)((double)*(float *)(param_1 + 0x5b04) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5b08) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5b0c) * *pdVar5 +
                        (double)*(float *)(param_1 + 0x5b10) * pdVar5[0x54] +
                        (double)*(float *)(param_1 + 0x5b14) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5b18) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5b1c) * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
    } while (pfVar10 != pfVar4);
    uVar14 = 0x53;
    pfVar4 = (float *)(param_1 + 0x5ad4);
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar28 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca0f8;
      if (uVar14 < 0x54) {
        do {
          pfVar28 = pfVar28 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar28 = (float)((double)*pfVar28 + dVar32 * dVar33);
        } while (__s != pfVar28);
        if (0x53 - uVar14 != 0) {
          pdVar5 = (double *)(&DAT_004ca0f8 + uVar14 + 1);
          pfVar28 = pfVar10;
          do {
            pfVar28 = pfVar28 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar28 = (float)((double)*pfVar28 + dVar32 * dVar33);
          } while (pfVar10 + -(0x53 - uVar14) != pfVar28);
        }
      }
      else {
        do {
          pfVar28 = pfVar28 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar28 = (float)((double)*pfVar28 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca398);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_1 + 0x5b04) != pfVar4);
    local_130 = (double *)&DAT_004c5158;
    pdVar5 = (double *)&DAT_004c2c98;
    pdVar7 = (double *)&DAT_004c4198;
    pdVar12 = (double *)&DAT_004c46d8;
    pdVar6 = (double *)&DAT_004c4c18;
    pdVar19 = (double *)&DAT_004c3718;
    pdVar21 = (double *)&DAT_004c31d8;
    pdVar22 = (double *)&DAT_004c3c58;
    pfVar4 = __s;
    local_110 = local_130;
    do {
      dVar32 = *local_110;
      local_110 = local_110 + 1;
      *pfVar4 = (float)((double)*pfVar17 * *pdVar5 +
                        (double)*(float *)(param_1 + 0x5b24) * pdVar5[0x54] +
                        (double)*(float *)(param_1 + 0x5b28) * *pdVar21 +
                        (double)*(float *)(param_1 + 0x5b2c) * pdVar21[0x54] +
                        (double)*(float *)(param_1 + 0x5b30) * *pdVar19 +
                        (double)*(float *)(param_1 + 0x5b34) * pdVar19[0x54] +
                        (double)*(float *)(param_1 + 0x5b38) * *pdVar22 +
                        (double)*(float *)(param_1 + 0x5b3c) * pdVar22[0x54] +
                        (double)*(float *)(param_1 + 0x5b40) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5b44) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5b48) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5b4c) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5b50) * *pdVar6 +
                        (double)*(float *)(param_1 + 0x5b54) * pdVar6[0x54] +
                        (double)*(float *)(param_1 + 0x5b58) * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar6 = pdVar6 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar22 + 1;
    } while ((float *)(param_1 + 0x4af0) != pfVar4);
    pdVar6 = (double *)&DAT_004c5e78;
    pdVar5 = (double *)&DAT_004c53f8;
    pdVar7 = (double *)&DAT_004c5938;
    pdVar12 = pdVar6;
    do {
      dVar32 = *pdVar12;
      pdVar12 = pdVar12 + 1;
      *pfVar27 = (float)((double)*(float *)(param_1 + 0x5b8c) * *pdVar5 +
                         (double)*(float *)(param_1 + 0x5b90) * pdVar5[0x54] +
                         (double)*(float *)(param_1 + 0x5b94) * *pdVar7 +
                         (double)*(float *)(param_1 + 0x5b98) * pdVar7[0x54] +
                         (double)*(float *)(param_1 + 0x5b9c) * dVar32 + (double)*pfVar27);
      pfVar27 = pfVar27 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
    } while (pfVar10 != pfVar27);
    pfVar4 = (float *)(param_1 + 0x5b5c);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar17 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004c9e58;
      if (uVar14 < 0x54) {
        do {
          pfVar17 = pfVar17 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
        } while (__s != pfVar17);
        if (0x53 - uVar14 != 0) {
          pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
          pfVar17 = pfVar10;
          do {
            pfVar17 = pfVar17 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
          } while (pfVar10 + -(0x53 - uVar14) != pfVar17);
        }
      }
      else {
        do {
          pfVar17 = pfVar17 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar17 = (float)((double)*pfVar17 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca0f8);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_1 + 0x5b8c) != pfVar4);
    pdVar5 = (double *)&DAT_004c31d8;
    pdVar7 = (double *)&DAT_004c3718;
    pfVar4 = pfVar10;
    pdVar12 = (double *)&DAT_004c4198;
    pdVar19 = (double *)&DAT_004c46d8;
    pdVar21 = (double *)&DAT_004c3c58;
    pdVar22 = (double *)&DAT_004c4c18;
    pdVar23 = (double *)&DAT_004c2c98;
    do {
      dVar32 = *local_130;
      local_130 = local_130 + 1;
      *pfVar4 = (float)((double)*pfVar18 * *pdVar23 +
                        (double)*(float *)(param_1 + 0x5ba4) * pdVar23[0x54] +
                        (double)*(float *)(param_1 + 0x5ba8) * *pdVar5 +
                        (double)*(float *)(param_1 + 0x5bac) * pdVar5[0x54] +
                        (double)*(float *)(param_1 + 0x5bb0) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5bb4) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5bb8) * *pdVar21 +
                        (double)*(float *)(param_1 + 0x5bbc) * pdVar21[0x54] +
                        (double)*(float *)(param_1 + 0x5bc0) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5bc4) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5bc8) * *pdVar19 +
                        (double)*(float *)(param_1 + 0x5bcc) * pdVar19[0x54] +
                        (double)*(float *)(param_1 + 0x5bd0) * *pdVar22 +
                        (double)*(float *)(param_1 + 0x5bd4) * pdVar22[0x54] +
                        (double)*(float *)(param_1 + 0x5bd8) * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar22 + 1;
      pdVar23 = pdVar23 + 1;
    } while ((float *)(param_1 + 0x4cf0) != pfVar4);
    pfVar17 = (float *)(param_1 + 0x4da0);
    pfVar18 = (float *)(param_1 + 0x4c50);
    pdVar5 = pdVar6;
    pdVar7 = (double *)&DAT_004c5938;
    pdVar12 = (double *)&DAT_004c53f8;
    pfVar4 = pfVar18;
    do {
      dVar32 = *pdVar5;
      pdVar5 = pdVar5 + 1;
      *pfVar4 = (float)((double)*(float *)(param_1 + 0x5c0c) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5c10) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5c14) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5c18) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5c1c) * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
    } while (pfVar17 != pfVar4);
    pfVar4 = (float *)(param_1 + 0x5bdc);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar27 = (float *)(param_1 + (uVar14 + 0x12e9) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004c9e58;
      if (uVar14 < 0x54) {
        do {
          pfVar27 = pfVar27 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar27 = (float)((double)*pfVar27 + dVar32 * dVar33);
        } while (pfVar10 != pfVar27);
        if (0x53 - uVar14 != 0) {
          pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
          pfVar27 = pfVar17;
          do {
            pfVar27 = pfVar27 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar27 = (float)((double)*pfVar27 + dVar32 * dVar33);
          } while (pfVar17 + -(0x53 - uVar14) != pfVar27);
        }
      }
      else {
        do {
          pfVar27 = pfVar27 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar27 = (float)((double)*pfVar27 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca0f8);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_1 + 0x5c0c) != pfVar4);
    FUN_002a5e94(iVar16,pfVar10,&DAT_004ca0f8,0x54,4,0xd,7,&PTR_DAT_005b48f8);
    pdVar5 = (double *)&DAT_004bd898;
    pdVar7 = (double *)&DAT_004bddd8;
    pdVar12 = (double *)&DAT_004bc398;
    pdVar19 = (double *)&DAT_004bd358;
    pdVar21 = (double *)&DAT_004bce18;
    pdVar22 = (double *)&DAT_004bc8d8;
    pfVar4 = pfVar10;
    local_110 = (double *)&DAT_004be318;
    do {
      pdVar23 = pdVar12 + 1;
      *pfVar4 = (float)((double)(float)param_3[0xc0] * *pdVar12 +
                        (double)(float)param_3[0xc1] * pdVar12[0x54] +
                        (double)(float)param_3[0xc2] * *pdVar22 +
                        (double)(float)param_3[0xc3] * pdVar22[0x54] +
                        (double)(float)*(undefined8 *)(param_3 + 0xc4) * *pdVar21 +
                        (double)(float)((ulonglong)*(undefined8 *)(param_3 + 0xc4) >> 0x20) *
                        pdVar21[0x54] + (double)(float)param_3[0xc6] * *pdVar19 +
                        (double)(float)param_3[199] * pdVar19[0x54] +
                        (double)(float)param_3[200] * *pdVar5 +
                        (double)(float)param_3[0xc9] * pdVar5[0x54] +
                        (double)(float)param_3[0xca] * *pdVar7 +
                        (double)(float)param_3[0xcb] * pdVar7[0x54] +
                        (double)(float)param_3[0xcc] * *local_110 +
                        (double)(float)param_3[0xcd] * local_110[0x54] +
                        (double)(float)param_3[0xce] * pdVar12[0x498] +
                        (double)(float)param_3[0xcf] * pdVar12[0x4ec] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar23;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar22 + 1;
      local_110 = local_110 + 1;
    } while (pdVar23 != (double *)&DAT_004bc638);
    pfVar4 = pfVar18;
    pdVar5 = (double *)&DAT_004bf2d8;
    pdVar7 = (double *)&DAT_004bed98;
    do {
      pdVar12 = pdVar7 + 1;
      *pfVar4 = (float)((double)(float)param_3[0xdc] * *pdVar7 +
                        (double)(float)param_3[0xdd] * pdVar7[0x54] +
                        (double)(float)param_3[0xde] * *pdVar5 +
                        (double)(float)param_3[0xdf] * pdVar5[0x54] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar12;
    } while (pdVar12 != (double *)&DAT_004bf038);
    pfVar4 = (float *)(param_3 + 0xd0);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar27 = (float *)(param_1 + (uVar14 + 0x12e9) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca398;
      if (uVar14 < 0x54) {
        do {
          pfVar27 = pfVar27 + -1;
          *pfVar27 = (float)((double)*pfVar27 + dVar32 * *pdVar5);
          pdVar5 = pdVar5 + 1;
        } while (pfVar10 != pfVar27);
        if (0x53 - uVar14 != 0) {
          pdVar5 = (double *)(&DAT_004ca398 + uVar14 + 1);
          pfVar27 = pfVar17;
          do {
            pfVar27 = pfVar27 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar27 = (float)((double)*pfVar27 + dVar32 * dVar33);
          } while (pfVar17 + -(0x53 - uVar14) != pfVar27);
        }
      }
      else {
        do {
          pfVar27 = pfVar27 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar27 = (float)((double)*pfVar27 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca638);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0xdc) != pfVar4);
    pdVar5 = (double *)&DAT_004ba958;
    pdVar7 = (double *)&DAT_004bae98;
    pdVar12 = (double *)&DAT_004b8f18;
    pdVar19 = (double *)&DAT_004ba418;
    pdVar21 = (double *)&DAT_004b9ed8;
    pdVar22 = (double *)&DAT_004b9998;
    pdVar23 = (double *)&DAT_004b9458;
    pfVar4 = pfVar10;
    do {
      pdVar13 = pdVar12 + 1;
      *pfVar4 = (float)((double)(float)param_3[0xe0] * *pdVar12 +
                        (double)(float)param_3[0xe1] * pdVar12[0x54] +
                        (double)(float)param_3[0xe2] * *pdVar23 +
                        (double)(float)param_3[0xe3] * pdVar23[0x54] +
                        (double)(float)*(undefined8 *)(param_3 + 0xe4) * *pdVar22 +
                        (double)(float)((ulonglong)*(undefined8 *)(param_3 + 0xe4) >> 0x20) *
                        pdVar22[0x54] + (double)(float)param_3[0xe6] * *pdVar21 +
                        (double)(float)param_3[0xe7] * pdVar21[0x54] +
                        (double)(float)param_3[0xe8] * *pdVar19 +
                        (double)(float)param_3[0xe9] * pdVar19[0x54] +
                        (double)(float)param_3[0xea] * *pdVar5 +
                        (double)(float)param_3[0xeb] * pdVar5[0x54] +
                        (double)(float)param_3[0xec] * *pdVar7 +
                        (double)(float)param_3[0xed] * pdVar7[0x54] +
                        (double)(float)param_3[0xee] * pdVar12[0x498] +
                        (double)(float)param_3[0xef] * pdVar12[0x4ec] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar13;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar22 + 1;
      pdVar23 = pdVar23 + 1;
    } while (pdVar13 != (double *)&DAT_004b91b8);
    pdVar5 = (double *)&DAT_004bbe58;
    pdVar7 = (double *)&DAT_004bb918;
    do {
      pdVar12 = pdVar7 + 1;
      *pfVar18 = (float)((double)(float)param_3[0xfc] * *pdVar7 +
                         (double)(float)param_3[0xfd] * pdVar7[0x54] +
                         (double)(float)param_3[0xfe] * *pdVar5 +
                         (double)(float)param_3[0xff] * pdVar5[0x54] + (double)*pfVar18);
      pfVar18 = pfVar18 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar12;
    } while (pdVar12 != (double *)&DAT_004bbbb8);
    pfVar4 = (float *)(param_3 + 0xf0);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar18 = (float *)(param_1 + (uVar14 + 0x12e9) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca638;
      if (uVar14 < 0x54) {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar10 != pfVar18);
        if (0x53 - uVar14 != 0) {
          pdVar5 = (double *)(&DAT_004ca638 + uVar14 + 1);
          pfVar18 = pfVar17;
          do {
            pfVar18 = pfVar18 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
          } while (pfVar17 + -(0x53 - uVar14) != pfVar18);
        }
      }
      else {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca8d8);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0xfc) != pfVar4);
    pdVar5 = (double *)&DAT_004b9458;
    pfVar4 = pfVar17;
    pdVar7 = (double *)&DAT_004b8f18;
    pdVar12 = (double *)&DAT_004bae98;
    pdVar19 = (double *)&DAT_004ba418;
    pdVar21 = (double *)&DAT_004b9ed8;
    pdVar22 = (double *)&DAT_004b9998;
    pdVar23 = (double *)&DAT_004ba958;
    do {
      pdVar13 = pdVar7 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x100] * *pdVar7 +
                        (double)(float)param_3[0x101] * pdVar7[0x54] +
                        (double)(float)param_3[0x102] * *pdVar5 +
                        (double)(float)param_3[0x103] * pdVar5[0x54] +
                        (double)(float)param_3[0x104] * *pdVar22 +
                        (double)(float)param_3[0x105] * pdVar22[0x54] +
                        (double)(float)param_3[0x106] * *pdVar21 +
                        (double)(float)param_3[0x107] * pdVar21[0x54] +
                        (double)(float)param_3[0x108] * *pdVar19 +
                        (double)(float)param_3[0x109] * pdVar19[0x54] +
                        (double)(float)param_3[0x10a] * *pdVar23 +
                        (double)(float)param_3[0x10b] * pdVar23[0x54] +
                        (double)(float)param_3[0x10c] * *pdVar12 +
                        (double)(float)param_3[0x10d] * pdVar12[0x54] +
                        (double)(float)param_3[0x10e] * pdVar7[0x498] +
                        (double)(float)param_3[0x10f] * pdVar7[0x4ec] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar13;
      pdVar12 = pdVar12 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar22 + 1;
      pdVar23 = pdVar23 + 1;
    } while (pdVar13 != (double *)&DAT_004b91b8);
    pfVar10 = (float *)(param_1 + 0x4e50);
    pfVar4 = pfVar10;
    pdVar5 = (double *)&DAT_004bb918;
    pdVar7 = (double *)&DAT_004bbe58;
    do {
      pdVar12 = pdVar5 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x11c] * *pdVar5 +
                        (double)(float)param_3[0x11d] * pdVar5[0x54] +
                        (double)(float)param_3[0x11e] * *pdVar7 +
                        (double)(float)param_3[0x11f] * pdVar7[0x54] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar12;
      pdVar7 = pdVar7 + 1;
    } while (pdVar12 != (double *)&DAT_004bbbb8);
    pfVar4 = (float *)(param_3 + 0x110);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar18 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca638;
      if (uVar14 < 0x54) {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar17 != pfVar18);
        if (0x53 - uVar14 != 0) {
          pfVar18 = (float *)(param_1 + 0x4fa0);
          pfVar27 = pfVar18 + -(0x53 - uVar14);
          pdVar5 = (double *)(&DAT_004ca638 + uVar14 + 1);
          do {
            pfVar18 = pfVar18 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
          } while (pfVar27 != pfVar18);
        }
      }
      else {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca8d8);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0x11c) != pfVar4);
    pdVar5 = (double *)&DAT_004bce18;
    pdVar7 = (double *)&DAT_004bd358;
    pdVar12 = (double *)&DAT_004bd898;
    pfVar4 = pfVar17;
    pdVar19 = (double *)&DAT_004bc8d8;
    pdVar21 = (double *)&DAT_004be318;
    pdVar22 = (double *)&DAT_004bc398;
    pdVar23 = (double *)&DAT_004bddd8;
    do {
      pdVar13 = pdVar22 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x120] * *pdVar22 +
                        (double)(float)param_3[0x121] * pdVar22[0x54] +
                        (double)(float)param_3[0x122] * *pdVar19 +
                        (double)(float)param_3[0x123] * pdVar19[0x54] +
                        (double)(float)param_3[0x124] * *pdVar5 +
                        (double)(float)param_3[0x125] * pdVar5[0x54] +
                        (double)(float)param_3[0x126] * *pdVar7 +
                        (double)(float)param_3[0x127] * pdVar7[0x54] +
                        (double)(float)param_3[0x128] * *pdVar12 +
                        (double)(float)param_3[0x129] * pdVar12[0x54] +
                        (double)(float)param_3[0x12a] * *pdVar23 +
                        (double)(float)param_3[299] * pdVar23[0x54] +
                        (double)(float)param_3[300] * *pdVar21 +
                        (double)(float)param_3[0x12d] * pdVar21[0x54] +
                        (double)(float)param_3[0x12e] * pdVar22[0x498] +
                        (double)(float)param_3[0x12f] * pdVar22[0x4ec] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar21 + 1;
      pdVar22 = pdVar13;
      pdVar23 = pdVar23 + 1;
    } while (pdVar13 != (double *)&DAT_004bc638);
    pfVar4 = pfVar10;
    pdVar5 = (double *)&DAT_004bed98;
    pdVar7 = (double *)&DAT_004bf2d8;
    do {
      pdVar12 = pdVar5 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x13c] * *pdVar5 +
                        (double)(float)param_3[0x13d] * pdVar5[0x54] +
                        (double)(float)param_3[0x13e] * *pdVar7 +
                        (double)(float)param_3[0x13f] * pdVar7[0x54] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar12;
      pdVar7 = pdVar7 + 1;
    } while (pdVar12 != (double *)&DAT_004bf038);
    pfVar4 = (float *)(param_3 + 0x130);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar18 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca398;
      if (uVar14 < 0x54) {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar17 != pfVar18);
        if (0x53 - uVar14 != 0) {
          pfVar18 = (float *)(param_1 + 0x4fa0);
          pfVar27 = pfVar18 + -(0x53 - uVar14);
          pdVar5 = (double *)(&DAT_004ca398 + uVar14 + 1);
          do {
            pfVar18 = pfVar18 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
          } while (pfVar27 != pfVar18);
        }
      }
      else {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca638);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0x13c) != pfVar4);
    pdVar5 = (double *)&DAT_004c0298;
    pdVar7 = (double *)&DAT_004c07d8;
    pdVar12 = (double *)&DAT_004c0d18;
    pfVar4 = pfVar17;
    pdVar19 = (double *)&DAT_004bfd58;
    pdVar21 = (double *)&DAT_004bf818;
    pdVar22 = (double *)&DAT_004c1258;
    do {
      pdVar23 = pdVar21 + 1;
      dVar32 = *local_e8;
      local_e8 = local_e8 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x140] * *pdVar21 +
                        (double)(float)param_3[0x141] * pdVar21[0x54] +
                        (double)(float)param_3[0x142] * *pdVar19 +
                        (double)(float)param_3[0x143] * pdVar19[0x54] +
                        (double)(float)param_3[0x144] * *pdVar5 +
                        (double)(float)param_3[0x145] * pdVar5[0x54] +
                        (double)(float)param_3[0x146] * *pdVar7 +
                        (double)(float)param_3[0x147] * pdVar7[0x54] +
                        (double)(float)param_3[0x148] * *pdVar12 +
                        (double)(float)param_3[0x149] * pdVar12[0x54] +
                        (double)(float)param_3[0x14a] * *pdVar22 +
                        (double)(float)param_3[0x14b] * pdVar22[0x54] +
                        (double)(float)param_3[0x14c] * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar23;
      pdVar22 = pdVar22 + 1;
    } while (pdVar23 != (double *)&DAT_004bfab8);
    pfVar4 = pfVar10;
    pdVar5 = (double *)&DAT_004c24b8;
    pdVar7 = (double *)&DAT_004c1f78;
    pdVar12 = (double *)&DAT_004c1a38;
    do {
      pdVar19 = pdVar12 + 1;
      dVar32 = *pdVar15;
      pdVar15 = pdVar15 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x159] * *pdVar12 +
                        (double)(float)param_3[0x15a] * pdVar12[0x54] +
                        (double)(float)param_3[0x15b] * *pdVar7 +
                        (double)(float)param_3[0x15c] * pdVar7[0x54] +
                        (double)(float)param_3[0x15d] * *pdVar5 +
                        (double)(float)param_3[0x15e] * pdVar5[0x54] +
                        (double)(float)param_3[0x15f] * dVar32 + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar19;
    } while (pdVar19 != (double *)&DAT_004c1cd8);
    pfVar4 = (float *)(param_3 + 0x14d);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar18 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004ca0f8;
      if (uVar14 < 0x54) {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar17 != pfVar18);
        if (0x53 - uVar14 != 0) {
          pfVar18 = (float *)(param_1 + 0x4fa0);
          pfVar27 = pfVar18 + -(0x53 - uVar14);
          pdVar5 = (double *)(&DAT_004ca0f8 + uVar14 + 1);
          do {
            pfVar18 = pfVar18 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
          } while (pfVar27 != pfVar18);
        }
      }
      else {
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca398);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0x159) != pfVar4);
    pdVar5 = (double *)&DAT_004c3718;
    pdVar7 = (double *)&DAT_004c3c58;
    pdVar12 = (double *)&DAT_004c4198;
    pdVar15 = (double *)&DAT_004c46d8;
    pdVar19 = (double *)&DAT_004c31d8;
    pdVar21 = (double *)&DAT_004c2c98;
    pfVar4 = pfVar17;
    pdVar22 = (double *)&DAT_004c4c18;
    do {
      pdVar23 = pdVar21 + 1;
      *pfVar4 = (float)((double)(float)param_3[0x160] * *pdVar21 +
                        (double)(float)param_3[0x161] * pdVar21[0x54] +
                        (double)(float)param_3[0x162] * *pdVar19 +
                        (double)(float)param_3[0x163] * pdVar19[0x54] +
                        (double)(float)param_3[0x164] * *pdVar5 +
                        (double)(float)param_3[0x165] * pdVar5[0x54] +
                        (double)(float)param_3[0x166] * *pdVar7 +
                        (double)(float)param_3[0x167] * pdVar7[0x54] +
                        (double)(float)param_3[0x168] * *pdVar12 +
                        (double)(float)param_3[0x169] * pdVar12[0x54] +
                        (double)(float)param_3[0x16a] * *pdVar15 +
                        (double)(float)param_3[0x16b] * pdVar15[0x54] +
                        (double)(float)param_3[0x16c] * *pdVar22 +
                        (double)(float)param_3[0x16d] * pdVar22[0x54] +
                        (double)(float)param_3[0x16e] * pdVar21[0x498] + (double)*pfVar4);
      pfVar4 = pfVar4 + 1;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
      pdVar12 = pdVar12 + 1;
      pdVar15 = pdVar15 + 1;
      pdVar19 = pdVar19 + 1;
      pdVar21 = pdVar23;
      pdVar22 = pdVar22 + 1;
    } while (pdVar23 != (double *)&DAT_004c2f38);
    pdVar5 = (double *)&DAT_004c53f8;
    pdVar7 = (double *)&DAT_004c5938;
    do {
      pdVar12 = pdVar5 + 1;
      dVar32 = *pdVar6;
      pdVar6 = pdVar6 + 1;
      *pfVar10 = (float)((double)(float)param_3[0x17b] * *pdVar5 +
                         (double)(float)param_3[0x17c] * pdVar5[0x54] +
                         (double)(float)param_3[0x17d] * *pdVar7 +
                         (double)(float)param_3[0x17e] * pdVar7[0x54] +
                         (double)(float)param_3[0x17f] * dVar32 + (double)*pfVar10);
      pfVar10 = pfVar10 + 1;
      pdVar5 = pdVar12;
      pdVar7 = pdVar7 + 1;
    } while (pdVar12 != (double *)&DAT_004c5698);
    pfVar4 = (float *)(param_3 + 0x16f);
    uVar14 = 0x53;
    do {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      uVar14 = uVar14 & 0x7f;
      pfVar10 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
      dVar32 = (double)fVar31;
      pdVar5 = (double *)&DAT_004c9e58;
      if (uVar14 < 0x54) {
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
        } while (pfVar17 != pfVar10);
        if (0x53 - uVar14 != 0) {
          pfVar10 = (float *)(param_1 + 0x4fa0);
          pfVar18 = pfVar10 + -(0x53 - uVar14);
          pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
          do {
            pfVar10 = pfVar10 + -1;
            dVar33 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
          } while (pfVar18 != pfVar10);
        }
      }
      else {
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar33 * dVar32);
        } while (pdVar5 != (double *)&DAT_004ca0f8);
      }
      uVar14 = uVar14 + 4;
    } while ((float *)(param_3 + 0x17b) != pfVar4);
    __src = param_3 + 0x180;
    memcpy(param_3,__s,0x600);
    memcpy((void *)(param_1 + 0x4fa0),__src,0x200);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar26 = param_3 + 0x80;
    puVar8 = param_3 + 0x100;
    *param_3 = 0;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    param_3[4] = 0;
    param_3[5] = uVar1;
    param_3[6] = uVar2;
    param_3[7] = uVar3;
    param_3[8] = 0;
    param_3[9] = uVar1;
    param_3[10] = uVar2;
    param_3[0xb] = uVar3;
    param_3[0xc] = 0;
    param_3[0xd] = uVar1;
    param_3[0xe] = uVar2;
    param_3[0xf] = uVar3;
    param_3[0x7c] = 0;
    param_3[0x7d] = uVar1;
    param_3[0x7e] = uVar2;
    param_3[0x7f] = uVar3;
    *puVar26 = 0;
    param_3[0x81] = uVar1;
    param_3[0x82] = uVar2;
    param_3[0x83] = uVar3;
    param_3[0x84] = 0;
    param_3[0x85] = uVar1;
    param_3[0x86] = uVar2;
    param_3[0x87] = uVar3;
    param_3[0x88] = 0;
    param_3[0x89] = uVar1;
    param_3[0x8a] = uVar2;
    param_3[0x8b] = uVar3;
    param_3[0x8c] = 0;
    param_3[0x8d] = uVar1;
    param_3[0x8e] = uVar2;
    param_3[0x8f] = uVar3;
    param_3[0xfc] = 0;
    param_3[0xfd] = uVar1;
    param_3[0xfe] = uVar2;
    param_3[0xff] = uVar3;
    *puVar8 = 0;
    param_3[0x101] = uVar1;
    param_3[0x102] = uVar2;
    param_3[0x103] = uVar3;
    param_3[0x104] = 0;
    param_3[0x105] = uVar1;
    param_3[0x106] = uVar2;
    param_3[0x107] = uVar3;
    param_3[0x108] = 0;
    param_3[0x109] = uVar1;
    param_3[0x10a] = uVar2;
    param_3[0x10b] = uVar3;
    param_3[0x10b] = 0;
    param_3[0x10c] = uVar1;
    param_3[0x179] = 0;
    param_3[0x17a] = uVar1;
    param_3[0x17b] = uVar2;
    param_3[0x17c] = uVar3;
    iVar9 = param_1 + 200;
    param_3[0x17c] = 0;
    param_3[0x17d] = uVar1;
    param_3[0x17e] = uVar2;
    param_3[0x17f] = uVar3;
    *__src = 0;
    param_3[0x181] = uVar1;
    param_3[0x182] = uVar2;
    param_3[0x183] = uVar3;
    param_3[0x184] = 0;
    param_3[0x185] = uVar1;
    param_3[0x186] = uVar2;
    param_3[0x187] = uVar3;
    param_3[0x188] = 0;
    param_3[0x189] = uVar1;
    param_3[0x18a] = uVar2;
    param_3[0x18b] = uVar3;
    param_3[0x18b] = 0;
    param_3[0x18c] = uVar1;
    param_3[0x18d] = uVar2;
    param_3[0x18e] = uVar3;
    param_3[0x1fb] = 0;
    param_3[0x1fc] = uVar1;
    param_3[0x1fd] = uVar2;
    param_3[0x1fe] = uVar3;
    param_3[0x1fe] = 0;
    param_3[0x1ff] = uVar1;
    (**(code **)(param_1 + 0xe8))(iVar9,param_3);
    (**(code **)(param_1 + 0xe8))(iVar9,puVar26);
    (**(code **)(param_1 + 0xe8))(iVar9,puVar8);
    (**(code **)(param_1 + 0xe8))(iVar9,__src);
    (**(code **)(param_1 + 0xec))(iVar9,param_3);
    (**(code **)(param_1 + 0xec))(iVar9,puVar26);
    (**(code **)(param_1 + 0xec))(iVar9,puVar8);
    (**(code **)(param_1 + 0xec))(iVar9,__src);
    FUN_0029eff4(param_3,puVar26,puVar8,__src,__s_00,0x200,2);
    (**(code **)(param_1 + 0x168))(param_1 + 0x148,__s_00);
    (**(code **)(param_1 + 0x16c))(param_1 + 0x148,__s_00);
    FUN_002a0914(__s,__s_00,0x200,0x10,4,&PTR_DAT_005b4998);
    FUN_002a0914(param_1 + 0x4ba0,__s_00,0x200,0x10,4,&PTR_DAT_005b4948);
    FUN_002a0914(param_1 + 0x4da0,__s_00,0x200,0xd,7,&PTR_DAT_005b48f8);
    FUN_002a0914((void *)(param_1 + 0x4fa0),__s_00,0x200,0xf,5,&PTR_DAT_005b48a8);
    memcpy(param_3,__s_00,0x800);
    return;
  }
  iVar16 = param_1 + 0x4aa0;
  iVar24 = param_1 + 0x4a20;
  FUN_0029fec0(param_3,__s,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
  pfVar27 = (float *)(param_1 + 0x5aa0);
  pfVar17 = (float *)(param_1 + 0x5ba0);
  iVar9 = param_1 + 0x4b20;
  FUN_0029fec0(param_3 + 0x10,__s,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
  FUN_0029fec0(param_3 + 0x20,iVar24,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
  FUN_0029fec0(param_3 + 0x30,iVar24,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
  FUN_0029fec0(param_3 + 0x40,iVar16,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
  FUN_0029fec0(param_3 + 0x50,iVar16,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
  pfVar18 = (float *)(param_1 + 0x5ca0);
  FUN_0029fec0(param_3 + 0x60,iVar9,&DAT_004cab58,4,5,&PTR_DAT_005b4a80);
  FUN_0029fec0(param_3 + 0x70,iVar9,&DAT_004cabf8,5,4,&PTR_DAT_005b4aa4);
  pfVar28 = (float *)(param_1 + 0x5da0);
  pfVar10 = (float *)(param_1 + 0x5ea0);
  FUN_0029fad8(__s,__s_00,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  FUN_0029fad8(iVar24,__s_00,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(iVar16,pfVar27,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(iVar9,pfVar27,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  FUN_0029fad8(param_3 + 0x80,pfVar17,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  FUN_0029fad8(param_3 + 0xa0,pfVar17,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(param_3 + 0xc0,pfVar18,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(param_3 + 0xe0,pfVar18,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  FUN_0029fad8(param_3 + 0x100,pfVar28,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  FUN_0029fad8(param_3 + 0x120,pfVar28,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(param_3 + 0x140,pfVar10,&DAT_004ca8d8,8,0xb,&PTR_DAT_005b49e8);
  FUN_0029fad8(param_3 + 0x160,pfVar10,&DAT_004caa18,0xb,8,&PTR_DAT_005b4a34);
  memset(__s,0,0x200);
  pfVar29 = (float *)(param_1 + 0x4af0);
  pdVar5 = (double *)&DAT_004bae98;
  pdVar7 = (double *)&DAT_004b8f18;
  pdVar12 = (double *)&DAT_004bb3d8;
  pfVar4 = __s;
  pdVar6 = (double *)&DAT_004ba418;
  pdVar15 = (double *)&DAT_004b9ed8;
  pdVar19 = (double *)&DAT_004b9998;
  pdVar21 = (double *)&DAT_004b9458;
  local_130 = (double *)&DAT_004ba958;
  do {
    *pfVar4 = (float)((double)*__s_00 * *pdVar7 +
                      (double)*(float *)(param_1 + 0x59a4) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x59a8) * *pdVar21 +
                      (double)*(float *)(param_1 + 0x59ac) * pdVar21[0x54] +
                      (double)*(float *)(param_1 + 0x59b0) * *pdVar19 +
                      (double)*(float *)(param_1 + 0x59b4) * pdVar19[0x54] +
                      (double)*(float *)(param_1 + 0x59b8) * *pdVar15 +
                      (double)*(float *)(param_1 + 0x59bc) * pdVar15[0x54] +
                      (double)*(float *)(param_1 + 0x59c0) * *pdVar6 +
                      (double)*(float *)(param_1 + 0x59c4) * pdVar6[0x54] +
                      (double)*(float *)(param_1 + 0x59c8) * *local_130 +
                      (double)*(float *)(param_1 + 0x59cc) * local_130[0x54] +
                      (double)*(float *)(param_1 + 0x59d0) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x59d4) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 23000) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x59dc) * pdVar12[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar6 = pdVar6 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
    local_130 = local_130 + 1;
  } while (pfVar29 != pfVar4);
  local_e8 = (double *)(param_1 + 0x4c50);
  pfVar20 = (float *)(param_1 + 0x4da0);
  pdVar5 = (double *)&DAT_004bbe58;
  pdVar7 = (double *)&DAT_004bb918;
  pfVar4 = (float *)local_e8;
  do {
    *pfVar4 = (float)((double)*(float *)(param_1 + 0x5a90) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5a94) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5a98) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5a9c) * pdVar5[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
  } while (pfVar20 != pfVar4);
  pfVar4 = (float *)(param_1 + 0x59e0);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar11 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca638;
    if (uVar14 < 0x54) {
      do {
        pfVar11 = pfVar11 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar11 = (float)((double)*pfVar11 + dVar32 * dVar33);
      } while (__s != pfVar11);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca638 + uVar14 + 1);
        pfVar11 = pfVar20;
        do {
          pfVar11 = pfVar11 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar11 = (float)((double)*pfVar11 + dVar32 * dVar33);
        } while (pfVar20 + -(0x53 - uVar14) != pfVar11);
      }
    }
    else {
      do {
        pfVar11 = pfVar11 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar11 = (float)((double)*pfVar11 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca8d8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5a90) != pfVar4);
  pdVar5 = (double *)&DAT_004bd898;
  pfVar4 = __s;
  pdVar7 = (double *)&DAT_004bc398;
  pdVar12 = (double *)&DAT_004bddd8;
  pdVar6 = (double *)&DAT_004be318;
  pdVar15 = (double *)&DAT_004be858;
  local_b8 = (double *)&DAT_004bd358;
  local_b4 = (double *)&DAT_004bce18;
  local_b0 = (double *)&DAT_004bc8d8;
  do {
    *pfVar4 = (float)((double)*pfVar27 * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5aa4) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5aa8) * *local_b0 +
                      (double)*(float *)(param_1 + 0x5aac) * local_b0[0x54] +
                      (double)*(float *)(param_1 + 0x5ab0) * *local_b4 +
                      (double)*(float *)(param_1 + 0x5ab4) * local_b4[0x54] +
                      (double)*(float *)(param_1 + 0x5ab8) * *local_b8 +
                      (double)*(float *)(param_1 + 0x5abc) * local_b8[0x54] +
                      (double)*(float *)(param_1 + 0x5ac0) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5ac4) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5ac8) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5acc) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 0x5ad0) * *pdVar6 +
                      (double)*(float *)(param_1 + 0x5ad4) * pdVar6[0x54] +
                      (double)*(float *)(param_1 + 0x5ad8) * *pdVar15 +
                      (double)*(float *)(param_1 + 0x5adc) * pdVar15[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar6 = pdVar6 + 1;
    pdVar15 = pdVar15 + 1;
    local_b8 = local_b8 + 1;
    local_b4 = local_b4 + 1;
    local_b0 = local_b0 + 1;
  } while (pfVar29 != pfVar4);
  pfVar4 = (float *)local_e8;
  pdVar5 = (double *)&DAT_004bed98;
  pdVar7 = (double *)&DAT_004bf2d8;
  do {
    *pfVar4 = (float)((double)*(float *)(param_1 + 0x5b90) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5b94) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5b98) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5b9c) * pdVar7[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
  } while (pfVar20 != pfVar4);
  pfVar4 = (float *)(param_1 + 0x5ae0);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar27 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca398;
    if (uVar14 < 0x54) {
      do {
        pfVar27 = pfVar27 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar27 = (float)((double)*pfVar27 + dVar32 * dVar33);
      } while (__s != pfVar27);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca398 + uVar14 + 1);
        pfVar27 = pfVar20;
        do {
          pfVar27 = pfVar27 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar27 = (float)((double)*pfVar27 + dVar32 * dVar33);
        } while (pfVar20 + -(0x53 - uVar14) != pfVar27);
      }
    }
    else {
      do {
        pfVar27 = pfVar27 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar27 = (float)((double)*pfVar27 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca638);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5b90) != pfVar4);
  local_f4 = (double *)&DAT_004c1798;
  pfVar4 = __s;
  pdVar5 = (double *)&DAT_004bfd58;
  pdVar7 = (double *)&DAT_004c1258;
  pdVar12 = (double *)&DAT_004c0d18;
  local_11c = local_f4;
  local_ec = (double *)&DAT_004c07d8;
  local_c0 = (double *)&DAT_004c0298;
  local_bc = (double *)&DAT_004bf818;
  do {
    dVar32 = *local_11c;
    local_11c = local_11c + 1;
    *pfVar4 = (float)((double)*pfVar17 * *local_bc +
                      (double)*(float *)(param_1 + 0x5ba4) * local_bc[0x54] +
                      (double)*(float *)(param_1 + 0x5ba8) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5bac) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5bb0) * *local_c0 +
                      (double)*(float *)(param_1 + 0x5bb4) * local_c0[0x54] +
                      (double)*(float *)(param_1 + 0x5bb8) * *local_ec +
                      (double)*(float *)(param_1 + 0x5bbc) * local_ec[0x54] +
                      (double)*(float *)(param_1 + 0x5bc0) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5bc4) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 0x5bc8) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5bcc) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5bd0) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    local_ec = local_ec + 1;
    local_c0 = local_c0 + 1;
    local_bc = local_bc + 1;
  } while (pfVar29 != pfVar4);
  local_104 = (double *)&DAT_004c29f8;
  pdVar5 = (double *)&DAT_004c1f78;
  pdVar7 = (double *)&DAT_004c24b8;
  pdVar12 = (double *)&DAT_004c1a38;
  pfVar4 = (float *)local_e8;
  pdVar6 = local_104;
  do {
    dVar32 = *pdVar6;
    pdVar6 = pdVar6 + 1;
    *pfVar4 = (float)((double)*(float *)(param_1 + 0x5c84) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5c88) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 0x5c8c) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5c90) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5c94) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5c98) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5c9c) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
  } while (pfVar20 != pfVar4);
  pfVar4 = (float *)(param_1 + 0x5bd4);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar17 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca0f8;
    if (uVar14 < 0x54) {
      do {
        pfVar17 = pfVar17 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
      } while (__s != pfVar17);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca0f8 + uVar14 + 1);
        pfVar17 = pfVar20;
        do {
          pfVar17 = pfVar17 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
        } while (pfVar20 + -(0x53 - uVar14) != pfVar17);
      }
    }
    else {
      do {
        pfVar17 = pfVar17 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar17 = (float)((double)*pfVar17 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca398);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5c84) != pfVar4);
  local_10c = (double *)&DAT_004c5158;
  pdVar5 = (double *)&DAT_004c2c98;
  pdVar7 = (double *)&DAT_004c4198;
  pdVar12 = (double *)&DAT_004c46d8;
  pdVar6 = (double *)&DAT_004c4c18;
  pdVar15 = (double *)&DAT_004c3718;
  pdVar19 = (double *)&DAT_004c31d8;
  pdVar21 = (double *)&DAT_004c3c58;
  local_ac = local_10c;
  local_a8 = __s;
  do {
    dVar32 = *local_ac;
    local_ac = local_ac + 1;
    *local_a8 = (float)((double)*pfVar18 * *pdVar5 +
                        (double)*(float *)(param_1 + 0x5ca4) * pdVar5[0x54] +
                        (double)*(float *)(param_1 + 0x5ca8) * *pdVar19 +
                        (double)*(float *)(param_1 + 0x5cac) * pdVar19[0x54] +
                        (double)*(float *)(param_1 + 0x5cb0) * *pdVar15 +
                        (double)*(float *)(param_1 + 0x5cb4) * pdVar15[0x54] +
                        (double)*(float *)(param_1 + 0x5cb8) * *pdVar21 +
                        (double)*(float *)(param_1 + 0x5cbc) * pdVar21[0x54] +
                        (double)*(float *)(param_1 + 0x5cc0) * *pdVar7 +
                        (double)*(float *)(param_1 + 0x5cc4) * pdVar7[0x54] +
                        (double)*(float *)(param_1 + 0x5cc8) * *pdVar12 +
                        (double)*(float *)(param_1 + 0x5ccc) * pdVar12[0x54] +
                        (double)*(float *)(param_1 + 0x5cd0) * *pdVar6 +
                        (double)*(float *)(param_1 + 0x5cd4) * pdVar6[0x54] +
                        (double)*(float *)(param_1 + 0x5cd8) * dVar32 + (double)*local_a8);
    local_a8 = local_a8 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar6 = pdVar6 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
  } while (pfVar29 != local_a8);
  pdVar6 = (double *)&DAT_004c5e78;
  pdVar5 = (double *)&DAT_004c5938;
  pdVar7 = (double *)&DAT_004c53f8;
  pdVar12 = pdVar6;
  do {
    dVar32 = *pdVar12;
    pdVar12 = pdVar12 + 1;
    *(float *)local_e8 =
         (float)((double)*(float *)(param_1 + 0x5d8c) * *pdVar7 +
                 (double)*(float *)(param_1 + 0x5d90) * pdVar7[0x54] +
                 (double)*(float *)(param_1 + 0x5d94) * *pdVar5 +
                 (double)*(float *)(param_1 + 0x5d98) * pdVar5[0x54] +
                 (double)*(float *)(param_1 + 0x5d9c) * dVar32 + (double)*(float *)local_e8);
    local_e8 = (double *)((int)local_e8 + 4);
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
  } while ((double *)pfVar20 != local_e8);
  pfVar4 = (float *)(param_1 + 0x5cdc);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar17 = (float *)(param_1 + (uVar14 + 0x1269) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004c9e58;
    if (uVar14 < 0x54) {
      do {
        pfVar17 = pfVar17 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
      } while (__s != pfVar17);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
        pfVar17 = pfVar20;
        do {
          pfVar17 = pfVar17 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar17 = (float)((double)*pfVar17 + dVar32 * dVar33);
        } while (pfVar20 + -(0x53 - uVar14) != pfVar17);
      }
    }
    else {
      do {
        pfVar17 = pfVar17 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar17 = (float)((double)*pfVar17 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca0f8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5d8c) != pfVar4);
  pdVar5 = (double *)&DAT_004c3718;
  pdVar7 = (double *)&DAT_004c31d8;
  pfVar4 = pfVar20;
  pdVar12 = (double *)&DAT_004c3c58;
  pdVar15 = (double *)&DAT_004c4198;
  pdVar19 = (double *)&DAT_004c46d8;
  pdVar21 = (double *)&DAT_004c4c18;
  local_12c = (double *)&DAT_004c2c98;
  do {
    dVar32 = *local_10c;
    local_10c = local_10c + 1;
    *pfVar4 = (float)((double)*pfVar28 * *local_12c +
                      (double)*(float *)(param_1 + 0x5da4) * local_12c[0x54] +
                      (double)*(float *)(param_1 + 0x5da8) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5dac) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5db0) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5db4) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5db8) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5dbc) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 24000) * *pdVar15 +
                      (double)*(float *)(param_1 + 0x5dc4) * pdVar15[0x54] +
                      (double)*(float *)(param_1 + 0x5dc8) * *pdVar19 +
                      (double)*(float *)(param_1 + 0x5dcc) * pdVar19[0x54] +
                      (double)*(float *)(param_1 + 0x5dd0) * *pdVar21 +
                      (double)*(float *)(param_1 + 0x5dd4) * pdVar21[0x54] +
                      (double)*(float *)(param_1 + 0x5dd8) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
    local_12c = local_12c + 1;
  } while ((float *)(param_1 + 0x4ef0) != pfVar4);
  pfVar17 = (float *)(param_1 + 0x51a0);
  local_10c = (double *)(param_1 + 0x5050);
  pdVar5 = (double *)&DAT_004c5938;
  pdVar7 = (double *)&DAT_004c53f8;
  pfVar4 = (float *)local_10c;
  pdVar12 = pdVar6;
  do {
    dVar32 = *pdVar12;
    pdVar12 = pdVar12 + 1;
    *pfVar4 = (float)((double)*(float *)(param_1 + 0x5e8c) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5e90) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5e94) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5e98) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5e9c) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
  } while (pfVar17 != pfVar4);
  pfVar4 = (float *)(param_1 + 0x5ddc);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar18 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004c9e58;
    if (uVar14 < 0x54) {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
      } while (pfVar20 != pfVar18);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
        pfVar18 = pfVar17;
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar17 + -(0x53 - uVar14) != pfVar18);
      }
    }
    else {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca0f8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5e8c) != pfVar4);
  pdVar5 = (double *)&DAT_004c0298;
  pdVar7 = (double *)&DAT_004bfd58;
  pdVar12 = (double *)&DAT_004bf818;
  pfVar4 = pfVar20;
  pdVar15 = (double *)&DAT_004c07d8;
  pdVar19 = (double *)&DAT_004c0d18;
  pdVar21 = (double *)&DAT_004c1258;
  local_100 = local_f4;
  do {
    dVar32 = *local_100;
    local_100 = local_100 + 1;
    *pfVar4 = (float)((double)*pfVar10 * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5ea4) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 0x5ea8) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5eac) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5eb0) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5eb4) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5eb8) * *pdVar15 +
                      (double)*(float *)(param_1 + 0x5ebc) * pdVar15[0x54] +
                      (double)*(float *)(param_1 + 0x5ec0) * *pdVar19 +
                      (double)*(float *)(param_1 + 0x5ec4) * pdVar19[0x54] +
                      (double)*(float *)(param_1 + 0x5ec8) * *pdVar21 +
                      (double)*(float *)(param_1 + 0x5ecc) * pdVar21[0x54] +
                      (double)*(float *)(param_1 + 0x5ed0) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
  } while ((float *)(param_1 + 0x4ef0) != pfVar4);
  pdVar5 = (double *)&DAT_004c24b8;
  pdVar7 = (double *)&DAT_004c1f78;
  pdVar12 = (double *)&DAT_004c1a38;
  pfVar4 = (float *)local_10c;
  pdVar15 = local_104;
  do {
    dVar32 = *pdVar15;
    pdVar15 = pdVar15 + 1;
    *pfVar4 = (float)((double)*(float *)(param_1 + 0x5f84) * *pdVar12 +
                      (double)*(float *)(param_1 + 0x5f88) * pdVar12[0x54] +
                      (double)*(float *)(param_1 + 0x5f8c) * *pdVar7 +
                      (double)*(float *)(param_1 + 0x5f90) * pdVar7[0x54] +
                      (double)*(float *)(param_1 + 0x5f94) * *pdVar5 +
                      (double)*(float *)(param_1 + 0x5f98) * pdVar5[0x54] +
                      (double)*(float *)(param_1 + 0x5f9c) * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
  } while (pfVar17 != pfVar4);
  pfVar4 = (float *)(param_1 + 0x5ed4);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar10 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca0f8;
    if (uVar14 < 0x54) {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
      } while (pfVar20 != pfVar10);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca0f8 + uVar14 + 1);
        pfVar10 = pfVar17;
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
        } while (pfVar17 + -(0x53 - uVar14) != pfVar10);
      }
    }
    else {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca398);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_1 + 0x5f84) != pfVar4);
  pdVar5 = (double *)&DAT_004bce18;
  pdVar7 = (double *)&DAT_004bc8d8;
  pdVar12 = (double *)&DAT_004bc398;
  pdVar15 = (double *)&DAT_004bd358;
  pdVar19 = (double *)&DAT_004bd898;
  pdVar21 = (double *)&DAT_004bddd8;
  pdVar22 = (double *)&DAT_004be318;
  local_110 = (double *)pfVar20;
  do {
    pdVar23 = pdVar12 + 1;
    *(float *)local_110 =
         (float)((double)(float)param_3[0x180] * *pdVar12 +
                 (double)(float)param_3[0x181] * pdVar12[0x54] +
                 (double)(float)param_3[0x182] * *pdVar7 +
                 (double)(float)param_3[0x183] * pdVar7[0x54] +
                 (double)(float)param_3[0x184] * *pdVar5 +
                 (double)(float)param_3[0x185] * pdVar5[0x54] +
                 (double)(float)param_3[0x186] * *pdVar15 +
                 (double)(float)param_3[0x187] * pdVar15[0x54] +
                 (double)(float)param_3[0x188] * *pdVar19 +
                 (double)(float)param_3[0x189] * pdVar19[0x54] +
                 (double)(float)param_3[0x18a] * *pdVar21 +
                 (double)(float)param_3[0x18b] * pdVar21[0x54] +
                 (double)(float)param_3[0x18c] * *pdVar22 +
                 (double)(float)param_3[0x18d] * pdVar22[0x54] +
                 (double)(float)param_3[0x18e] * pdVar12[0x498] +
                 (double)(float)param_3[399] * pdVar12[0x4ec] + (double)*(float *)local_110);
    local_110 = (double *)((int)local_110 + 4);
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar23;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
    pdVar22 = pdVar22 + 1;
  } while (pdVar23 != (double *)&DAT_004bc638);
  pdVar5 = (double *)&DAT_004bf2d8;
  pfVar4 = (float *)local_10c;
  pdVar7 = (double *)&DAT_004bed98;
  do {
    pdVar12 = pdVar7 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x1bc] * *pdVar7 +
                      (double)(float)param_3[0x1bd] * pdVar7[0x54] +
                      (double)(float)param_3[0x1be] * *pdVar5 +
                      (double)(float)param_3[0x1bf] * pdVar5[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar12;
  } while (pdVar12 != (double *)&DAT_004bf038);
  pfVar4 = (float *)(param_3 + 400);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar10 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca398;
    if (uVar14 < 0x54) {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
      } while (pfVar20 != pfVar10);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca398 + uVar14 + 1);
        pfVar10 = pfVar17;
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
        } while (pfVar17 + -(0x53 - uVar14) != pfVar10);
      }
    }
    else {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca638);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x1bc) != pfVar4);
  pdVar5 = (double *)&DAT_004b9ed8;
  pdVar7 = (double *)&DAT_004b9998;
  pdVar12 = (double *)&DAT_004b8f18;
  pdVar15 = (double *)&DAT_004ba418;
  pdVar19 = (double *)&DAT_004ba958;
  pdVar21 = (double *)&DAT_004bae98;
  local_110 = (double *)&DAT_004b9458;
  local_108 = pfVar20;
  do {
    pdVar22 = pdVar12 + 1;
    *local_108 = (float)((double)(float)param_3[0x1c0] * *pdVar12 +
                         (double)(float)param_3[0x1c1] * pdVar12[0x54] +
                         (double)(float)param_3[0x1c2] * *local_110 +
                         (double)(float)param_3[0x1c3] * local_110[0x54] +
                         (double)(float)param_3[0x1c4] * *pdVar7 +
                         (double)(float)param_3[0x1c5] * pdVar7[0x54] +
                         (double)(float)param_3[0x1c6] * *pdVar5 +
                         (double)(float)param_3[0x1c7] * pdVar5[0x54] +
                         (double)(float)param_3[0x1c8] * *pdVar15 +
                         (double)(float)param_3[0x1c9] * pdVar15[0x54] +
                         (double)(float)param_3[0x1ca] * *pdVar19 +
                         (double)(float)param_3[0x1cb] * pdVar19[0x54] +
                         (double)(float)param_3[0x1cc] * *pdVar21 +
                         (double)(float)param_3[0x1cd] * pdVar21[0x54] +
                         (double)(float)param_3[0x1ce] * pdVar12[0x498] +
                         (double)(float)param_3[0x1cf] * pdVar12[0x4ec] + (double)*local_108);
    local_108 = local_108 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar22;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar19 + 1;
    pdVar21 = pdVar21 + 1;
    local_110 = local_110 + 1;
  } while (pdVar22 != (double *)&DAT_004b91b8);
  pdVar5 = (double *)&DAT_004bbe58;
  pdVar7 = (double *)&DAT_004bb918;
  do {
    pdVar12 = pdVar7 + 1;
    *(float *)local_10c =
         (float)((double)(float)param_3[0x1fc] * *pdVar7 +
                 (double)(float)param_3[0x1fd] * pdVar7[0x54] +
                 (double)(float)param_3[0x1fe] * *pdVar5 +
                 (double)(float)param_3[0x1ff] * pdVar5[0x54] + (double)*(float *)local_10c);
    local_10c = (double *)((int)local_10c + 4);
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar12;
  } while (pdVar12 != (double *)&DAT_004bbbb8);
  pfVar4 = (float *)(param_3 + 0x1d0);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar10 = (float *)(param_1 + (uVar14 + 0x1369) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca638;
    if (uVar14 < 0x54) {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
      } while (pfVar20 != pfVar10);
      if (0x53 - uVar14 != 0) {
        pdVar5 = (double *)(&DAT_004ca638 + uVar14 + 1);
        pfVar10 = pfVar17;
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
        } while (pfVar17 + -(0x53 - uVar14) != pfVar10);
      }
    }
    else {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca8d8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x1fc) != pfVar4);
  pfVar4 = pfVar17;
  local_114 = (double *)&DAT_004b8f18;
  local_e4 = (double *)&DAT_004bae98;
  local_dc = (double *)&DAT_004ba958;
  local_d8 = (double *)&DAT_004ba418;
  local_d4 = (double *)&DAT_004b9ed8;
  local_d0 = (double *)&DAT_004b9998;
  local_cc = (double *)&DAT_004b9458;
  do {
    pdVar5 = local_114 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x200] * *local_114 +
                      (double)(float)param_3[0x201] * local_114[0x54] +
                      (double)(float)param_3[0x202] * *local_cc +
                      (double)(float)param_3[0x203] * local_cc[0x54] +
                      (double)(float)param_3[0x204] * *local_d0 +
                      (double)(float)param_3[0x205] * local_d0[0x54] +
                      (double)(float)param_3[0x206] * *local_d4 +
                      (double)(float)param_3[0x207] * local_d4[0x54] +
                      (double)(float)param_3[0x208] * *local_d8 +
                      (double)(float)param_3[0x209] * local_d8[0x54] +
                      (double)(float)param_3[0x20a] * *local_dc +
                      (double)(float)param_3[0x20b] * local_dc[0x54] +
                      (double)(float)param_3[0x20c] * *local_e4 +
                      (double)(float)param_3[0x20d] * local_e4[0x54] +
                      (double)(float)param_3[0x20e] * local_114[0x498] +
                      (double)(float)param_3[0x20f] * local_114[0x4ec] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    local_114 = pdVar5;
    local_e4 = local_e4 + 1;
    local_dc = local_dc + 1;
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
    local_d0 = local_d0 + 1;
    local_cc = local_cc + 1;
  } while (pdVar5 != (double *)&DAT_004b91b8);
  pfVar10 = (float *)(param_1 + 0x5450);
  pfVar4 = pfVar10;
  local_c8 = (double *)&DAT_004bbe58;
  local_c4 = (double *)&DAT_004bb918;
  do {
    pdVar5 = local_c4 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x23c] * *local_c4 +
                      (double)(float)param_3[0x23d] * local_c4[0x54] +
                      (double)(float)param_3[0x23e] * *local_c8 +
                      (double)(float)param_3[0x23f] * local_c8[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    local_c8 = local_c8 + 1;
    local_c4 = pdVar5;
  } while (pdVar5 != (double *)&DAT_004bbbb8);
  pfVar4 = (float *)(param_3 + 0x210);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar18 = (float *)(param_1 + (uVar14 + 0x1469) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca638;
    if (uVar14 < 0x54) {
      do {
        pfVar18 = pfVar18 + -1;
        *pfVar18 = (float)((double)*pfVar18 + dVar32 * *pdVar5);
        pdVar5 = pdVar5 + 1;
      } while (pfVar17 != pfVar18);
      if (0x53 - uVar14 != 0) {
        pfVar18 = (float *)(param_1 + 0x55a0);
        pfVar27 = pfVar18 + -(0x53 - uVar14);
        pdVar5 = (double *)(&DAT_004ca638 + uVar14 + 1);
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar27 != pfVar18);
      }
    }
    else {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca8d8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x23c) != pfVar4);
  pdVar5 = (double *)&DAT_004bce18;
  pdVar7 = (double *)&DAT_004bd358;
  pdVar12 = (double *)&DAT_004bd898;
  pfVar4 = pfVar17;
  pdVar15 = (double *)&DAT_004bc8d8;
  pdVar19 = (double *)&DAT_004bc398;
  pdVar21 = (double *)&DAT_004be318;
  pdVar22 = (double *)&DAT_004bddd8;
  do {
    pdVar23 = pdVar19 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x240] * *pdVar19 +
                      (double)(float)param_3[0x241] * pdVar19[0x54] +
                      (double)(float)param_3[0x242] * *pdVar15 +
                      (double)(float)param_3[0x243] * pdVar15[0x54] +
                      (double)(float)param_3[0x244] * *pdVar5 +
                      (double)(float)param_3[0x245] * pdVar5[0x54] +
                      (double)(float)param_3[0x246] * *pdVar7 +
                      (double)(float)param_3[0x247] * pdVar7[0x54] +
                      (double)(float)param_3[0x248] * *pdVar12 +
                      (double)(float)param_3[0x249] * pdVar12[0x54] +
                      (double)(float)param_3[0x24a] * *pdVar22 +
                      (double)(float)param_3[0x24b] * pdVar22[0x54] +
                      (double)(float)param_3[0x24c] * *pdVar21 +
                      (double)(float)param_3[0x24d] * pdVar21[0x54] +
                      (double)(float)param_3[0x24e] * pdVar19[0x498] +
                      (double)(float)param_3[0x24f] * pdVar19[0x4ec] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar23;
    pdVar21 = pdVar21 + 1;
    pdVar22 = pdVar22 + 1;
  } while (pdVar23 != (double *)&DAT_004bc638);
  pfVar4 = pfVar10;
  pdVar5 = (double *)&DAT_004bed98;
  pdVar7 = (double *)&DAT_004bf2d8;
  do {
    pdVar12 = pdVar5 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x27c] * *pdVar5 +
                      (double)(float)param_3[0x27d] * pdVar5[0x54] +
                      (double)(float)param_3[0x27e] * *pdVar7 +
                      (double)(float)param_3[0x27f] * pdVar7[0x54] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar12;
    pdVar7 = pdVar7 + 1;
  } while (pdVar12 != (double *)&DAT_004bf038);
  pfVar4 = (float *)(param_3 + 0x250);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar18 = (float *)(param_1 + (uVar14 + 0x1469) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca398;
    if (uVar14 < 0x54) {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
      } while (pfVar17 != pfVar18);
      if (0x53 - uVar14 != 0) {
        pfVar18 = (float *)(param_1 + 0x55a0);
        pfVar27 = pfVar18 + -(0x53 - uVar14);
        pdVar5 = (double *)(&DAT_004ca398 + uVar14 + 1);
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar27 != pfVar18);
      }
    }
    else {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca638);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x27c) != pfVar4);
  pdVar5 = (double *)&DAT_004c0298;
  pdVar7 = (double *)&DAT_004c07d8;
  pdVar12 = (double *)&DAT_004c0d18;
  pfVar4 = pfVar17;
  pdVar15 = (double *)&DAT_004bfd58;
  pdVar19 = (double *)&DAT_004bf818;
  pdVar21 = (double *)&DAT_004c1258;
  do {
    pdVar22 = pdVar19 + 1;
    dVar32 = *local_f4;
    local_f4 = local_f4 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x280] * *pdVar19 +
                      (double)(float)param_3[0x281] * pdVar19[0x54] +
                      (double)(float)param_3[0x282] * *pdVar15 +
                      (double)(float)param_3[0x283] * pdVar15[0x54] +
                      (double)(float)param_3[0x284] * *pdVar5 +
                      (double)(float)param_3[0x285] * pdVar5[0x54] +
                      (double)(float)param_3[0x286] * *pdVar7 +
                      (double)(float)param_3[0x287] * pdVar7[0x54] +
                      (double)(float)param_3[0x288] * *pdVar12 +
                      (double)(float)param_3[0x289] * pdVar12[0x54] +
                      (double)(float)param_3[0x28a] * *pdVar21 +
                      (double)(float)param_3[0x28b] * pdVar21[0x54] +
                      (double)(float)param_3[0x28c] * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar22;
    pdVar21 = pdVar21 + 1;
  } while (pdVar22 != (double *)&DAT_004bfab8);
  pfVar4 = pfVar10;
  pdVar5 = (double *)&DAT_004c24b8;
  pdVar7 = (double *)&DAT_004c1f78;
  pdVar12 = (double *)&DAT_004c1a38;
  do {
    pdVar15 = pdVar12 + 1;
    dVar32 = *local_104;
    local_104 = local_104 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x2b9] * *pdVar12 +
                      (double)(float)param_3[0x2ba] * pdVar12[0x54] +
                      (double)(float)param_3[699] * *pdVar7 +
                      (double)(float)param_3[700] * pdVar7[0x54] +
                      (double)(float)param_3[0x2bd] * *pdVar5 +
                      (double)(float)param_3[0x2be] * pdVar5[0x54] +
                      (double)(float)param_3[0x2bf] * dVar32 + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar15;
  } while (pdVar15 != (double *)&DAT_004c1cd8);
  pfVar4 = (float *)(param_3 + 0x28d);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar18 = (float *)(param_1 + (uVar14 + 0x1469) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004ca0f8;
    if (uVar14 < 0x54) {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
      } while (pfVar17 != pfVar18);
      if (0x53 - uVar14 != 0) {
        pfVar18 = (float *)(param_1 + 0x55a0);
        pfVar27 = pfVar18 + -(0x53 - uVar14);
        pdVar5 = (double *)(&DAT_004ca0f8 + uVar14 + 1);
        do {
          pfVar18 = pfVar18 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar18 = (float)((double)*pfVar18 + dVar32 * dVar33);
        } while (pfVar27 != pfVar18);
      }
    }
    else {
      do {
        pfVar18 = pfVar18 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar18 = (float)((double)*pfVar18 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca398);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x2b9) != pfVar4);
  pdVar5 = (double *)&DAT_004c31d8;
  pdVar7 = (double *)&DAT_004c3718;
  pdVar12 = (double *)&DAT_004c3c58;
  pdVar15 = (double *)&DAT_004c4198;
  pfVar4 = pfVar17;
  pdVar19 = (double *)&DAT_004c2c98;
  pdVar21 = (double *)&DAT_004c4c18;
  pdVar22 = (double *)&DAT_004c46d8;
  do {
    pdVar23 = pdVar19 + 1;
    *pfVar4 = (float)((double)(float)param_3[0x2c0] * *pdVar19 +
                      (double)(float)param_3[0x2c1] * pdVar19[0x54] +
                      (double)(float)param_3[0x2c2] * *pdVar5 +
                      (double)(float)param_3[0x2c3] * pdVar5[0x54] +
                      (double)(float)param_3[0x2c4] * *pdVar7 +
                      (double)(float)param_3[0x2c5] * pdVar7[0x54] +
                      (double)(float)param_3[0x2c6] * *pdVar12 +
                      (double)(float)param_3[0x2c7] * pdVar12[0x54] +
                      (double)(float)param_3[0x2c8] * *pdVar15 +
                      (double)(float)param_3[0x2c9] * pdVar15[0x54] +
                      (double)(float)param_3[0x2ca] * *pdVar22 +
                      (double)(float)param_3[0x2cb] * pdVar22[0x54] +
                      (double)(float)param_3[0x2cc] * *pdVar21 +
                      (double)(float)param_3[0x2cd] * pdVar21[0x54] +
                      (double)(float)param_3[0x2ce] * pdVar19[0x498] + (double)*pfVar4);
    pfVar4 = pfVar4 + 1;
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar12 = pdVar12 + 1;
    pdVar15 = pdVar15 + 1;
    pdVar19 = pdVar23;
    pdVar21 = pdVar21 + 1;
    pdVar22 = pdVar22 + 1;
  } while (pdVar23 != (double *)&DAT_004c2f38);
  pdVar5 = (double *)&DAT_004c53f8;
  pdVar7 = (double *)&DAT_004c5938;
  do {
    pdVar12 = pdVar5 + 1;
    dVar32 = *pdVar6;
    pdVar6 = pdVar6 + 1;
    *pfVar10 = (float)((double)(float)param_3[0x2fb] * *pdVar5 +
                       (double)(float)param_3[0x2fc] * pdVar5[0x54] +
                       (double)(float)param_3[0x2fd] * *pdVar7 +
                       (double)(float)param_3[0x2fe] * pdVar7[0x54] +
                       (double)(float)param_3[0x2ff] * dVar32 + (double)*pfVar10);
    pfVar10 = pfVar10 + 1;
    pdVar5 = pdVar12;
    pdVar7 = pdVar7 + 1;
  } while (pdVar12 != (double *)&DAT_004c5698);
  pfVar4 = (float *)(param_3 + 0x2cf);
  uVar14 = 0x53;
  do {
    fVar31 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    uVar14 = uVar14 & 0xff;
    pfVar10 = (float *)(param_1 + (uVar14 + 0x1469) * 4);
    dVar32 = (double)fVar31;
    pdVar5 = (double *)&DAT_004c9e58;
    if (uVar14 < 0x54) {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
      } while (pfVar17 != pfVar10);
      if (0x53 - uVar14 != 0) {
        pfVar10 = (float *)(param_1 + 0x55a0);
        pfVar18 = pfVar10 + -(0x53 - uVar14);
        pdVar5 = (double *)(&DAT_004c9e58 + uVar14 + 1);
        do {
          pfVar10 = pfVar10 + -1;
          dVar33 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar10 = (float)((double)*pfVar10 + dVar32 * dVar33);
        } while (pfVar18 != pfVar10);
      }
    }
    else {
      do {
        pfVar10 = pfVar10 + -1;
        dVar33 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        *pfVar10 = (float)((double)*pfVar10 + dVar33 * dVar32);
      } while (pdVar5 != (double *)&DAT_004ca0f8);
    }
    uVar14 = uVar14 + 4;
  } while ((float *)(param_3 + 0x2fb) != pfVar4);
  FUN_002a0c8c(param_1,param_3,__s,__s_00);
  return;
}
