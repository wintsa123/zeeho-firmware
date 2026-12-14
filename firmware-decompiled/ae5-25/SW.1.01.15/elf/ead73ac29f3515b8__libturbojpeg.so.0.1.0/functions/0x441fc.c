// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_0003be14、FUN_0004e488、SBORROW4、FloatVectorNeg，操作全局量 LAB_0004473a、LAB_000447c4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000441fc
// 地址：0x441fc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000441fc(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int *piVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  int iVar19;
  uint uVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  int iVar23;
  int iVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  int *piVar34;
  undefined2 *puVar35;
  int iVar36;
  int iVar37;
  undefined4 *puVar38;
  uint uVar39;
  int iVar40;
  undefined2 *puVar41;
  int iVar42;
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  undefined1 (*pauVar45) [16];
  undefined1 (*pauVar46) [16];
  undefined1 (*pauVar47) [16];
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  undefined1 (*pauVar50) [16];
  undefined1 (*pauVar51) [16];
  undefined1 (*pauVar52) [16];
  undefined1 (*pauVar53) [16];
  undefined1 (*pauVar54) [16];
  undefined1 (*pauVar55) [16];
  undefined1 (*pauVar56) [16];
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [16];
  int *piVar59;
  undefined2 *puVar60;
  undefined4 *puVar61;
  undefined4 *puVar62;
  undefined4 *puVar63;
  int iVar64;
  bool bVar65;
  bool bVar66;
  char cVar67;
  longlong lVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 in_q5 [16];
  undefined1 auVar74 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 in_q11 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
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
  undefined1 in_q13 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 in_q15 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined4 local_518 [3];
  int local_50c;
  uint local_508;
  undefined4 *local_504;
  undefined4 *local_500;
  undefined4 *local_4fc;
  uint local_4f8;
  uint local_4f4;
  uint local_4f0;
  uint local_4ec;
  undefined2 *local_4e8;
  undefined4 uStack_4e4;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  uint local_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  uint local_4c8;
  undefined4 uStack_4c4;
  undefined8 local_4c0;
  uint local_4b8;
  undefined4 uStack_4b4;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  uint local_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  int local_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  uint local_488;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  uint local_478;
  undefined4 uStack_474;
  undefined4 local_470;
  undefined4 uStack_46c;
  uint local_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  int local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  int local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 uStack_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 local_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 *local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_54 = in_q5._0_8_;
  uStack_4c = in_q5._8_8_;
  uStack_44 = in_q6._0_8_;
  uStack_3c = in_q6._8_8_;
  uStack_34 = in_q7._0_8_;
  uStack_2c = in_q7._8_8_;
  puVar62 = local_518;
  puVar63 = local_518;
  puVar61 = local_518;
  local_508 = param_4[0xf];
  local_50c = param_2;
  local_504 = param_3;
  switch(*param_4) {
  case 0:
    local_4f8 = param_4[0x12];
    local_4fc = (undefined4 *)param_4[0x13];
    if (((local_4f8 != 0) || (local_4fc != (undefined4 *)0x0)) &&
       (iVar19 = *(int *)(param_2 + 0x3c), 0 < iVar19)) {
      iVar42 = 0;
      local_4f4 = *param_4;
      do {
        iVar24 = iVar42 * 0x54 + *(int *)(param_2 + 0x44);
        iVar23 = *(int *)(iVar24 + 0xc);
        local_50c = (int)local_4fc * iVar23;
        if (*(int *)(iVar24 + 0x20) != 0) {
          local_500 = (undefined4 *)(*(int *)(iVar24 + 8) * local_4f8 * 0x80);
          uVar39 = local_4f4;
          do {
            local_518[0] = 1;
            iVar19 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,*(undefined4 *)(local_508 + iVar42 * 4),uVar39,iVar23);
            local_518[0] = 0;
            iVar40 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,local_504[iVar42],local_50c + uVar39,
                                *(undefined4 *)(iVar24 + 0xc));
            iVar23 = *(int *)(iVar24 + 0xc);
            if (0 < iVar23) {
              piVar5 = (int *)(iVar40 + -4);
              puVar38 = (undefined4 *)(iVar19 + -4);
              iVar19 = 0;
              do {
                piVar5 = piVar5 + 1;
                iVar19 = iVar19 + 1;
                puVar38 = puVar38 + 1;
                FUN_0003be14(*piVar5 + (int)local_500,*puVar38,*(undefined4 *)(iVar24 + 0x1c));
                iVar23 = *(int *)(iVar24 + 0xc);
              } while (iVar19 < iVar23);
            }
            uVar39 = uVar39 + iVar23;
          } while (uVar39 < *(uint *)(iVar24 + 0x20));
          iVar19 = *(int *)(param_2 + 0x3c);
        }
        iVar42 = iVar42 + 1;
      } while (iVar42 < iVar19);
    }
    break;
  case 1:
    local_4c8 = param_4[0x13];
    if ((local_4c8 == 0) && (uVar39 = param_4[5], uVar39 == 0)) {
      local_4e8 = (undefined2 *)param_4[0x12];
      local_4d8 = FUN_0004e488(*(undefined4 *)(param_1 + 0x70),*(int *)(param_2 + 0xe8) << 3);
      iVar19 = *(int *)(param_2 + 0x3c);
      if (0 < iVar19) {
        local_4ec = uVar39;
        do {
          iVar40 = *(int *)((int)puVar63 + 0x2c) * 0x54 +
                   *(int *)(*(int *)((int)puVar63 + 0xc) + 0x44);
          iVar23 = *(int *)(iVar40 + 0x20);
          iVar42 = *(int *)(iVar40 + 8) * *(int *)((int)puVar63 + 0x40);
          iVar24 = *(int *)(iVar40 + 8) * *(int *)((int)puVar63 + 0x30);
          *(int *)((int)puVar63 + 0x18) = iVar42;
          *(int *)((int)puVar63 + 0x1c) = iVar24;
          if (iVar23 != 0) {
            iVar19 = *(int *)(iVar40 + 0xc);
            uVar39 = 0;
            iVar23 = (iVar42 + 0x1ffffff) * 0x80;
            *(int *)((int)puVar63 + 0x24) = iVar24 * 0x80;
            *(int *)((int)puVar63 + 0x28) = iVar23 + 0x20;
            *(uint *)((int)puVar63 + 0x20) = ((iVar42 - 1U >> 1) + 1) * 0x80;
            do {
              iVar42 = *(int *)(param_1 + 4);
              *puVar63 = 1;
              piVar5 = (int *)(**(code **)(iVar42 + 0x20))
                                        (param_1,*(undefined4 *)puVar63[5],uVar39,iVar19);
              iVar19 = *(int *)(iVar40 + 0xc);
              if (0 < iVar19) {
                puVar63[4] = uVar39;
                iVar42 = 0;
                do {
                  if (*(int *)((int)puVar63 + 0x18) != 0) {
                    iVar24 = 0;
                    puVar22 = (undefined2 *)(*piVar5 + iVar23);
                    iVar14 = *piVar5 + 4;
                    do {
                      iVar64 = iVar24 + 0x20;
                      iVar36 = iVar23 - iVar24;
                      puVar21 = (undefined2 *)(iVar14 + -4);
                      iVar13 = *(int *)((int)puVar63 + 0x28) - iVar24;
                      bVar66 = SBORROW4(iVar13,iVar24);
                      iVar37 = iVar13 - iVar24;
                      bVar65 = iVar13 == iVar24;
                      if (iVar24 < iVar13) {
                        bVar66 = SBORROW4(iVar64,iVar36);
                        iVar37 = iVar64 - iVar36;
                        bVar65 = iVar64 == iVar36;
                      }
                      if (bVar65 || iVar37 < 0 != bVar66) {
                        puVar17 = (undefined2 *)0x3c0;
                        puVar12 = (undefined2 *)0x3d0;
                        lVar68 = 4;
                        puVar35 = puVar21;
                        while( true ) {
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar12 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        puVar17 = (undefined2 *)0x3c8;
                        puVar12 = (undefined2 *)0x3d8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar12 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        puVar11 = (undefined2 *)(iVar14 + 0x1c);
                        puVar10 = puVar22 + 0x20;
                        puVar17 = (undefined2 *)0x3e0;
                        puVar12 = (undefined2 *)0x3f0;
                        lVar68 = 4;
                        puVar35 = puVar22;
                        puVar41 = puVar22;
                        while( true ) {
                          *puVar17 = *puVar41;
                          puVar41 = puVar41 + 1;
                          *puVar12 = *puVar41;
                          puVar41 = puVar41 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        puVar17 = (undefined2 *)0x3e8;
                        puVar12 = (undefined2 *)0x3f8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar17 = *puVar41;
                          puVar41 = puVar41 + 1;
                          *puVar12 = *puVar41;
                          puVar41 = puVar41 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        FloatVectorNeg(in_q13,1,2);
                        FloatVectorNeg(in_q15,1,2);
                        puVar17 = (undefined2 *)0x3a0;
                        puVar12 = (undefined2 *)0x3b0;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar17;
                          puVar21[1] = *puVar12;
                          puVar21 = puVar21 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        puVar17 = (undefined2 *)0x3a8;
                        puVar12 = (undefined2 *)0x3b8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar17;
                          puVar21[1] = *puVar12;
                          puVar21 = puVar21 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar17 = puVar17 + 1;
                          puVar12 = puVar12 + 1;
                        }
                        puVar41 = (undefined2 *)(iVar14 + 0x3c);
                        puVar21 = (undefined2 *)0x380;
                        puVar17 = (undefined2 *)0x390;
                        lVar68 = 4;
                        puVar12 = puVar35;
                        while( true ) {
                          *puVar12 = *puVar21;
                          puVar12[1] = *puVar17;
                          puVar12 = puVar12 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x388;
                        puVar17 = (undefined2 *)0x398;
                        lVar68 = 4;
                        while( true ) {
                          *puVar12 = *puVar21;
                          puVar12[1] = *puVar17;
                          puVar12 = puVar12 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar35 = puVar35 + 0x10;
                        puVar21 = (undefined2 *)0x3e0;
                        puVar17 = (undefined2 *)0x3f0;
                        lVar68 = 4;
                        puVar12 = puVar35;
                        while( true ) {
                          *puVar21 = *puVar12;
                          puVar12 = puVar12 + 1;
                          *puVar17 = *puVar12;
                          puVar12 = puVar12 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3e8;
                        puVar17 = (undefined2 *)0x3f8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar12;
                          puVar12 = puVar12 + 1;
                          *puVar17 = *puVar12;
                          puVar12 = puVar12 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c0;
                        puVar17 = (undefined2 *)0x3d0;
                        lVar68 = 4;
                        puVar12 = puVar11;
                        while( true ) {
                          *puVar21 = *puVar12;
                          puVar12 = puVar12 + 1;
                          *puVar17 = *puVar12;
                          puVar12 = puVar12 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c8;
                        puVar17 = (undefined2 *)0x3d8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar12;
                          puVar12 = puVar12 + 1;
                          *puVar17 = *puVar12;
                          puVar12 = puVar12 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        FloatVectorNeg(in_q15,1,2);
                        FloatVectorNeg(in_q13,1,2);
                        puVar21 = (undefined2 *)0x3a0;
                        puVar17 = (undefined2 *)0x3b0;
                        lVar68 = 4;
                        while( true ) {
                          *puVar11 = *puVar21;
                          puVar11[1] = *puVar17;
                          puVar11 = puVar11 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3a8;
                        puVar17 = (undefined2 *)0x3b8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar11 = *puVar21;
                          puVar11[1] = *puVar17;
                          puVar11 = puVar11 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar12 = puVar22 + 0x30;
                        puVar21 = (undefined2 *)0x380;
                        puVar17 = (undefined2 *)0x390;
                        lVar68 = 4;
                        while( true ) {
                          *puVar35 = *puVar21;
                          puVar35[1] = *puVar17;
                          puVar35 = puVar35 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x388;
                        puVar17 = (undefined2 *)0x398;
                        lVar68 = 4;
                        while( true ) {
                          *puVar35 = *puVar21;
                          puVar35[1] = *puVar17;
                          puVar35 = puVar35 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar11 = (undefined2 *)(iVar14 + 0x5c);
                        puVar21 = (undefined2 *)0x3e0;
                        puVar17 = (undefined2 *)0x3f0;
                        lVar68 = 4;
                        puVar35 = puVar10;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3e8;
                        puVar17 = (undefined2 *)0x3f8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c0;
                        puVar17 = (undefined2 *)0x3d0;
                        lVar68 = 4;
                        puVar35 = puVar41;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c8;
                        puVar17 = (undefined2 *)0x3d8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        FloatVectorNeg(in_q15,1,2);
                        FloatVectorNeg(in_q13,1,2);
                        puVar21 = (undefined2 *)0x3a0;
                        puVar17 = (undefined2 *)0x3b0;
                        lVar68 = 4;
                        while( true ) {
                          *puVar41 = *puVar21;
                          puVar41[1] = *puVar17;
                          puVar41 = puVar41 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3a8;
                        puVar17 = (undefined2 *)0x3b8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar41 = *puVar21;
                          puVar41[1] = *puVar17;
                          puVar41 = puVar41 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x380;
                        puVar17 = (undefined2 *)0x390;
                        lVar68 = 4;
                        while( true ) {
                          *puVar10 = *puVar21;
                          puVar10[1] = *puVar17;
                          puVar10 = puVar10 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x388;
                        puVar17 = (undefined2 *)0x398;
                        lVar68 = 4;
                        while( true ) {
                          *puVar10 = *puVar21;
                          puVar10[1] = *puVar17;
                          puVar10 = puVar10 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3e0;
                        puVar17 = (undefined2 *)0x3f0;
                        lVar68 = 4;
                        puVar35 = puVar12;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3e8;
                        puVar17 = (undefined2 *)0x3f8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c0;
                        puVar17 = (undefined2 *)0x3d0;
                        lVar68 = 4;
                        puVar35 = puVar11;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3c8;
                        puVar17 = (undefined2 *)0x3d8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar21 = *puVar35;
                          puVar35 = puVar35 + 1;
                          *puVar17 = *puVar35;
                          puVar35 = puVar35 + 1;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        FloatVectorNeg(in_q15,1,2);
                        FloatVectorNeg(in_q13,1,2);
                        puVar21 = (undefined2 *)0x3a0;
                        puVar17 = (undefined2 *)0x3b0;
                        lVar68 = 4;
                        while( true ) {
                          *puVar11 = *puVar21;
                          puVar11[1] = *puVar17;
                          puVar11 = puVar11 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x3a8;
                        puVar17 = (undefined2 *)0x3b8;
                        lVar68 = 4;
                        while( true ) {
                          *puVar11 = *puVar21;
                          puVar11[1] = *puVar17;
                          puVar11 = puVar11 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x380;
                        puVar17 = (undefined2 *)0x390;
                        lVar68 = 4;
                        while( true ) {
                          *puVar12 = *puVar21;
                          puVar12[1] = *puVar17;
                          puVar12 = puVar12 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                        puVar21 = (undefined2 *)0x388;
                        puVar17 = (undefined2 *)0x398;
                        lVar68 = 4;
                        while( true ) {
                          *puVar12 = *puVar21;
                          puVar12[1] = *puVar17;
                          puVar12 = puVar12 + 2;
                          lVar68 = lVar68 + -1;
                          if (lVar68 == 0) break;
                          puVar21 = puVar21 + 1;
                          puVar17 = puVar17 + 1;
                        }
                      }
                      else {
                        puVar21 = puVar22 + 2;
                        iVar37 = iVar14;
                        do {
                          puVar17 = puVar21 + 2;
                          uVar2 = *(undefined2 *)(iVar37 + -4);
                          *(undefined2 *)(iVar37 + -4) = puVar21[-2];
                          puVar21[-2] = uVar2;
                          sVar3 = *(short *)(iVar37 + -2);
                          *(undefined2 *)(iVar37 + -2) = -puVar21[-1];
                          puVar21[-1] = -sVar3;
                          puVar21 = puVar17;
                          iVar37 = iVar37 + 4;
                        } while (puVar22 + 0x42 != puVar17);
                      }
                      iVar24 = iVar24 + 0x80;
                      puVar22 = puVar22 + -0x40;
                      iVar14 = iVar14 + 0x80;
                    } while (iVar24 != *(int *)((int)puVar63 + 0x20));
                  }
                  if ((*(int *)((int)puVar63 + 0x1c) != 0) && (*(int *)(iVar40 + 0x1c) != 0)) {
                    iVar19 = *(int *)((int)puVar63 + 0x24);
                    uVar39 = 0;
                    do {
                      FUN_0003be14(*piVar5 + iVar19,*piVar5 + uVar39 * 0x80,1);
                      uVar39 = uVar39 + 1;
                      iVar19 = iVar19 + 0x80;
                    } while (uVar39 < *(uint *)(iVar40 + 0x1c));
                    iVar19 = *(int *)(iVar40 + 0xc);
                  }
                  iVar42 = iVar42 + 1;
                  piVar5 = piVar5 + 1;
                } while (iVar42 < iVar19);
                uVar39 = *(uint *)((int)puVar63 + 0x10);
              }
              uVar39 = uVar39 + iVar19;
            } while (uVar39 < *(uint *)(iVar40 + 0x20));
            iVar19 = *(int *)(*(int *)((int)puVar63 + 0xc) + 0x3c);
          }
          iVar42 = *(int *)((int)puVar63 + 0x2c);
          *(int *)((int)puVar63 + 0x2c) = iVar42 + 1;
          *(int *)((int)puVar63 + 0x14) = *(int *)((int)puVar63 + 0x14) + 4;
        } while (iVar42 + 1 < iVar19);
      }
    }
    else {
      local_4b8 = param_4[0x12];
      local_4a8 = FUN_0004e488(*(undefined4 *)(param_1 + 0x70),*(int *)(param_2 + 0xe8) << 3);
      iVar19 = *(int *)(param_2 + 0x3c);
      if (0 < iVar19) {
        local_500 = (undefined4 *)0x0;
        do {
          iVar14 = *(int *)((int)puVar61 + 0x18) * 0x54 +
                   *(int *)(*(int *)((int)puVar61 + 0xc) + 0x44);
          iVar24 = *(int *)(iVar14 + 0xc);
          iVar42 = *(int *)(iVar14 + 0x20);
          iVar40 = *(int *)(iVar14 + 8) * *(int *)((int)puVar61 + 0x70);
          iVar23 = *(int *)(iVar14 + 8) * *(int *)((int)puVar61 + 0x60);
          *(int *)((int)puVar61 + 0x24) = iVar40;
          *(int *)((int)puVar61 + 0x28) = iVar23;
          *(int *)((int)puVar61 + 0x2c) = *(int *)((int)puVar61 + 0x50) * iVar24;
          if (iVar42 != 0) {
            uVar39 = 0;
            *(int *)((int)puVar61 + 0x30) = iVar40 * 0x40;
            *(int *)((int)puVar61 + 0x40) = ((iVar40 + 0x1ffffff) - iVar23) * 0x80;
            do {
              iVar19 = *(int *)(param_1 + 4);
              uVar16 = *(undefined4 *)(puVar61[4] + puVar61[6] * 4);
              *puVar61 = 1;
              iVar19 = (**(code **)(iVar19 + 0x20))(param_1,uVar16,uVar39);
              uVar16 = *(undefined4 *)(iVar14 + 0xc);
              iVar42 = *(int *)(param_1 + 4);
              *puVar61 = 0;
              iVar42 = (**(code **)(iVar42 + 0x20))
                                 (param_1,*(undefined4 *)(puVar61[5] + puVar61[6] * 4),
                                  puVar61[0xb] + uVar39,uVar16);
              iVar23 = *(int *)(iVar14 + 0xc);
              if (0 < iVar23) {
                uVar20 = *(uint *)(iVar14 + 0x1c);
                iVar24 = 0;
                puVar61[7] = iVar19 + -4;
                puVar61[8] = iVar42 + -4;
                do {
                  puVar22 = *(undefined2 **)(*(int *)((int)puVar61 + 0x1c) + 4);
                  *(undefined4 **)((int)puVar61 + 0x1c) =
                       (undefined4 *)(*(int *)((int)puVar61 + 0x1c) + 4);
                  iVar19 = *(int *)(*(int *)((int)puVar61 + 0x20) + 4);
                  *(int **)((int)puVar61 + 0x20) = (int *)(*(int *)((int)puVar61 + 0x20) + 4);
                  if (uVar20 != 0) {
                    uVar9 = 0;
                    puVar21 = (undefined2 *)(iVar19 + *(int *)((int)puVar61 + 0x40));
                    iVar19 = (iVar19 + *(int *)((int)puVar61 + 0x30)) * 2 + -0x80;
                    do {
                      while (*(uint *)((int)puVar61 + 0x24) <= *(int *)((int)puVar61 + 0x28) + uVar9
                            ) {
                        FUN_0003be14(iVar19 - (int)puVar21,puVar22,1);
                        uVar20 = *(uint *)(iVar14 + 0x1c);
LAB_0004473a:
                        uVar9 = uVar9 + 1;
                        puVar22 = puVar22 + 0x40;
                        puVar21 = puVar21 + -0x40;
                        if (uVar20 <= uVar9) goto LAB_000447c4;
                      }
                      puVar17 = puVar21 + 0x10;
                      puVar12 = puVar22 + 0x10;
                      bVar66 = puVar22 <= puVar17;
                      bVar65 = puVar17 == puVar22;
                      if (bVar66 && !bVar65) {
                        bVar66 = puVar21 <= puVar12;
                        bVar65 = puVar12 == puVar21;
                      }
                      if (bVar66 && !bVar65) {
                        puVar12 = puVar22 + 2;
                        puVar17 = puVar21;
                        do {
                          puVar35 = puVar12 + 2;
                          puVar12[-2] = *puVar17;
                          puVar12[-1] = -puVar17[1];
                          puVar12 = puVar35;
                          puVar17 = puVar17 + 2;
                        } while (puVar35 != puVar22 + 0x42);
                        goto LAB_0004473a;
                      }
                      puVar35 = (undefined2 *)0x3a0;
                      puVar41 = (undefined2 *)0x3b0;
                      lVar68 = 4;
                      puVar11 = puVar21;
                      while( true ) {
                        *puVar35 = *puVar11;
                        puVar11 = puVar11 + 1;
                        *puVar41 = *puVar11;
                        puVar11 = puVar11 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar35 = (undefined2 *)0x3a8;
                      puVar41 = (undefined2 *)0x3b8;
                      lVar68 = 4;
                      while( true ) {
                        *puVar35 = *puVar11;
                        puVar11 = puVar11 + 1;
                        *puVar41 = *puVar11;
                        puVar11 = puVar11 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar60 = puVar21 + 0x20;
                      puVar10 = puVar22 + 0x20;
                      puVar18 = puVar21 + 0x30;
                      uVar9 = uVar9 + 1;
                      FloatVectorNeg(in_q11,1,2);
                      cVar67 = uVar20 <= uVar9;
                      puVar21 = puVar21 + -0x40;
                      puVar35 = (undefined2 *)0x380;
                      puVar41 = (undefined2 *)0x390;
                      lVar68 = 4;
                      puVar11 = puVar22;
                      while( true ) {
                        *puVar11 = *puVar35;
                        puVar11[1] = *puVar41;
                        puVar11 = puVar11 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar35 = (undefined2 *)0x388;
                      puVar41 = (undefined2 *)0x398;
                      lVar68 = 4;
                      while( true ) {
                        *puVar11 = *puVar35;
                        puVar11[1] = *puVar41;
                        puVar11 = puVar11 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar35 = (undefined2 *)0x3a0;
                      puVar41 = (undefined2 *)0x3b0;
                      lVar68 = 4;
                      while( true ) {
                        *puVar35 = *puVar17;
                        puVar17 = puVar17 + 1;
                        *puVar41 = *puVar17;
                        puVar17 = puVar17 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar35 = (undefined2 *)0x3a8;
                      puVar41 = (undefined2 *)0x3b8;
                      lVar68 = 4;
                      while( true ) {
                        *puVar35 = *puVar17;
                        puVar17 = puVar17 + 1;
                        *puVar41 = *puVar17;
                        puVar17 = puVar17 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar35 = puVar35 + 1;
                        puVar41 = puVar41 + 1;
                      }
                      puVar41 = puVar22 + 0x30;
                      puVar22 = puVar22 + 0x40;
                      FloatVectorNeg(in_q11,1,2);
                      puVar17 = (undefined2 *)0x380;
                      puVar35 = (undefined2 *)0x390;
                      lVar68 = 4;
                      while( true ) {
                        *puVar12 = *puVar17;
                        puVar12[1] = *puVar35;
                        puVar12 = puVar12 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar35 = puVar35 + 1;
                      }
                      puVar17 = (undefined2 *)0x388;
                      puVar35 = (undefined2 *)0x398;
                      lVar68 = 4;
                      while( true ) {
                        *puVar12 = *puVar17;
                        puVar12[1] = *puVar35;
                        puVar12 = puVar12 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar35 = puVar35 + 1;
                      }
                      puVar17 = (undefined2 *)0x3a0;
                      puVar12 = (undefined2 *)0x3b0;
                      lVar68 = 4;
                      while( true ) {
                        *puVar17 = *puVar60;
                        puVar60 = puVar60 + 1;
                        *puVar12 = *puVar60;
                        puVar60 = puVar60 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      puVar17 = (undefined2 *)0x3a8;
                      puVar12 = (undefined2 *)0x3b8;
                      lVar68 = 4;
                      while( true ) {
                        *puVar17 = *puVar60;
                        puVar60 = puVar60 + 1;
                        *puVar12 = *puVar60;
                        puVar60 = puVar60 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      FloatVectorNeg(in_q11,1,2);
                      puVar17 = (undefined2 *)0x380;
                      puVar12 = (undefined2 *)0x390;
                      lVar68 = 4;
                      while( true ) {
                        *puVar10 = *puVar17;
                        puVar10[1] = *puVar12;
                        puVar10 = puVar10 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      puVar17 = (undefined2 *)0x388;
                      puVar12 = (undefined2 *)0x398;
                      lVar68 = 4;
                      while( true ) {
                        *puVar10 = *puVar17;
                        puVar10[1] = *puVar12;
                        puVar10 = puVar10 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      puVar17 = (undefined2 *)0x3a0;
                      puVar12 = (undefined2 *)0x3b0;
                      lVar68 = 4;
                      while( true ) {
                        *puVar17 = *puVar18;
                        puVar18 = puVar18 + 1;
                        *puVar12 = *puVar18;
                        puVar18 = puVar18 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      puVar17 = (undefined2 *)0x3a8;
                      puVar12 = (undefined2 *)0x3b8;
                      lVar68 = 4;
                      while( true ) {
                        *puVar17 = *puVar18;
                        puVar18 = puVar18 + 1;
                        *puVar12 = *puVar18;
                        puVar18 = puVar18 + 1;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      FloatVectorNeg(in_q11,1,2);
                      puVar17 = (undefined2 *)0x380;
                      puVar12 = (undefined2 *)0x390;
                      lVar68 = 4;
                      while( true ) {
                        *puVar41 = *puVar17;
                        puVar41[1] = *puVar12;
                        puVar41 = puVar41 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                      puVar17 = (undefined2 *)0x388;
                      puVar12 = (undefined2 *)0x398;
                      lVar68 = 4;
                      while( true ) {
                        *puVar41 = *puVar17;
                        puVar41[1] = *puVar12;
                        puVar41 = puVar41 + 2;
                        lVar68 = lVar68 + -1;
                        if (lVar68 == 0) break;
                        puVar17 = puVar17 + 1;
                        puVar12 = puVar12 + 1;
                      }
                    } while (cVar67 == '\0');
LAB_000447c4:
                    iVar23 = *(int *)(iVar14 + 0xc);
                  }
                  iVar24 = iVar24 + 1;
                } while (iVar24 < iVar23);
              }
              uVar39 = uVar39 + iVar23;
            } while (uVar39 < *(uint *)(iVar14 + 0x20));
            iVar19 = *(int *)(*(int *)((int)puVar61 + 0xc) + 0x3c);
          }
          iVar42 = *(int *)((int)puVar61 + 0x18);
          *(int *)((int)puVar61 + 0x18) = iVar42 + 1;
        } while (iVar42 + 1 < iVar19);
      }
    }
    break;
  case 2:
    local_74 = param_4[0x12];
    local_70 = param_4[0x13];
    local_6c = FUN_0004e488(*(undefined4 *)(param_1 + 0x74),*(int *)(param_2 + 0xec) << 3);
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_4fc = local_504;
      local_4f8 = 0;
      do {
        iVar23 = local_4f8 * 0x54 + *(int *)(local_50c + 0x44);
        iVar42 = *(int *)(iVar23 + 0xc);
        local_4f0 = iVar42 * local_6c;
        local_7c = iVar42 * local_70;
        local_80 = *(int *)(iVar23 + 8) * local_74;
        if (*(int *)(iVar23 + 0x20) != 0) {
          local_4ec = local_80 * 0x80;
          local_78 = local_4ec + 0x400;
          local_504 = (undefined4 *)0x0;
          do {
            iVar19 = local_7c;
            puVar38 = local_504;
            local_518[0] = 1;
            uVar39 = local_7c + (int)local_504;
            local_4f4 = uVar39;
            puVar6 = (undefined4 *)
                     (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,*(undefined4 *)(local_508 + local_4f8 * 4),local_504,iVar42)
            ;
            if (uVar39 < local_4f0) {
              local_518[0] = 0;
              local_500 = (undefined4 *)
                          (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                    (param_1,*local_4fc,
                                     ((local_4f0 - *(int *)(iVar23 + 0xc)) - iVar19) - (int)puVar38)
              ;
            }
            else {
              local_518[0] = 0;
              local_500 = (undefined4 *)
                          (**(code **)(*(int *)(param_1 + 4) + 0x20))(param_1,*local_4fc,local_4f4);
            }
            iVar42 = *(int *)(iVar23 + 0xc);
            uVar16 = local_400;
            uVar4 = uStack_3fc;
            if (0 < iVar42) {
              iVar19 = 0;
              do {
                while (uStack_3fc = uVar4, local_400 = uVar16, local_4f0 <= local_4f4) {
                  FUN_0003be14(*(int *)((int)local_500 + iVar19 * 4) + local_4ec,*puVar6,
                               *(undefined4 *)(iVar23 + 0x1c));
                  iVar42 = *(int *)(iVar23 + 0xc);
                  uVar16 = local_400;
                  uVar4 = uStack_3fc;
LAB_00044a1a:
                  uStack_3fc = uVar4;
                  local_400 = uVar16;
                  iVar19 = iVar19 + 1;
                  puVar6 = puVar6 + 1;
                  uVar16 = local_400;
                  uVar4 = uStack_3fc;
                  if (iVar42 <= iVar19) goto LAB_0004819a;
                }
                uVar39 = *(uint *)(iVar23 + 0x1c);
                puVar38 = (undefined4 *)*puVar6;
                iVar24 = *(int *)((int)local_500 + ((iVar42 - iVar19) + 0x3fffffff) * 4);
                uVar16 = local_400;
                uVar4 = uStack_3fc;
                if (uVar39 == 0) goto LAB_00044a1a;
                puVar15 = (undefined4 *)(iVar24 + local_4ec);
                if (uVar39 - 1 < 7 ||
                    puVar38 < (undefined4 *)(iVar24 + local_78) && puVar15 < puVar38 + 0x100) {
                  puVar7 = puVar38;
                  do {
                    puVar8 = puVar7 + 0x20;
                    *(undefined2 *)puVar7 = *(undefined2 *)puVar15;
                    *(undefined2 *)((int)puVar7 + 2) = *(undefined2 *)((int)puVar15 + 2);
                    *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar15 + 1);
                    *(undefined2 *)((int)puVar7 + 6) = *(undefined2 *)((int)puVar15 + 6);
                    *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar15 + 2);
                    *(undefined2 *)((int)puVar7 + 10) = *(undefined2 *)((int)puVar15 + 10);
                    *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar15 + 3);
                    *(undefined2 *)((int)puVar7 + 0xe) = *(undefined2 *)((int)puVar15 + 0xe);
                    *(short *)(puVar7 + 4) = -*(short *)(puVar15 + 4);
                    *(short *)((int)puVar7 + 0x12) = -*(short *)((int)puVar15 + 0x12);
                    *(short *)(puVar7 + 5) = -*(short *)(puVar15 + 5);
                    *(short *)((int)puVar7 + 0x16) = -*(short *)((int)puVar15 + 0x16);
                    *(short *)(puVar7 + 6) = -*(short *)(puVar15 + 6);
                    *(short *)((int)puVar7 + 0x1a) = -*(short *)((int)puVar15 + 0x1a);
                    *(short *)(puVar7 + 7) = -*(short *)(puVar15 + 7);
                    *(short *)((int)puVar7 + 0x1e) = -*(short *)((int)puVar15 + 0x1e);
                    *(undefined2 *)(puVar7 + 8) = *(undefined2 *)(puVar15 + 8);
                    *(undefined2 *)((int)puVar7 + 0x22) = *(undefined2 *)((int)puVar15 + 0x22);
                    *(undefined2 *)(puVar7 + 9) = *(undefined2 *)(puVar15 + 9);
                    *(undefined2 *)((int)puVar7 + 0x26) = *(undefined2 *)((int)puVar15 + 0x26);
                    *(undefined2 *)(puVar7 + 10) = *(undefined2 *)(puVar15 + 10);
                    *(undefined2 *)((int)puVar7 + 0x2a) = *(undefined2 *)((int)puVar15 + 0x2a);
                    *(undefined2 *)(puVar7 + 0xb) = *(undefined2 *)(puVar15 + 0xb);
                    *(undefined2 *)((int)puVar7 + 0x2e) = *(undefined2 *)((int)puVar15 + 0x2e);
                    *(short *)(puVar7 + 0xc) = -*(short *)(puVar15 + 0xc);
                    *(short *)((int)puVar7 + 0x32) = -*(short *)((int)puVar15 + 0x32);
                    *(short *)(puVar7 + 0xd) = -*(short *)(puVar15 + 0xd);
                    *(short *)((int)puVar7 + 0x36) = -*(short *)((int)puVar15 + 0x36);
                    *(short *)(puVar7 + 0xe) = -*(short *)(puVar15 + 0xe);
                    *(short *)((int)puVar7 + 0x3a) = -*(short *)((int)puVar15 + 0x3a);
                    *(short *)(puVar7 + 0xf) = -*(short *)(puVar15 + 0xf);
                    *(short *)((int)puVar7 + 0x3e) = -*(short *)((int)puVar15 + 0x3e);
                    *(undefined2 *)(puVar7 + 0x10) = *(undefined2 *)(puVar15 + 0x10);
                    *(undefined2 *)((int)puVar7 + 0x42) = *(undefined2 *)((int)puVar15 + 0x42);
                    *(undefined2 *)(puVar7 + 0x11) = *(undefined2 *)(puVar15 + 0x11);
                    *(undefined2 *)((int)puVar7 + 0x46) = *(undefined2 *)((int)puVar15 + 0x46);
                    *(undefined2 *)(puVar7 + 0x12) = *(undefined2 *)(puVar15 + 0x12);
                    *(undefined2 *)((int)puVar7 + 0x4a) = *(undefined2 *)((int)puVar15 + 0x4a);
                    *(undefined2 *)(puVar7 + 0x13) = *(undefined2 *)(puVar15 + 0x13);
                    *(undefined2 *)((int)puVar7 + 0x4e) = *(undefined2 *)((int)puVar15 + 0x4e);
                    *(short *)(puVar7 + 0x14) = -*(short *)(puVar15 + 0x14);
                    *(short *)((int)puVar7 + 0x52) = -*(short *)((int)puVar15 + 0x52);
                    *(short *)(puVar7 + 0x15) = -*(short *)(puVar15 + 0x15);
                    *(short *)((int)puVar7 + 0x56) = -*(short *)((int)puVar15 + 0x56);
                    *(short *)(puVar7 + 0x16) = -*(short *)(puVar15 + 0x16);
                    *(short *)((int)puVar7 + 0x5a) = -*(short *)((int)puVar15 + 0x5a);
                    *(short *)(puVar7 + 0x17) = -*(short *)(puVar15 + 0x17);
                    *(short *)((int)puVar7 + 0x5e) = -*(short *)((int)puVar15 + 0x5e);
                    *(undefined2 *)(puVar7 + 0x18) = *(undefined2 *)(puVar15 + 0x18);
                    *(undefined2 *)((int)puVar7 + 0x62) = *(undefined2 *)((int)puVar15 + 0x62);
                    *(undefined2 *)(puVar7 + 0x19) = *(undefined2 *)(puVar15 + 0x19);
                    *(undefined2 *)((int)puVar7 + 0x66) = *(undefined2 *)((int)puVar15 + 0x66);
                    *(undefined2 *)(puVar7 + 0x1a) = *(undefined2 *)(puVar15 + 0x1a);
                    *(undefined2 *)((int)puVar7 + 0x6a) = *(undefined2 *)((int)puVar15 + 0x6a);
                    *(undefined2 *)(puVar7 + 0x1b) = *(undefined2 *)(puVar15 + 0x1b);
                    *(undefined2 *)((int)puVar7 + 0x6e) = *(undefined2 *)((int)puVar15 + 0x6e);
                    *(short *)(puVar7 + 0x1c) = -*(short *)(puVar15 + 0x1c);
                    *(short *)((int)puVar7 + 0x72) = -*(short *)((int)puVar15 + 0x72);
                    *(short *)(puVar7 + 0x1d) = -*(short *)(puVar15 + 0x1d);
                    *(short *)((int)puVar7 + 0x76) = -*(short *)((int)puVar15 + 0x76);
                    *(short *)(puVar7 + 0x1e) = -*(short *)(puVar15 + 0x1e);
                    *(short *)((int)puVar7 + 0x7a) = -*(short *)((int)puVar15 + 0x7a);
                    *(short *)(puVar7 + 0x1f) = -*(short *)(puVar15 + 0x1f);
                    *(short *)((int)puVar7 + 0x7e) = -*(short *)((int)puVar15 + 0x7e);
                    puVar15 = puVar15 + 0x20;
                    puVar7 = puVar8;
                  } while (puVar38 + uVar39 * 0x20 != puVar8);
                  goto LAB_00044a1a;
                }
                local_88 = puVar38 + (uVar39 >> 3) * 0x100;
                puVar7 = puVar38;
                do {
                  pauVar43 = (undefined1 (*) [16])(puVar15 + 4);
                  pauVar25 = (undefined1 (*) [16])(puVar15 + 0xc);
                  pauVar44 = (undefined1 (*) [16])(puVar15 + 0x14);
                  pauVar45 = (undefined1 (*) [16])(puVar15 + 0x24);
                  auVar69 = *(undefined1 (*) [16])(puVar15 + 0x1c);
                  pauVar26 = (undefined1 (*) [16])(puVar15 + 0x2c);
                  pauVar46 = (undefined1 (*) [16])(puVar15 + 0x34);
                  pauVar47 = (undefined1 (*) [16])(puVar15 + 0x44);
                  pauVar48 = (undefined1 (*) [16])(puVar15 + 0x54);
                  auVar76 = *(undefined1 (*) [16])(puVar15 + 0x3c);
                  pauVar27 = (undefined1 (*) [16])(puVar15 + 0x4c);
                  pauVar49 = (undefined1 (*) [16])(puVar15 + 100);
                  auVar71 = *(undefined1 (*) [16])(puVar15 + 0x5c);
                  pauVar28 = (undefined1 (*) [16])(puVar15 + 0x6c);
                  pauVar50 = (undefined1 (*) [16])(puVar15 + 0x74);
                  pauVar51 = (undefined1 (*) [16])(puVar15 + 0x84);
                  auVar73 = *(undefined1 (*) [16])(puVar15 + 0x7c);
                  pauVar29 = (undefined1 (*) [16])(puVar15 + 0x8c);
                  pauVar52 = (undefined1 (*) [16])(puVar15 + 0x94);
                  pauVar53 = (undefined1 (*) [16])(puVar15 + 0xa4);
                  pauVar54 = (undefined1 (*) [16])(puVar15 + 0xb4);
                  auVar70 = *(undefined1 (*) [16])(puVar15 + 0x9c);
                  pauVar30 = (undefined1 (*) [16])(puVar15 + 0xac);
                  pauVar55 = (undefined1 (*) [16])(puVar15 + 0xc4);
                  pauVar56 = (undefined1 (*) [16])(puVar15 + 0xd4);
                  auVar75 = *(undefined1 (*) [16])(puVar15 + 0xbc);
                  pauVar31 = (undefined1 (*) [16])(puVar15 + 0xcc);
                  pauVar57 = (undefined1 (*) [16])(puVar15 + 0xe4);
                  auVar72 = *(undefined1 (*) [16])(puVar15 + 0xdc);
                  pauVar32 = (undefined1 (*) [16])(puVar15 + 0xec);
                  pauVar58 = (undefined1 (*) [16])(puVar15 + 0xf4);
                  pauVar33 = (undefined1 (*) [16])(puVar15 + 0xfc);
                  puVar15 = puVar15 + 0x100;
                  local_84 = puVar7 + 8;
                  auVar74 = *pauVar33;
                  VectorUnzip(*pauVar43,2);
                  auVar90 = VectorUnzip(*pauVar25,2);
                  VectorUnzip(*pauVar44,2);
                  auVar77 = VectorUnzip(auVar69,2);
                  VectorUnzip(*pauVar45,2);
                  auVar94 = VectorUnzip(*pauVar26,2);
                  VectorUnzip(*pauVar46,2);
                  VectorUnzip(*pauVar47,2);
                  auVar95 = VectorUnzip(*pauVar27,2);
                  VectorUnzip(*pauVar48,2);
                  auVar91 = VectorUnzip(auVar71,2);
                  auVar96 = VectorUnzip(*pauVar28,2);
                  VectorUnzip(*pauVar49,2);
                  VectorUnzip(*pauVar50,2);
                  VectorUnzip(*pauVar51,2);
                  auVar97 = VectorUnzip(*pauVar29,2);
                  VectorUnzip(*pauVar52,2);
                  VectorUnzip(*pauVar53,2);
                  auVar92 = VectorUnzip(auVar70,2);
                  auVar98 = VectorUnzip(*pauVar30,2);
                  auVar103 = VectorUnzip(auVar76,2);
                  VectorUnzip(*pauVar54,2);
                  auVar102 = VectorUnzip(auVar73,2);
                  auVar99 = VectorUnzip(auVar75,2);
                  VectorUnzip(*pauVar55,2);
                  auVar93 = VectorUnzip(*pauVar31,2);
                  VectorUnzip(*pauVar56,2);
                  auVar100 = VectorUnzip(auVar72,2);
                  VectorUnzip(*pauVar57,2);
                  auVar80 = VectorUnzip(*pauVar32,2);
                  auVar78 = VectorUnzip(auVar74,2);
                  VectorUnzip(auVar90,2);
                  VectorUnzip(*pauVar25,2);
                  VectorUnzip(*pauVar58,2);
                  auVar79 = VectorUnzip(auVar77,2);
                  auVar81 = VectorUnzip(auVar69,2);
                  VectorUnzip(auVar94,2);
                  VectorUnzip(*pauVar26,2);
                  auVar82 = VectorUnzip(auVar103,2);
                  auVar83 = VectorUnzip(auVar76,2);
                  VectorUnzip(auVar95,2);
                  VectorUnzip(*pauVar27,2);
                  auVar84 = VectorUnzip(auVar91,2);
                  auVar85 = VectorUnzip(auVar71,2);
                  VectorUnzip(auVar96,2);
                  VectorUnzip(*pauVar28,2);
                  auVar86 = VectorUnzip(auVar102,2);
                  auVar87 = VectorUnzip(auVar73,2);
                  auVar95 = VectorUnzip(auVar102,2);
                  VectorUnzip(auVar97,2);
                  VectorUnzip(*pauVar29,2);
                  auVar88 = VectorUnzip(auVar92,2);
                  auVar89 = VectorUnzip(auVar70,2);
                  VectorUnzip(auVar98,2);
                  VectorUnzip(*pauVar30,2);
                  auVar97 = VectorUnzip(auVar99,2);
                  auVar98 = VectorUnzip(auVar75,2);
                  VectorUnzip(auVar93,2);
                  VectorUnzip(*pauVar31,2);
                  auVar90 = VectorUnzip(auVar100,2);
                  auVar93 = VectorUnzip(auVar72,2);
                  VectorUnzip(auVar80,2);
                  VectorUnzip(*pauVar32,2);
                  auVar80 = VectorUnzip(auVar78,2);
                  auVar94 = VectorUnzip(auVar74,2);
                  auVar101 = VectorUnzip(auVar80,2);
                  VectorUnzip(auVar79,2);
                  VectorUnzip(auVar77,2);
                  VectorUnzip(auVar81,2);
                  VectorUnzip(auVar69,2);
                  auVar107 = VectorUnzip(auVar82,2);
                  auVar79 = VectorUnzip(auVar103,2);
                  auVar81 = VectorUnzip(auVar83,2);
                  auVar96 = VectorUnzip(auVar76,2);
                  VectorUnzip(auVar84,2);
                  VectorUnzip(auVar91,2);
                  VectorUnzip(auVar85,2);
                  VectorUnzip(auVar71,2);
                  auVar85 = VectorUnzip(auVar87,2);
                  VectorUnzip(auVar88,2);
                  auVar88 = VectorUnzip(auVar73,2);
                  VectorUnzip(auVar92,2);
                  VectorUnzip(auVar89,2);
                  VectorUnzip(auVar70,2);
                  auVar69 = VectorUnzip(auVar97,2);
                  auVar70 = VectorUnzip(auVar99,2);
                  auVar71 = VectorUnzip(auVar98,2);
                  auVar84 = VectorUnzip(auVar86,2);
                  auVar77 = VectorUnzip(auVar75,2);
                  VectorUnzip(auVar90,2);
                  VectorUnzip(auVar100,2);
                  VectorUnzip(auVar93,2);
                  VectorUnzip(auVar72,2);
                  auVar89 = VectorUnzip(auVar78,2);
                  auVar91 = VectorUnzip(auVar94,2);
                  auVar92 = VectorUnzip(auVar74,2);
                  VectorUnzip(auVar107,2);
                  VectorUnzip(auVar82,2);
                  VectorUnzip(auVar79,2);
                  VectorUnzip(auVar103,2);
                  VectorUnzip(auVar81,2);
                  VectorUnzip(auVar83,2);
                  VectorUnzip(auVar96,2);
                  VectorUnzip(auVar76,2);
                  auVar83 = VectorUnzip(auVar84,2);
                  auVar100 = VectorUnzip(auVar86,2);
                  auVar76 = VectorUnzip(auVar95,2);
                  auVar103 = VectorUnzip(auVar102,2);
                  auVar93 = VectorUnzip(auVar85,2);
                  auVar107 = VectorUnzip(auVar87,2);
                  auVar108 = VectorUnzip(auVar88,2);
                  auVar109 = VectorUnzip(auVar73,2);
                  VectorUnzip(auVar69,2);
                  VectorUnzip(auVar97,2);
                  VectorUnzip(auVar70,2);
                  VectorUnzip(auVar99,2);
                  VectorUnzip(auVar71,2);
                  VectorUnzip(auVar98,2);
                  VectorUnzip(auVar77,2);
                  VectorUnzip(auVar75,2);
                  auVar81 = VectorUnzip(auVar78,2);
                  auVar96 = VectorUnzip(auVar101,2);
                  auVar72 = VectorUnzip(auVar91,2);
                  auVar82 = VectorUnzip(auVar80,2);
                  auVar90 = VectorUnzip(auVar94,2);
                  auVar110 = VectorUnzip(auVar89,2);
                  auVar111 = VectorUnzip(auVar92,2);
                  auVar69 = VectorUnzip(auVar101,2);
                  auVar112 = VectorUnzip(auVar74,2);
                  VectorUnzip(auVar84,2);
                  VectorUnzip(auVar86,2);
                  VectorUnzip(auVar102,2);
                  VectorUnzip(auVar95,2);
                  VectorUnzip(auVar85,2);
                  VectorUnzip(auVar87,2);
                  VectorUnzip(auVar88,2);
                  VectorUnzip(auVar73,2);
                  auVar70 = VectorUnzip(auVar80,2);
                  auVar73 = VectorUnzip(auVar78,2);
                  auVar75 = VectorUnzip(auVar89,2);
                  auVar95 = VectorUnzip(auVar94,2);
                  auVar79 = VectorUnzip(auVar92,2);
                  auVar71 = VectorUnzip(auVar91,2);
                  auVar98 = VectorUnzip(auVar74,2);
                  VectorUnzip(auVar83,2);
                  VectorUnzip(auVar100,2);
                  VectorUnzip(auVar76,2);
                  VectorUnzip(auVar103,2);
                  VectorUnzip(auVar93,2);
                  VectorUnzip(auVar107,2);
                  VectorUnzip(auVar108,2);
                  auVar76 = VectorUnzip(auVar69,2);
                  FloatVectorNeg(auVar76,1,2);
                  VectorUnzip(auVar109,2);
                  auVar83 = VectorUnzip(auVar96,2);
                  auVar88 = VectorUnzip(auVar72,2);
                  auVar86 = VectorUnzip(auVar110,2);
                  auVar87 = VectorUnzip(auVar111,2);
                  auVar99 = VectorUnzip(auVar82,2);
                  auVar104 = VectorUnzip(auVar90,2);
                  auVar105 = VectorUnzip(auVar81,2);
                  auVar106 = VectorUnzip(auVar112,2);
                  auVar76 = VectorUnzip(auVar89,2);
                  FloatVectorNeg(auVar76,1,2);
                  auVar102 = FloatVectorNeg(auVar69,1,2);
                  auVar69 = VectorUnzip(auVar101,2);
                  auVar100 = FloatVectorNeg(auVar101,1,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar69 = VectorUnzip(auVar70,2);
                  auVar76 = VectorUnzip(auVar80,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar103 = FloatVectorNeg(auVar70,1,2);
                  FloatVectorNeg(auVar76,1,2);
                  auVar76 = FloatVectorNeg(auVar80,1,2);
                  auVar80 = VectorUnzip(auVar73,2);
                  auVar69 = VectorUnzip(auVar78,2);
                  auVar97 = FloatVectorNeg(auVar78,1,2);
                  auVar70 = VectorUnzip(auVar75,2);
                  auVar93 = FloatVectorNeg(auVar89,1,2);
                  auVar77 = FloatVectorNeg(auVar75,1,2);
                  FloatVectorNeg(auVar70,1,2);
                  FloatVectorNeg(auVar80,1,2);
                  auVar73 = FloatVectorNeg(auVar73,1,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar69 = VectorUnzip(auVar71,2);
                  auVar70 = VectorUnzip(auVar91,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar84 = FloatVectorNeg(auVar91,1,2);
                  auVar69 = VectorUnzip(auVar95,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar80 = FloatVectorNeg(auVar71,1,2);
                  auVar69 = VectorUnzip(auVar94,2);
                  FloatVectorNeg(auVar70,1,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar70 = FloatVectorNeg(auVar95,1,2);
                  auVar71 = FloatVectorNeg(auVar94,1,2);
                  auVar69 = VectorUnzip(auVar79,2);
                  auVar75 = VectorUnzip(auVar92,2);
                  auVar94 = FloatVectorNeg(auVar79,1,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar113 = FloatVectorNeg(auVar92,1,2);
                  auVar69 = VectorUnzip(auVar98,2);
                  FloatVectorNeg(auVar75,1,2);
                  auVar75 = VectorUnzip(auVar74,2);
                  FloatVectorNeg(auVar69,1,2);
                  auVar69 = FloatVectorNeg(auVar98,1,2);
                  FloatVectorNeg(auVar75,1,2);
                  VectorUnzip(auVar83,2);
                  auVar85 = FloatVectorNeg(auVar74,1,2);
                  VectorUnzip(auVar96,2);
                  local_208 = auVar85._0_4_;
                  local_278 = local_208;
                  uStack_204 = auVar85._4_4_;
                  uStack_274 = uStack_204;
                  local_200 = auVar85._8_4_;
                  local_270 = local_200;
                  uStack_1fc = auVar85._12_4_;
                  uStack_26c = uStack_1fc;
                  VectorUnzip(auVar86,2);
                  VectorUnzip(auVar88,2);
                  VectorUnzip(auVar110,2);
                  VectorUnzip(auVar87,2);
                  VectorUnzip(auVar111,2);
                  VectorUnzip(auVar99,2);
                  VectorUnzip(auVar82,2);
                  VectorUnzip(auVar104,2);
                  VectorUnzip(auVar90,2);
                  VectorUnzip(auVar105,2);
                  VectorUnzip(auVar81,2);
                  VectorZip(auVar69,2);
                  VectorUnzip(auVar106,2);
                  VectorUnzip(auVar72,2);
                  VectorUnzip(auVar112,2);
                  auVar74 = VectorZip(auVar72,2);
                  VectorZip(auVar102,2);
                  auVar101 = VectorZip(auVar100,2);
                  VectorZip(auVar103,2);
                  auVar102 = VectorZip(auVar76,2);
                  uStack_e0 = auVar102._8_8_;
                  VectorZip(auVar77,2);
                  auVar103 = VectorZip(auVar93,2);
                  uStack_100 = auVar103._8_8_;
                  VectorZip(auVar73,2);
                  auVar107 = VectorZip(auVar97,2);
                  uStack_c0 = auVar107._8_8_;
                  VectorZip(auVar80,2);
                  auVar108 = VectorZip(auVar84,2);
                  uStack_110 = auVar108._8_8_;
                  VectorZip(auVar70,2);
                  auVar109 = VectorZip(auVar71,2);
                  VectorZip(auVar94,2);
                  auVar75 = VectorZip(auVar85,2);
                  auVar98 = VectorZip(auVar113,2);
                  VectorZip(auVar83,2);
                  auVar80 = VectorZip(auVar96,2);
                  uStack_d0 = auVar109._8_8_;
                  uStack_f0 = auVar98._8_8_;
                  local_408 = auVar75._0_4_;
                  local_1a8 = local_408;
                  uStack_404 = auVar75._4_4_;
                  uStack_1a4 = uStack_404;
                  uStack_b0 = auVar75._8_8_;
                  local_400 = auVar75._8_4_;
                  uStack_3fc = auVar75._12_4_;
                  VectorZip(auVar88,2);
                  VectorZip(auVar87,2);
                  VectorZip(auVar99,2);
                  auVar69 = VectorZip(auVar110,2);
                  auVar70 = VectorZip(auVar82,2);
                  VectorZip(auVar86,2);
                  VectorZip(auVar104,2);
                  auVar94 = VectorZip(auVar90,2);
                  VectorZip(auVar105,2);
                  auVar77 = VectorZip(auVar81,2);
                  VectorZip(auVar106,2);
                  auVar78 = VectorZip(auVar101,2);
                  auVar83 = VectorZip(auVar102,2);
                  local_e8 = auVar102._0_8_;
                  auVar89 = VectorZip(auVar103,2);
                  auVar73 = VectorZip(auVar111,2);
                  local_108 = auVar103._0_8_;
                  auVar86 = VectorZip(auVar107,2);
                  VectorZip(auVar94,2);
                  local_c8 = auVar107._0_8_;
                  uStack_a0 = auVar86._8_8_;
                  auVar91 = VectorZip(auVar108,2);
                  auVar94 = VectorZip(auVar112,2);
                  local_118 = auVar108._0_8_;
                  auVar87 = VectorZip(auVar109,2);
                  VectorZip(auVar77,2);
                  local_d8 = auVar109._0_8_;
                  auVar92 = VectorZip(auVar98,2);
                  VectorZip(auVar94,2);
                  local_f8 = auVar98._0_8_;
                  auVar88 = VectorZip(auVar75,2);
                  local_b8 = auVar75._0_8_;
                  local_358 = auVar88._0_4_;
                  local_188 = local_358;
                  uStack_354 = auVar88._4_4_;
                  uStack_184 = uStack_354;
                  uStack_90 = auVar88._8_8_;
                  local_350 = auVar88._8_4_;
                  local_180 = local_350;
                  uStack_34c = auVar88._12_4_;
                  uStack_17c = uStack_34c;
                  VectorZip(auVar69,2);
                  VectorZip(auVar80,2);
                  VectorZip(auVar73,2);
                  VectorZip(auVar70,2);
                  auVar99 = VectorZip(auVar100,2);
                  auVar69 = VectorZip(auVar84,2);
                  auVar70 = VectorZip(auVar93,2);
                  auVar80 = VectorZip(auVar113,2);
                  auVar94 = VectorZip(auVar76,2);
                  auVar77 = VectorZip(auVar71,2);
                  local_320 = auVar77._8_4_;
                  local_190 = local_320;
                  uStack_31c = auVar77._12_4_;
                  uStack_18c = uStack_31c;
                  auVar95 = VectorZip(auVar97,2);
                  VectorZip(auVar74,2);
                  local_1e8 = auVar97._0_4_;
                  local_2a8 = local_1e8;
                  uStack_1e4 = auVar97._4_4_;
                  uStack_2a4 = uStack_1e4;
                  local_1e0 = auVar97._8_4_;
                  local_2a0 = local_1e0;
                  uStack_1dc = auVar97._12_4_;
                  uStack_29c = uStack_1dc;
                  auVar79 = VectorZip(auVar85,2);
                  VectorZip(auVar96,2);
                  local_140 = auVar79._8_8_;
                  VectorZip(auVar72,2);
                  VectorZip(auVar110,2);
                  VectorZip(auVar111,2);
                  VectorZip(auVar82,2);
                  VectorZip(auVar90,2);
                  VectorZip(auVar81,2);
                  VectorZip(auVar112,2);
                  VectorZip(auVar78,2);
                  VectorZip(auVar91,2);
                  VectorZip(auVar89,2);
                  VectorZip(auVar92,2);
                  auVar81 = VectorZip(auVar83,2);
                  auVar78 = VectorZip(auVar87,2);
                  auVar96 = VectorZip(auVar86,2);
                  local_a8 = auVar86._0_8_;
                  auVar73 = VectorZip(auVar88,2);
                  local_120 = auVar96._8_8_;
                  local_98 = auVar88._0_8_;
                  VectorZip(auVar101,2);
                  VectorZip(auVar108,2);
                  VectorZip(auVar103,2);
                  auVar72 = VectorZip(auVar102,2);
                  auVar74 = VectorZip(auVar109,2);
                  VectorZip(auVar98,2);
                  auVar104 = VectorZip(auVar107,2);
                  auVar98 = VectorZip(auVar75,2);
                  VectorZip(auVar99,2);
                  VectorZip(auVar69,2);
                  VectorZip(auVar70,2);
                  VectorZip(auVar80,2);
                  auVar69 = VectorZip(auVar94,2);
                  auVar90 = VectorZip(auVar77,2);
                  auVar82 = VectorZip(auVar95,2);
                  local_170 = auVar82._8_8_;
                  VectorZip(auVar100,2);
                  VectorZip(auVar84,2);
                  VectorZip(auVar93,2);
                  VectorZip(auVar113,2);
                  auVar93 = VectorZip(auVar76,2);
                  auVar70 = VectorZip(auVar98,2);
                  auVar84 = VectorZip(auVar71,2);
                  auVar89 = VectorZip(auVar97,2);
                  VectorZip(auVar81,2);
                  VectorZip(auVar78,2);
                  local_370 = auVar84._8_4_;
                  local_1b0 = local_370;
                  uStack_36c = auVar84._12_4_;
                  uStack_1ac = uStack_36c;
                  auVar81 = VectorZip(auVar96,2);
                  VectorZip(auVar83,2);
                  VectorZip(auVar87,2);
                  auVar80 = VectorZip(auVar86,2);
                  local_160 = auVar89._8_8_;
                  local_128 = auVar96._0_8_;
                  auVar91 = VectorZip(auVar88,2);
                  VectorZip(auVar72,2);
                  VectorZip(auVar74,2);
                  auVar78 = VectorZip(auVar104,2);
                  auVar72 = VectorZip(auVar79,2);
                  VectorZip(auVar102,2);
                  VectorZip(auVar109,2);
                  auVar74 = VectorZip(auVar79,2);
                  auVar101 = VectorZip(auVar107,2);
                  auVar102 = VectorZip(auVar75,2);
                  local_150 = auVar102._8_8_;
                  local_3d0 = auVar102._8_4_;
                  local_1f0 = local_3d0;
                  uStack_3cc = auVar102._12_4_;
                  uStack_1ec = uStack_3cc;
                  VectorZip(auVar69,2);
                  auVar83 = VectorZip(auVar85,2);
                  VectorZip(auVar90,2);
                  auVar90 = VectorZip(auVar82,2);
                  local_178 = auVar82._0_8_;
                  auVar92 = VectorZip(auVar72,2);
                  VectorZip(auVar94,2);
                  local_130 = auVar92._8_8_;
                  VectorZip(auVar77,2);
                  local_198 = auVar77._0_4_;
                  uStack_194 = auVar77._4_4_;
                  auVar103 = VectorZip(auVar95,2);
                  VectorZip(auVar93,2);
                  local_148 = auVar79._0_8_;
                  auVar108 = VectorZip(auVar89,2);
                  VectorZip(auVar84,2);
                  local_168 = auVar89._0_8_;
                  local_1b8 = auVar84._0_4_;
                  uStack_1b4 = auVar84._4_4_;
                  auVar93 = VectorZip(auVar83,2);
                  VectorZip(auVar76,2);
                  VectorZip(auVar71,2);
                  VectorZip(auVar81,2);
                  auVar87 = VectorZip(auVar73,2);
                  auVar99 = VectorZip(auVar97,2);
                  auVar71 = VectorZip(auVar87,2);
                  local_380 = auVar71._8_4_;
                  uStack_37c = auVar71._12_4_;
                  auVar100 = VectorZip(auVar73,2);
                  VectorZip(auVar96,2);
                  local_370 = auVar100._8_4_;
                  uStack_36c = auVar100._12_4_;
                  VectorZip(auVar80,2);
                  auVar80 = VectorZip(auVar91,2);
                  auVar69 = VectorZip(auVar85,2);
                  local_360 = auVar80._8_4_;
                  uStack_35c = auVar80._12_4_;
                  VectorZip(auVar86,2);
                  auVar94 = VectorZip(auVar88,2);
                  VectorZip(auVar78,2);
                  local_350 = auVar94._8_4_;
                  uStack_34c = auVar94._12_4_;
                  auVar81 = VectorZip(auVar70,2);
                  local_340 = auVar81._8_4_;
                  uStack_33c = auVar81._12_4_;
                  VectorZip(auVar104,2);
                  auVar96 = VectorZip(auVar98,2);
                  local_330 = auVar96._8_4_;
                  uStack_32c = auVar96._12_4_;
                  VectorZip(auVar101,2);
                  auVar84 = VectorZip(auVar102,2);
                  local_158 = auVar102._0_8_;
                  local_320 = auVar84._8_4_;
                  uStack_31c = auVar84._12_4_;
                  VectorZip(auVar107,2);
                  auVar78 = VectorZip(auVar75,2);
                  VectorZip(auVar90,2);
                  auVar77 = VectorZip(auVar92,2);
                  local_138 = auVar92._0_8_;
                  local_3c0 = auVar77._8_4_;
                  uStack_3bc = auVar77._12_4_;
                  VectorZip(auVar82,2);
                  VectorZip(auVar95,2);
                  auVar101 = VectorZip(auVar72,2);
                  local_310 = auVar78._8_4_;
                  uStack_30c = auVar78._12_4_;
                  local_300 = auVar101._8_4_;
                  uStack_2fc = auVar101._12_4_;
                  VectorZip(auVar103,2);
                  auVar90 = VectorZip(auVar79,2);
                  local_2e0 = auVar90._8_4_;
                  uStack_2dc = auVar90._12_4_;
                  auVar95 = VectorZip(auVar74,2);
                  VectorZip(auVar108,2);
                  local_2f0 = auVar95._8_4_;
                  uStack_2ec = auVar95._12_4_;
                  auVar76 = VectorZip(auVar93,2);
                  local_4e0 = auVar76._8_4_;
                  uVar16 = local_4e0;
                  uStack_4dc = auVar76._12_4_;
                  uVar4 = uStack_4dc;
                  VectorZip(auVar89,2);
                  auVar86 = VectorZip(auVar83,2);
                  VectorZip(auVar99,2);
                  local_4d0 = auVar86._8_4_;
                  local_480 = local_4d0;
                  uStack_4cc = auVar86._12_4_;
                  uStack_47c = uStack_4cc;
                  VectorZip(auVar97,2);
                  auVar99 = VectorZip(auVar85,2);
                  auVar82 = VectorZip(auVar71,2);
                  local_388 = auVar71._0_4_;
                  uStack_384 = auVar71._4_4_;
                  auVar97 = VectorZip(auVar69,2);
                  auVar71 = VectorZip(auVar87,2);
                  local_268 = auVar71._0_4_;
                  uStack_264 = auVar71._4_4_;
                  local_260 = auVar71._8_4_;
                  uStack_25c = auVar71._12_4_;
                  auVar71 = VectorZip(auVar73,2);
                  auVar89 = VectorZip(auVar100,2);
                  local_468 = auVar82._0_4_;
                  uStack_464 = auVar82._4_4_;
                  local_460 = auVar82._8_4_;
                  uStack_45c = auVar82._12_4_;
                  local_378 = auVar100._0_4_;
                  uStack_374 = auVar100._4_4_;
                  local_3a8 = auVar89._0_4_;
                  uStack_3a4 = auVar89._4_4_;
                  local_3a0 = auVar89._8_4_;
                  uStack_39c = auVar89._12_4_;
                  local_258 = auVar71._0_4_;
                  uStack_254 = auVar71._4_4_;
                  local_250 = auVar71._8_4_;
                  uStack_24c = auVar71._12_4_;
                  auVar71 = VectorZip(auVar80,2);
                  auVar82 = VectorZip(auVar91,2);
                  local_368 = auVar80._0_4_;
                  uStack_364 = auVar80._4_4_;
                  local_248 = auVar82._0_4_;
                  uStack_244 = auVar82._4_4_;
                  local_240 = auVar82._8_4_;
                  uStack_23c = auVar82._12_4_;
                  auVar80 = VectorZip(auVar88,2);
                  local_458 = auVar71._0_4_;
                  uStack_454 = auVar71._4_4_;
                  local_450 = auVar71._8_4_;
                  uStack_44c = auVar71._12_4_;
                  local_238 = auVar80._0_4_;
                  uStack_234 = auVar80._4_4_;
                  local_230 = auVar80._8_4_;
                  uStack_22c = auVar80._12_4_;
                  auVar71 = VectorZip(auVar94,2);
                  auVar80 = VectorZip(auVar81,2);
                  local_358 = auVar94._0_4_;
                  uStack_354 = auVar94._4_4_;
                  local_448 = auVar80._0_4_;
                  uStack_444 = auVar80._4_4_;
                  local_440 = auVar80._8_4_;
                  uStack_43c = auVar80._12_4_;
                  auVar80 = VectorZip(auVar96,2);
                  local_3e8 = auVar71._0_4_;
                  uStack_3e4 = auVar71._4_4_;
                  local_3e0 = auVar71._8_4_;
                  uStack_3dc = auVar71._12_4_;
                  local_338 = auVar96._0_4_;
                  uStack_334 = auVar96._4_4_;
                  local_398 = auVar80._0_4_;
                  uStack_394 = auVar80._4_4_;
                  local_390 = auVar80._8_4_;
                  uStack_38c = auVar80._12_4_;
                  auVar71 = VectorZip(auVar70,2);
                  auVar80 = VectorZip(auVar84,2);
                  local_348 = auVar81._0_4_;
                  uStack_344 = auVar81._4_4_;
                  local_228 = auVar71._0_4_;
                  uStack_224 = auVar71._4_4_;
                  local_220 = auVar71._8_4_;
                  uStack_21c = auVar71._12_4_;
                  local_328 = auVar84._0_4_;
                  uStack_324 = auVar84._4_4_;
                  auVar94 = VectorZip(auVar98,2);
                  auVar71 = VectorZip(auVar102,2);
                  local_298 = auVar94._0_4_;
                  uStack_294 = auVar94._4_4_;
                  local_290 = auVar94._8_4_;
                  uStack_28c = auVar94._12_4_;
                  local_438 = auVar80._0_4_;
                  uStack_434 = auVar80._4_4_;
                  local_430 = auVar80._8_4_;
                  uStack_42c = auVar80._12_4_;
                  local_1f8 = auVar102._0_4_;
                  uStack_1f4 = auVar102._4_4_;
                  local_218 = auVar71._0_4_;
                  uStack_214 = auVar71._4_4_;
                  local_210 = auVar71._8_4_;
                  uStack_20c = auVar71._12_4_;
                  auVar71 = VectorZip(auVar78,2);
                  local_3d8 = auVar71._0_4_;
                  uStack_3d4 = auVar71._4_4_;
                  local_3d0 = auVar71._8_4_;
                  uStack_3cc = auVar71._12_4_;
                  auVar71 = VectorZip(auVar77,2);
                  local_3c8 = auVar77._0_4_;
                  uStack_3c4 = auVar77._4_4_;
                  local_428 = auVar71._0_4_;
                  uStack_424 = auVar71._4_4_;
                  local_420 = auVar71._8_4_;
                  uStack_41c = auVar71._12_4_;
                  auVar75 = VectorZip(auVar75,2);
                  auVar71 = VectorZip(auVar92,2);
                  local_208 = auVar75._0_4_;
                  uStack_204 = auVar75._4_4_;
                  local_200 = auVar75._8_4_;
                  uStack_1fc = auVar75._12_4_;
                  local_1e8 = auVar71._0_4_;
                  uStack_1e4 = auVar71._4_4_;
                  local_1e0 = auVar71._8_4_;
                  uStack_1dc = auVar71._12_4_;
                  auVar75 = VectorZip(auVar101,2);
                  local_318 = auVar78._0_4_;
                  uStack_314 = auVar78._4_4_;
                  local_308 = auVar101._0_4_;
                  uStack_304 = auVar101._4_4_;
                  local_4a8 = auVar75._0_4_;
                  uStack_4a4 = auVar75._4_4_;
                  local_4a0 = auVar75._8_4_;
                  uStack_49c = auVar75._12_4_;
                  auVar75 = VectorZip(auVar72,2);
                  local_288 = auVar75._0_4_;
                  uStack_284 = auVar75._4_4_;
                  local_280 = auVar75._8_4_;
                  uStack_27c = auVar75._12_4_;
                  auVar75 = VectorZip(auVar95,2);
                  local_418 = auVar75._0_4_;
                  uStack_414 = auVar75._4_4_;
                  local_410 = auVar75._8_4_;
                  uStack_40c = auVar75._12_4_;
                  auVar75 = VectorZip(auVar74,2);
                  local_2f8 = auVar95._0_4_;
                  uStack_2f4 = auVar95._4_4_;
                  local_1d8 = auVar75._0_4_;
                  uStack_1d4 = auVar75._4_4_;
                  local_1d0 = auVar75._8_4_;
                  uStack_1cc = auVar75._12_4_;
                  auVar71 = VectorZip(auVar90,2);
                  local_2e8 = auVar90._0_4_;
                  uStack_2e4 = auVar90._4_4_;
                  auVar75 = VectorZip(auVar79,2);
                  local_498 = auVar71._0_4_;
                  uStack_494 = auVar71._4_4_;
                  local_490 = auVar71._8_4_;
                  uStack_48c = auVar71._12_4_;
                  local_2b8 = auVar75._0_4_;
                  uStack_2b4 = auVar75._4_4_;
                  local_2b0 = auVar75._8_4_;
                  uStack_2ac = auVar75._12_4_;
                  auVar75 = VectorZip(auVar76,2);
                  local_4e8 = auVar75._0_4_;
                  uStack_4e4 = auVar75._4_4_;
                  local_4e0 = auVar75._8_4_;
                  uStack_4dc = auVar75._12_4_;
                  auVar75 = VectorZip(auVar93,2);
                  local_408 = auVar76._0_4_;
                  uStack_404 = auVar76._4_4_;
                  local_2d8 = auVar75._0_4_;
                  uStack_2d4 = auVar75._4_4_;
                  local_2d0 = auVar75._8_4_;
                  uStack_2cc = auVar75._12_4_;
                  auVar76 = VectorZip(auVar86,2);
                  local_4d8 = auVar76._0_4_;
                  uStack_4d4 = auVar76._4_4_;
                  local_4d0 = auVar76._8_4_;
                  uStack_4cc = auVar76._12_4_;
                  auVar76 = VectorZip(auVar83,2);
                  local_488 = auVar86._0_4_;
                  uStack_484 = auVar86._4_4_;
                  local_1c8 = auVar83._0_4_;
                  uStack_1c4 = auVar83._4_4_;
                  local_1c0 = auVar83._8_4_;
                  uStack_1bc = auVar83._12_4_;
                  local_3b8 = auVar76._0_4_;
                  uStack_3b4 = auVar76._4_4_;
                  local_3b0 = auVar76._8_4_;
                  uStack_3ac = auVar76._12_4_;
                  auVar76 = VectorZip(auVar97,2);
                  local_4c8 = auVar76._0_4_;
                  uStack_4c4 = auVar76._4_4_;
                  local_4c0 = auVar76._8_8_;
                  auVar75 = VectorZip(auVar69,2);
                  local_3f8 = auVar97._0_4_;
                  uStack_3f4 = auVar97._4_4_;
                  local_3f0 = auVar97._8_4_;
                  uStack_3ec = auVar97._12_4_;
                  local_2c8 = auVar75._0_4_;
                  uStack_2c4 = auVar75._4_4_;
                  local_2c0 = auVar75._8_4_;
                  uStack_2bc = auVar75._12_4_;
                  auVar75 = VectorZip(auVar99,2);
                  local_4b8 = auVar75._0_4_;
                  uStack_4b4 = auVar75._4_4_;
                  local_4b0 = auVar75._8_4_;
                  uStack_4ac = auVar75._12_4_;
                  auVar75 = VectorZip(auVar85,2);
                  local_478 = auVar75._0_4_;
                  uStack_474 = auVar75._4_4_;
                  local_470 = auVar75._8_4_;
                  uStack_46c = auVar75._12_4_;
                  *puVar7 = local_468;
                  puVar7[1] = uStack_464;
                  puVar7[2] = local_460;
                  puVar7[3] = uStack_45c;
                  puVar7[4] = local_388;
                  puVar7[5] = uStack_384;
                  puVar7[6] = local_380;
                  puVar7[7] = uStack_37c;
                  *local_84 = local_268;
                  puVar7[9] = uStack_264;
                  puVar7[10] = local_260;
                  puVar7[0xb] = uStack_25c;
                  *(longlong *)(puVar7 + 0xc) = auVar87._0_8_;
                  *(longlong *)(puVar7 + 0xe) = auVar87._8_8_;
                  puVar7[0x10] = local_3a8;
                  puVar7[0x11] = uStack_3a4;
                  puVar7[0x12] = local_3a0;
                  puVar7[0x13] = uStack_39c;
                  puVar7[0x14] = local_378;
                  puVar7[0x15] = uStack_374;
                  puVar7[0x16] = local_370;
                  puVar7[0x17] = uStack_36c;
                  puVar7[0x18] = local_258;
                  puVar7[0x19] = uStack_254;
                  puVar7[0x1a] = local_250;
                  puVar7[0x1b] = uStack_24c;
                  *(longlong *)(puVar7 + 0x1c) = auVar73._0_8_;
                  *(longlong *)(puVar7 + 0x1e) = auVar73._8_8_;
                  puVar7[0x20] = local_458;
                  puVar7[0x21] = uStack_454;
                  puVar7[0x22] = local_450;
                  puVar7[0x23] = uStack_44c;
                  puVar7[0x24] = local_368;
                  puVar7[0x25] = uStack_364;
                  puVar7[0x26] = local_360;
                  puVar7[0x27] = uStack_35c;
                  puVar7[0x28] = local_248;
                  puVar7[0x29] = uStack_244;
                  puVar7[0x2a] = local_240;
                  puVar7[0x2b] = uStack_23c;
                  *(longlong *)(puVar7 + 0x2c) = auVar91._0_8_;
                  *(longlong *)(puVar7 + 0x2e) = auVar91._8_8_;
                  puVar7[0x30] = local_3e8;
                  puVar7[0x31] = uStack_3e4;
                  puVar7[0x32] = local_3e0;
                  puVar7[0x33] = uStack_3dc;
                  puVar7[0x34] = local_358;
                  puVar7[0x35] = uStack_354;
                  puVar7[0x36] = local_350;
                  puVar7[0x37] = uStack_34c;
                  puVar7[0x38] = local_238;
                  puVar7[0x39] = uStack_234;
                  puVar7[0x3a] = local_230;
                  puVar7[0x3b] = uStack_22c;
                  *(undefined8 *)(puVar7 + 0x3c) = local_98;
                  *(undefined8 *)(puVar7 + 0x3e) = uStack_90;
                  puVar7[0x40] = local_448;
                  puVar7[0x41] = uStack_444;
                  puVar7[0x42] = local_440;
                  puVar7[0x43] = uStack_43c;
                  puVar7[0x44] = local_348;
                  puVar7[0x45] = uStack_344;
                  puVar7[0x46] = local_340;
                  puVar7[0x47] = uStack_33c;
                  puVar7[0x48] = local_228;
                  puVar7[0x49] = uStack_224;
                  puVar7[0x4a] = local_220;
                  puVar7[0x4b] = uStack_21c;
                  *(longlong *)(puVar7 + 0x4c) = auVar70._0_8_;
                  *(longlong *)(puVar7 + 0x4e) = auVar70._8_8_;
                  puVar7[0x50] = local_398;
                  puVar7[0x51] = uStack_394;
                  puVar7[0x52] = local_390;
                  puVar7[0x53] = uStack_38c;
                  puVar7[0x54] = local_338;
                  puVar7[0x55] = uStack_334;
                  puVar7[0x56] = local_330;
                  puVar7[0x57] = uStack_32c;
                  puVar7[0x58] = local_298;
                  puVar7[0x59] = uStack_294;
                  puVar7[0x5a] = local_290;
                  puVar7[0x5b] = uStack_28c;
                  *(longlong *)(puVar7 + 0x5c) = auVar98._0_8_;
                  *(longlong *)(puVar7 + 0x5e) = auVar98._8_8_;
                  puVar7[0x60] = local_438;
                  puVar7[0x61] = uStack_434;
                  puVar7[0x62] = local_430;
                  puVar7[99] = uStack_42c;
                  puVar7[100] = local_328;
                  puVar7[0x65] = uStack_324;
                  puVar7[0x66] = local_320;
                  puVar7[0x67] = uStack_31c;
                  puVar7[0x68] = local_218;
                  puVar7[0x69] = uStack_214;
                  puVar7[0x6a] = local_210;
                  puVar7[0x6b] = uStack_20c;
                  puVar7[0x6c] = local_1f8;
                  puVar7[0x6d] = uStack_1f4;
                  puVar7[0x6e] = local_1f0;
                  puVar7[0x6f] = uStack_1ec;
                  puVar7[0x70] = local_3d8;
                  puVar7[0x71] = uStack_3d4;
                  puVar7[0x72] = local_3d0;
                  puVar7[0x73] = uStack_3cc;
                  puVar7[0x74] = local_318;
                  puVar7[0x75] = uStack_314;
                  puVar7[0x76] = local_310;
                  puVar7[0x77] = uStack_30c;
                  puVar7[0x78] = local_208;
                  puVar7[0x79] = uStack_204;
                  puVar7[0x7a] = local_200;
                  puVar7[0x7b] = uStack_1fc;
                  *(undefined8 *)(puVar7 + 0x7c) = local_b8;
                  *(undefined8 *)(puVar7 + 0x7e) = uStack_b0;
                  puVar7[0x80] = local_428;
                  puVar7[0x81] = uStack_424;
                  puVar7[0x82] = local_420;
                  puVar7[0x83] = uStack_41c;
                  puVar7[0x84] = local_3c8;
                  puVar7[0x85] = uStack_3c4;
                  puVar7[0x86] = local_3c0;
                  puVar7[0x87] = uStack_3bc;
                  puVar7[0x88] = local_1e8;
                  puVar7[0x89] = uStack_1e4;
                  puVar7[0x8a] = local_1e0;
                  puVar7[0x8b] = uStack_1dc;
                  *(undefined8 *)(puVar7 + 0x8c) = local_138;
                  *(undefined8 *)(puVar7 + 0x8e) = local_130;
                  puVar7[0x90] = local_4a8;
                  puVar7[0x91] = uStack_4a4;
                  puVar7[0x92] = local_4a0;
                  puVar7[0x93] = uStack_49c;
                  puVar7[0x94] = local_308;
                  puVar7[0x95] = uStack_304;
                  puVar7[0x96] = local_300;
                  puVar7[0x97] = uStack_2fc;
                  puVar7[0x98] = local_288;
                  puVar7[0x99] = uStack_284;
                  puVar7[0x9a] = local_280;
                  puVar7[0x9b] = uStack_27c;
                  *(longlong *)(puVar7 + 0x9c) = auVar72._0_8_;
                  *(longlong *)(puVar7 + 0x9e) = auVar72._8_8_;
                  puVar7[0xa0] = local_418;
                  puVar7[0xa1] = uStack_414;
                  puVar7[0xa2] = local_410;
                  puVar7[0xa3] = uStack_40c;
                  puVar7[0xa4] = local_2f8;
                  puVar7[0xa5] = uStack_2f4;
                  puVar7[0xa6] = local_2f0;
                  puVar7[0xa7] = uStack_2ec;
                  puVar7[0xa8] = local_1d8;
                  puVar7[0xa9] = uStack_1d4;
                  puVar7[0xaa] = local_1d0;
                  puVar7[0xab] = uStack_1cc;
                  *(longlong *)(puVar7 + 0xac) = auVar74._0_8_;
                  *(longlong *)(puVar7 + 0xae) = auVar74._8_8_;
                  puVar7[0xb0] = local_498;
                  puVar7[0xb1] = uStack_494;
                  puVar7[0xb2] = local_490;
                  puVar7[0xb3] = uStack_48c;
                  puVar7[0xb4] = local_2e8;
                  puVar7[0xb5] = uStack_2e4;
                  puVar7[0xb6] = local_2e0;
                  puVar7[0xb7] = uStack_2dc;
                  puVar7[0xb8] = local_2b8;
                  puVar7[0xb9] = uStack_2b4;
                  puVar7[0xba] = local_2b0;
                  puVar7[0xbb] = uStack_2ac;
                  *(undefined8 *)(puVar7 + 0xbc) = local_148;
                  *(undefined8 *)(puVar7 + 0xbe) = local_140;
                  puVar7[0xc0] = local_4e8;
                  puVar7[0xc1] = uStack_4e4;
                  puVar7[0xc2] = local_4e0;
                  puVar7[0xc3] = uStack_4dc;
                  puVar7[0xc4] = local_408;
                  puVar7[0xc5] = uStack_404;
                  puVar7[0xc6] = uVar16;
                  puVar7[199] = uVar4;
                  puVar7[200] = local_2d8;
                  puVar7[0xc9] = uStack_2d4;
                  puVar7[0xca] = local_2d0;
                  puVar7[0xcb] = uStack_2cc;
                  *(longlong *)(puVar7 + 0xcc) = auVar93._0_8_;
                  *(longlong *)(puVar7 + 0xce) = auVar93._8_8_;
                  puVar7[0xd0] = local_4d8;
                  puVar7[0xd1] = uStack_4d4;
                  puVar7[0xd2] = local_4d0;
                  puVar7[0xd3] = uStack_4cc;
                  puVar7[0xd4] = local_488;
                  puVar7[0xd5] = uStack_484;
                  puVar7[0xd6] = local_480;
                  puVar7[0xd7] = uStack_47c;
                  puVar7[0xd8] = local_3b8;
                  puVar7[0xd9] = uStack_3b4;
                  puVar7[0xda] = local_3b0;
                  puVar7[0xdb] = uStack_3ac;
                  puVar7[0xdc] = local_1c8;
                  puVar7[0xdd] = uStack_1c4;
                  puVar7[0xde] = local_1c0;
                  puVar7[0xdf] = uStack_1bc;
                  *(longlong *)(puVar7 + 0xe0) = auVar76._0_8_;
                  *(undefined8 *)(puVar7 + 0xe2) = local_4c0;
                  puVar7[0xe4] = local_3f8;
                  puVar7[0xe5] = uStack_3f4;
                  puVar7[0xe6] = local_3f0;
                  puVar7[0xe7] = uStack_3ec;
                  puVar7[0xe8] = local_2c8;
                  puVar7[0xe9] = uStack_2c4;
                  puVar7[0xea] = local_2c0;
                  puVar7[0xeb] = uStack_2bc;
                  *(longlong *)(puVar7 + 0xec) = auVar69._0_8_;
                  *(longlong *)(puVar7 + 0xee) = auVar69._8_8_;
                  puVar8 = puVar7 + 0x100;
                  puVar7[0xf0] = local_4b8;
                  puVar7[0xf1] = uStack_4b4;
                  puVar7[0xf2] = local_4b0;
                  puVar7[0xf3] = uStack_4ac;
                  *(longlong *)(puVar7 + 0xf4) = auVar99._0_8_;
                  *(longlong *)(puVar7 + 0xf6) = auVar99._8_8_;
                  *(longlong *)(puVar7 + 0xf8) = auVar75._0_8_;
                  *(longlong *)(puVar7 + 0xfa) = auVar75._8_8_;
                  *(longlong *)(puVar7 + 0xfc) = auVar85._0_8_;
                  *(longlong *)(puVar7 + 0xfe) = auVar85._8_8_;
                  puVar7 = puVar8;
                } while (puVar8 != local_88);
                uVar20 = uVar39 & 0xfffffff8;
                local_1a0 = local_400;
                uStack_19c = uStack_3fc;
                if ((uVar39 & 7) == 0) goto LAB_00044a1a;
                puVar38 = puVar38 + uVar20 * 0x20;
                puVar22 = (undefined2 *)(iVar24 + (local_80 + uVar20) * 0x80);
                do {
                  uVar20 = uVar20 + 1;
                  *(undefined2 *)puVar38 = *puVar22;
                  *(undefined2 *)((int)puVar38 + 2) = puVar22[1];
                  *(undefined2 *)(puVar38 + 1) = puVar22[2];
                  *(undefined2 *)((int)puVar38 + 6) = puVar22[3];
                  *(undefined2 *)(puVar38 + 2) = puVar22[4];
                  *(undefined2 *)((int)puVar38 + 10) = puVar22[5];
                  *(undefined2 *)(puVar38 + 3) = puVar22[6];
                  *(undefined2 *)((int)puVar38 + 0xe) = puVar22[7];
                  *(undefined2 *)(puVar38 + 4) = -puVar22[8];
                  *(undefined2 *)((int)puVar38 + 0x12) = -puVar22[9];
                  *(undefined2 *)(puVar38 + 5) = -puVar22[10];
                  *(undefined2 *)((int)puVar38 + 0x16) = -puVar22[0xb];
                  *(undefined2 *)(puVar38 + 6) = -puVar22[0xc];
                  *(undefined2 *)((int)puVar38 + 0x1a) = -puVar22[0xd];
                  *(undefined2 *)(puVar38 + 7) = -puVar22[0xe];
                  *(undefined2 *)((int)puVar38 + 0x1e) = -puVar22[0xf];
                  *(undefined2 *)(puVar38 + 8) = puVar22[0x10];
                  *(undefined2 *)((int)puVar38 + 0x22) = puVar22[0x11];
                  *(undefined2 *)(puVar38 + 9) = puVar22[0x12];
                  *(undefined2 *)((int)puVar38 + 0x26) = puVar22[0x13];
                  *(undefined2 *)(puVar38 + 10) = puVar22[0x14];
                  *(undefined2 *)((int)puVar38 + 0x2a) = puVar22[0x15];
                  *(undefined2 *)(puVar38 + 0xb) = puVar22[0x16];
                  *(undefined2 *)((int)puVar38 + 0x2e) = puVar22[0x17];
                  *(undefined2 *)(puVar38 + 0xc) = -puVar22[0x18];
                  *(undefined2 *)((int)puVar38 + 0x32) = -puVar22[0x19];
                  *(undefined2 *)(puVar38 + 0xd) = -puVar22[0x1a];
                  *(undefined2 *)((int)puVar38 + 0x36) = -puVar22[0x1b];
                  *(undefined2 *)(puVar38 + 0xe) = -puVar22[0x1c];
                  *(undefined2 *)((int)puVar38 + 0x3a) = -puVar22[0x1d];
                  *(undefined2 *)(puVar38 + 0xf) = -puVar22[0x1e];
                  *(undefined2 *)((int)puVar38 + 0x3e) = -puVar22[0x1f];
                  *(undefined2 *)(puVar38 + 0x10) = puVar22[0x20];
                  *(undefined2 *)((int)puVar38 + 0x42) = puVar22[0x21];
                  *(undefined2 *)(puVar38 + 0x11) = puVar22[0x22];
                  *(undefined2 *)((int)puVar38 + 0x46) = puVar22[0x23];
                  *(undefined2 *)(puVar38 + 0x12) = puVar22[0x24];
                  *(undefined2 *)((int)puVar38 + 0x4a) = puVar22[0x25];
                  *(undefined2 *)(puVar38 + 0x13) = puVar22[0x26];
                  *(undefined2 *)((int)puVar38 + 0x4e) = puVar22[0x27];
                  *(undefined2 *)(puVar38 + 0x14) = -puVar22[0x28];
                  *(undefined2 *)((int)puVar38 + 0x52) = -puVar22[0x29];
                  *(undefined2 *)(puVar38 + 0x15) = -puVar22[0x2a];
                  *(undefined2 *)((int)puVar38 + 0x56) = -puVar22[0x2b];
                  *(undefined2 *)(puVar38 + 0x16) = -puVar22[0x2c];
                  *(undefined2 *)((int)puVar38 + 0x5a) = -puVar22[0x2d];
                  *(undefined2 *)(puVar38 + 0x17) = -puVar22[0x2e];
                  *(undefined2 *)((int)puVar38 + 0x5e) = -puVar22[0x2f];
                  *(undefined2 *)(puVar38 + 0x18) = puVar22[0x30];
                  *(undefined2 *)((int)puVar38 + 0x62) = puVar22[0x31];
                  *(undefined2 *)(puVar38 + 0x19) = puVar22[0x32];
                  *(undefined2 *)((int)puVar38 + 0x66) = puVar22[0x33];
                  *(undefined2 *)(puVar38 + 0x1a) = puVar22[0x34];
                  *(undefined2 *)((int)puVar38 + 0x6a) = puVar22[0x35];
                  *(undefined2 *)(puVar38 + 0x1b) = puVar22[0x36];
                  *(undefined2 *)((int)puVar38 + 0x6e) = puVar22[0x37];
                  *(undefined2 *)(puVar38 + 0x1c) = -puVar22[0x38];
                  *(undefined2 *)((int)puVar38 + 0x72) = -puVar22[0x39];
                  *(undefined2 *)(puVar38 + 0x1d) = -puVar22[0x3a];
                  *(undefined2 *)((int)puVar38 + 0x76) = -puVar22[0x3b];
                  *(undefined2 *)(puVar38 + 0x1e) = -puVar22[0x3c];
                  *(undefined2 *)((int)puVar38 + 0x7a) = -puVar22[0x3d];
                  *(undefined2 *)(puVar38 + 0x1f) = -puVar22[0x3e];
                  *(undefined2 *)((int)puVar38 + 0x7e) = -puVar22[0x3f];
                  puVar38 = puVar38 + 0x20;
                  puVar22 = puVar22 + 0x40;
                } while (uVar20 < uVar39);
                iVar19 = iVar19 + 1;
                puVar6 = puVar6 + 1;
              } while (iVar19 < iVar42);
            }
LAB_0004819a:
            uStack_3fc = uVar4;
            local_400 = uVar16;
            local_504 = (undefined4 *)((int)local_504 + iVar42);
          } while (local_504 < *(uint *)(iVar23 + 0x20));
          iVar19 = *(int *)(local_50c + 0x3c);
        }
        local_4f8 = local_4f8 + 1;
        local_4fc = local_4fc + 1;
      } while ((int)local_4f8 < iVar19);
    }
    break;
  case 3:
    local_4e8 = (undefined2 *)param_4[0x12];
    local_4d8 = param_4[0x13];
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_500 = (undefined4 *)0x0;
      do {
        iVar42 = (int)local_500 * 0x54 + *(int *)(local_50c + 0x44);
        local_4f0 = *(int *)(iVar42 + 8) * (int)local_4e8;
        local_4ec = local_4d8 * *(int *)(iVar42 + 0xc);
        if (*(int *)(iVar42 + 0x20) != 0) {
          uVar39 = 0;
          do {
            local_518[0] = 1;
            local_4fc = (undefined4 *)
                        (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                  (param_1,*(undefined4 *)(local_508 + (int)local_500 * 4),uVar39);
            iVar19 = *(int *)(iVar42 + 0xc);
            if (0 < iVar19) {
              iVar23 = 0;
              uVar20 = *(uint *)(iVar42 + 0x1c);
              iVar24 = (local_4ec + uVar39) * 0x80;
              local_4f4 = uVar39;
              do {
                if (uVar20 != 0) {
                  iVar19 = *(int *)(iVar42 + 8);
                  uVar39 = 0;
                  do {
                    local_518[0] = 0;
                    iVar40 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                       (param_1,local_504[(int)local_500],local_4f0 + uVar39,iVar19)
                    ;
                    iVar19 = *(int *)(iVar42 + 8);
                    uVar9 = iVar19 + uVar39;
                    if (0 < iVar19) {
                      piVar5 = (int *)(iVar40 + -4);
                      iVar40 = uVar39 << 7;
                      local_4f8 = *(uint *)((int)local_4fc + iVar23 * 4);
                      do {
                        piVar5 = piVar5 + 1;
                        iVar14 = *piVar5;
                        puVar22 = (undefined2 *)(local_4f8 + iVar40);
                        puVar21 = (undefined2 *)(iVar14 + iVar24);
                        do {
                          puVar17 = puVar21 + 8;
                          *puVar22 = *puVar21;
                          puVar22[8] = puVar21[1];
                          puVar22[0x10] = puVar21[2];
                          puVar22[0x18] = puVar21[3];
                          puVar22[0x20] = puVar21[4];
                          puVar22[0x28] = puVar21[5];
                          puVar22[0x30] = puVar21[6];
                          puVar22[0x38] = puVar21[7];
                          puVar22 = puVar22 + 1;
                          puVar21 = puVar17;
                        } while ((undefined2 *)(iVar14 + iVar24 + 0x80) != puVar17);
                        iVar40 = iVar40 + 0x80;
                      } while (iVar40 != uVar9 * 0x80);
                    }
                    uVar20 = *(uint *)(iVar42 + 0x1c);
                    uVar39 = uVar9;
                  } while (uVar9 < uVar20);
                  iVar19 = *(int *)(iVar42 + 0xc);
                }
                iVar24 = iVar24 + 0x80;
                iVar23 = iVar23 + 1;
              } while (iVar23 < iVar19);
              uVar39 = local_4f4;
            }
            uVar39 = uVar39 + iVar19;
          } while (uVar39 < *(uint *)(iVar42 + 0x20));
          iVar19 = *(int *)(local_50c + 0x3c);
        }
        local_500 = (undefined4 *)((int)local_500 + 1);
      } while ((int)local_500 < iVar19);
    }
    break;
  case 4:
    local_478 = param_4[0x12];
    local_468 = param_4[0x13];
    local_458 = FUN_0004e488(*(undefined4 *)(param_1 + 0x74),*(int *)(param_2 + 0xe8) << 3);
    local_448 = FUN_0004e488(*(undefined4 *)(param_1 + 0x70),*(int *)(param_2 + 0xec) << 3);
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_4fc = (undefined4 *)0x0;
      local_500 = local_504;
      do {
        iVar42 = (int)local_4fc * 0x54 + *(int *)(local_50c + 0x44);
        local_504 = (undefined4 *)(*(int *)(iVar42 + 8) * local_458);
        local_4f4 = *(int *)(iVar42 + 8) * local_478;
        local_498 = *(int *)(iVar42 + 0xc) * local_468;
        local_4a8 = *(int *)(iVar42 + 0xc) * local_448;
        if (*(int *)(iVar42 + 0x20) != 0) {
          uVar39 = 0;
          local_488 = local_4a8 * 0x80 + -0x80;
          do {
            local_518[0] = 1;
            local_4f0 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                  (param_1,*(undefined4 *)(local_508 + (int)local_4fc * 4),uVar39);
            iVar19 = *(int *)(iVar42 + 0xc);
            if (0 < iVar19) {
              local_4ec = local_498 + uVar39;
              iVar24 = 0;
              uVar20 = *(uint *)(iVar42 + 0x1c);
              iVar23 = local_4ec * 0x80;
              local_4c8 = uVar39;
              do {
                if (uVar20 != 0) {
                  uVar39 = 0;
                  iVar19 = *(int *)(iVar42 + 8);
                  local_4f8 = local_488 - iVar23;
                  local_4d8 = (int)local_504 - local_4f4;
                  do {
                    uVar20 = local_4f4 + uVar39;
                    if (uVar20 < local_504) {
                      local_518[0] = 0;
                      piVar5 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                                (param_1,*local_500,(local_4d8 - uVar39) - iVar19);
                    }
                    else {
                      local_518[0] = 0;
                      piVar5 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                                (param_1,*local_500,uVar20);
                    }
                    iVar19 = *(int *)(iVar42 + 8);
                    if (0 < iVar19) {
                      piVar34 = piVar5 + iVar19;
                      puVar22 = (undefined2 *)(*(int *)(local_4f0 + iVar24 * 4) + uVar39 * 0x80);
                      piVar59 = piVar5;
                      do {
                        while (local_4ec < local_4a8) {
                          if (uVar20 < local_504) {
                            iVar40 = piVar34[-1] + local_4f8;
                            *puVar22 = *(undefined2 *)(piVar34[-1] + local_4f8);
                            puVar22[8] = -*(short *)(iVar40 + 2);
                            puVar22[0x10] = *(undefined2 *)(iVar40 + 4);
                            puVar22[0x18] = -*(short *)(iVar40 + 6);
                            puVar22[0x20] = *(undefined2 *)(iVar40 + 8);
                            puVar22[0x28] = -*(short *)(iVar40 + 10);
                            puVar22[0x30] = *(undefined2 *)(iVar40 + 0xc);
                            puVar22[0x38] = -*(short *)(iVar40 + 0xe);
                            puVar22[1] = -*(short *)(iVar40 + 0x10);
                            puVar22[9] = *(undefined2 *)(iVar40 + 0x12);
                            puVar22[0x11] = -*(short *)(iVar40 + 0x14);
                            puVar22[0x19] = *(undefined2 *)(iVar40 + 0x16);
                            puVar22[0x21] = -*(short *)(iVar40 + 0x18);
                            puVar22[0x29] = *(undefined2 *)(iVar40 + 0x1a);
                            puVar22[0x31] = -*(short *)(iVar40 + 0x1c);
                            puVar22[0x39] = *(undefined2 *)(iVar40 + 0x1e);
                            puVar22[2] = *(undefined2 *)(iVar40 + 0x20);
                            puVar22[10] = -*(short *)(iVar40 + 0x22);
                            puVar22[0x12] = *(undefined2 *)(iVar40 + 0x24);
                            puVar22[0x1a] = -*(short *)(iVar40 + 0x26);
                            puVar22[0x22] = *(undefined2 *)(iVar40 + 0x28);
                            puVar22[0x2a] = -*(short *)(iVar40 + 0x2a);
                            puVar22[0x32] = *(undefined2 *)(iVar40 + 0x2c);
                            puVar22[0x3a] = -*(short *)(iVar40 + 0x2e);
                            puVar22[3] = -*(short *)(iVar40 + 0x30);
                            puVar22[0xb] = *(undefined2 *)(iVar40 + 0x32);
                            puVar22[0x13] = -*(short *)(iVar40 + 0x34);
                            puVar22[0x1b] = *(undefined2 *)(iVar40 + 0x36);
                            puVar22[0x23] = -*(short *)(iVar40 + 0x38);
                            puVar22[0x2b] = *(undefined2 *)(iVar40 + 0x3a);
                            puVar22[0x33] = -*(short *)(iVar40 + 0x3c);
                            puVar22[0x3b] = *(undefined2 *)(iVar40 + 0x3e);
                            puVar22[4] = *(undefined2 *)(iVar40 + 0x40);
                            puVar22[0xc] = -*(short *)(iVar40 + 0x42);
                            puVar22[0x14] = *(undefined2 *)(iVar40 + 0x44);
                            puVar22[0x1c] = -*(short *)(iVar40 + 0x46);
                            puVar22[0x24] = *(undefined2 *)(iVar40 + 0x48);
                            puVar22[0x2c] = -*(short *)(iVar40 + 0x4a);
                            puVar22[0x34] = *(undefined2 *)(iVar40 + 0x4c);
                            puVar22[0x3c] = -*(short *)(iVar40 + 0x4e);
                            puVar22[5] = -*(short *)(iVar40 + 0x50);
                            puVar22[0xd] = *(undefined2 *)(iVar40 + 0x52);
                            puVar22[0x15] = -*(short *)(iVar40 + 0x54);
                            puVar22[0x1d] = *(undefined2 *)(iVar40 + 0x56);
                            puVar22[0x25] = -*(short *)(iVar40 + 0x58);
                            puVar22[0x2d] = *(undefined2 *)(iVar40 + 0x5a);
                            puVar22[0x35] = -*(short *)(iVar40 + 0x5c);
                            puVar22[0x3d] = *(undefined2 *)(iVar40 + 0x5e);
                            puVar22[6] = *(undefined2 *)(iVar40 + 0x60);
                            puVar22[0xe] = -*(short *)(iVar40 + 0x62);
                            puVar22[0x16] = *(undefined2 *)(iVar40 + 100);
                            puVar22[0x1e] = -*(short *)(iVar40 + 0x66);
                            puVar22[0x26] = *(undefined2 *)(iVar40 + 0x68);
                            puVar22[0x2e] = -*(short *)(iVar40 + 0x6a);
                            puVar22[0x36] = *(undefined2 *)(iVar40 + 0x6c);
                            puVar22[0x3e] = -*(short *)(iVar40 + 0x6e);
                            puVar22[7] = -*(short *)(iVar40 + 0x70);
                            puVar22[0xf] = *(undefined2 *)(iVar40 + 0x72);
                            puVar22[0x17] = -*(short *)(iVar40 + 0x74);
                            puVar22[0x1f] = *(undefined2 *)(iVar40 + 0x76);
                            puVar22[0x27] = -*(short *)(iVar40 + 0x78);
                            puVar22[0x2f] = *(undefined2 *)(iVar40 + 0x7a);
                            puVar22[0x37] = -*(short *)(iVar40 + 0x7c);
                            puVar22[0x3f] = *(undefined2 *)(iVar40 + 0x7e);
                          }
                          else {
                            iVar40 = *piVar59 + local_4f8;
                            *puVar22 = *(undefined2 *)(*piVar59 + local_4f8);
                            puVar22[8] = -*(short *)(iVar40 + 2);
                            puVar22[0x10] = *(undefined2 *)(iVar40 + 4);
                            puVar22[0x18] = -*(short *)(iVar40 + 6);
                            puVar22[0x20] = *(undefined2 *)(iVar40 + 8);
                            puVar22[0x28] = -*(short *)(iVar40 + 10);
                            puVar22[0x30] = *(undefined2 *)(iVar40 + 0xc);
                            puVar22[0x38] = -*(short *)(iVar40 + 0xe);
                            puVar22[1] = *(undefined2 *)(iVar40 + 0x10);
                            puVar22[9] = -*(short *)(iVar40 + 0x12);
                            puVar22[0x11] = *(undefined2 *)(iVar40 + 0x14);
                            puVar22[0x19] = -*(short *)(iVar40 + 0x16);
                            puVar22[0x21] = *(undefined2 *)(iVar40 + 0x18);
                            puVar22[0x29] = -*(short *)(iVar40 + 0x1a);
                            puVar22[0x31] = *(undefined2 *)(iVar40 + 0x1c);
                            puVar22[0x39] = -*(short *)(iVar40 + 0x1e);
                            puVar22[2] = *(undefined2 *)(iVar40 + 0x20);
                            puVar22[10] = -*(short *)(iVar40 + 0x22);
                            puVar22[0x12] = *(undefined2 *)(iVar40 + 0x24);
                            puVar22[0x1a] = -*(short *)(iVar40 + 0x26);
                            puVar22[0x22] = *(undefined2 *)(iVar40 + 0x28);
                            puVar22[0x2a] = -*(short *)(iVar40 + 0x2a);
                            puVar22[0x32] = *(undefined2 *)(iVar40 + 0x2c);
                            puVar22[0x3a] = -*(short *)(iVar40 + 0x2e);
                            puVar22[3] = *(undefined2 *)(iVar40 + 0x30);
                            puVar22[0xb] = -*(short *)(iVar40 + 0x32);
                            puVar22[0x13] = *(undefined2 *)(iVar40 + 0x34);
                            puVar22[0x1b] = -*(short *)(iVar40 + 0x36);
                            puVar22[0x23] = *(undefined2 *)(iVar40 + 0x38);
                            puVar22[0x2b] = -*(short *)(iVar40 + 0x3a);
                            puVar22[0x33] = *(undefined2 *)(iVar40 + 0x3c);
                            puVar22[0x3b] = -*(short *)(iVar40 + 0x3e);
                            puVar22[4] = *(undefined2 *)(iVar40 + 0x40);
                            puVar22[0xc] = -*(short *)(iVar40 + 0x42);
                            puVar22[0x14] = *(undefined2 *)(iVar40 + 0x44);
                            puVar22[0x1c] = -*(short *)(iVar40 + 0x46);
                            puVar22[0x24] = *(undefined2 *)(iVar40 + 0x48);
                            puVar22[0x2c] = -*(short *)(iVar40 + 0x4a);
                            puVar22[0x34] = *(undefined2 *)(iVar40 + 0x4c);
                            puVar22[0x3c] = -*(short *)(iVar40 + 0x4e);
                            puVar22[5] = *(undefined2 *)(iVar40 + 0x50);
                            puVar22[0xd] = -*(short *)(iVar40 + 0x52);
                            puVar22[0x15] = *(undefined2 *)(iVar40 + 0x54);
                            puVar22[0x1d] = -*(short *)(iVar40 + 0x56);
                            puVar22[0x25] = *(undefined2 *)(iVar40 + 0x58);
                            puVar22[0x2d] = -*(short *)(iVar40 + 0x5a);
                            puVar22[0x35] = *(undefined2 *)(iVar40 + 0x5c);
                            puVar22[0x3d] = -*(short *)(iVar40 + 0x5e);
                            puVar22[6] = *(undefined2 *)(iVar40 + 0x60);
                            puVar22[0xe] = -*(short *)(iVar40 + 0x62);
                            puVar22[0x16] = *(undefined2 *)(iVar40 + 100);
                            puVar22[0x1e] = -*(short *)(iVar40 + 0x66);
                            puVar22[0x26] = *(undefined2 *)(iVar40 + 0x68);
                            puVar22[0x2e] = -*(short *)(iVar40 + 0x6a);
                            puVar22[0x36] = *(undefined2 *)(iVar40 + 0x6c);
                            puVar22[0x3e] = -*(short *)(iVar40 + 0x6e);
                            puVar22[7] = *(undefined2 *)(iVar40 + 0x70);
                            puVar22[0xf] = -*(short *)(iVar40 + 0x72);
                            puVar22[0x17] = *(undefined2 *)(iVar40 + 0x74);
                            puVar22[0x1f] = -*(short *)(iVar40 + 0x76);
                            puVar22[0x27] = *(undefined2 *)(iVar40 + 0x78);
                            puVar22[0x2f] = -*(short *)(iVar40 + 0x7a);
                            puVar22[0x37] = *(undefined2 *)(iVar40 + 0x7c);
                            puVar22[0x3f] = -*(short *)(iVar40 + 0x7e);
                          }
LAB_00048f22:
                          piVar34 = piVar34 + -1;
                          puVar22 = puVar22 + 0x40;
                          piVar59 = piVar59 + 1;
                          if (piVar5 == piVar34) goto LAB_000491be;
                        }
                        if (local_504 <= uVar20) {
                          local_4e8 = puVar22 + 8;
                          puVar21 = puVar22;
                          puVar17 = (undefined2 *)(*piVar59 + iVar23);
                          do {
                            puVar12 = puVar21 + 1;
                            *puVar21 = *puVar17;
                            puVar21[8] = puVar17[1];
                            puVar21[0x10] = puVar17[2];
                            puVar21[0x18] = puVar17[3];
                            puVar21[0x20] = puVar17[4];
                            puVar21[0x28] = puVar17[5];
                            puVar21[0x30] = puVar17[6];
                            puVar21[0x38] = puVar17[7];
                            puVar21 = puVar12;
                            puVar17 = puVar17 + 8;
                            local_4b8 = iVar19;
                          } while (local_4e8 != puVar12);
                          goto LAB_00048f22;
                        }
                        piVar1 = piVar34 + -1;
                        piVar34 = piVar34 + -1;
                        iVar40 = *piVar1 + iVar23;
                        piVar59 = piVar59 + 1;
                        *puVar22 = *(undefined2 *)(*piVar1 + iVar23);
                        puVar22[8] = *(undefined2 *)(iVar40 + 2);
                        puVar22[0x10] = *(undefined2 *)(iVar40 + 4);
                        puVar22[0x18] = *(undefined2 *)(iVar40 + 6);
                        puVar22[0x20] = *(undefined2 *)(iVar40 + 8);
                        puVar22[0x28] = *(undefined2 *)(iVar40 + 10);
                        puVar22[0x30] = *(undefined2 *)(iVar40 + 0xc);
                        puVar22[0x38] = *(undefined2 *)(iVar40 + 0xe);
                        puVar22[1] = -*(short *)(iVar40 + 0x10);
                        puVar22[9] = -*(short *)(iVar40 + 0x12);
                        puVar22[0x11] = -*(short *)(iVar40 + 0x14);
                        puVar22[0x19] = -*(short *)(iVar40 + 0x16);
                        puVar22[0x21] = -*(short *)(iVar40 + 0x18);
                        puVar22[0x29] = -*(short *)(iVar40 + 0x1a);
                        puVar22[0x31] = -*(short *)(iVar40 + 0x1c);
                        puVar22[0x39] = -*(short *)(iVar40 + 0x1e);
                        puVar22[2] = *(undefined2 *)(iVar40 + 0x20);
                        puVar22[10] = *(undefined2 *)(iVar40 + 0x22);
                        puVar22[0x12] = *(undefined2 *)(iVar40 + 0x24);
                        puVar22[0x1a] = *(undefined2 *)(iVar40 + 0x26);
                        puVar22[0x22] = *(undefined2 *)(iVar40 + 0x28);
                        puVar22[0x2a] = *(undefined2 *)(iVar40 + 0x2a);
                        puVar22[0x32] = *(undefined2 *)(iVar40 + 0x2c);
                        puVar22[0x3a] = *(undefined2 *)(iVar40 + 0x2e);
                        puVar22[3] = -*(short *)(iVar40 + 0x30);
                        puVar22[0xb] = -*(short *)(iVar40 + 0x32);
                        puVar22[0x13] = -*(short *)(iVar40 + 0x34);
                        puVar22[0x1b] = -*(short *)(iVar40 + 0x36);
                        puVar22[0x23] = -*(short *)(iVar40 + 0x38);
                        puVar22[0x2b] = -*(short *)(iVar40 + 0x3a);
                        puVar22[0x33] = -*(short *)(iVar40 + 0x3c);
                        puVar22[0x3b] = -*(short *)(iVar40 + 0x3e);
                        puVar22[4] = *(undefined2 *)(iVar40 + 0x40);
                        puVar22[0xc] = *(undefined2 *)(iVar40 + 0x42);
                        puVar22[0x14] = *(undefined2 *)(iVar40 + 0x44);
                        puVar22[0x1c] = *(undefined2 *)(iVar40 + 0x46);
                        puVar22[0x24] = *(undefined2 *)(iVar40 + 0x48);
                        puVar22[0x2c] = *(undefined2 *)(iVar40 + 0x4a);
                        puVar22[0x34] = *(undefined2 *)(iVar40 + 0x4c);
                        puVar22[0x3c] = *(undefined2 *)(iVar40 + 0x4e);
                        puVar22[5] = -*(short *)(iVar40 + 0x50);
                        puVar22[0xd] = -*(short *)(iVar40 + 0x52);
                        puVar22[0x15] = -*(short *)(iVar40 + 0x54);
                        puVar22[0x1d] = -*(short *)(iVar40 + 0x56);
                        puVar22[0x25] = -*(short *)(iVar40 + 0x58);
                        puVar22[0x2d] = -*(short *)(iVar40 + 0x5a);
                        puVar22[0x35] = -*(short *)(iVar40 + 0x5c);
                        puVar22[0x3d] = -*(short *)(iVar40 + 0x5e);
                        puVar22[6] = *(undefined2 *)(iVar40 + 0x60);
                        puVar22[0xe] = *(undefined2 *)(iVar40 + 0x62);
                        puVar22[0x16] = *(undefined2 *)(iVar40 + 100);
                        puVar22[0x1e] = *(undefined2 *)(iVar40 + 0x66);
                        puVar22[0x26] = *(undefined2 *)(iVar40 + 0x68);
                        puVar22[0x2e] = *(undefined2 *)(iVar40 + 0x6a);
                        puVar22[0x36] = *(undefined2 *)(iVar40 + 0x6c);
                        puVar22[0x3e] = *(undefined2 *)(iVar40 + 0x6e);
                        puVar22[7] = -*(short *)(iVar40 + 0x70);
                        puVar22[0xf] = -*(short *)(iVar40 + 0x72);
                        puVar22[0x17] = -*(short *)(iVar40 + 0x74);
                        puVar22[0x1f] = -*(short *)(iVar40 + 0x76);
                        puVar22[0x27] = -*(short *)(iVar40 + 0x78);
                        puVar22[0x2f] = -*(short *)(iVar40 + 0x7a);
                        puVar22[0x37] = -*(short *)(iVar40 + 0x7c);
                        puVar22[0x3f] = -*(short *)(iVar40 + 0x7e);
                        puVar22 = puVar22 + 0x40;
                      } while (piVar5 != piVar34);
                    }
LAB_000491be:
                    uVar20 = *(uint *)(iVar42 + 0x1c);
                    uVar39 = uVar39 + iVar19;
                  } while (uVar39 < uVar20);
                  iVar19 = *(int *)(iVar42 + 0xc);
                }
                iVar24 = iVar24 + 1;
                iVar23 = iVar23 + 0x80;
              } while (iVar24 < iVar19);
              uVar39 = local_4c8;
            }
            uVar39 = uVar39 + iVar19;
          } while (uVar39 < *(uint *)(iVar42 + 0x20));
          iVar19 = *(int *)(local_50c + 0x3c);
        }
        local_4fc = (undefined4 *)((int)local_4fc + 1);
        local_500 = local_500 + 1;
      } while ((int)local_4fc < iVar19);
    }
    break;
  case 5:
    local_4c8 = param_4[0x12];
    local_4b8 = param_4[0x13];
    local_4a8 = FUN_0004e488(*(undefined4 *)(param_1 + 0x74),*(int *)(param_2 + 0xe8) << 3);
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_4f8 = 0;
      local_4fc = local_504;
      do {
        puVar38 = (undefined4 *)(local_4f8 * 0x54 + *(int *)(local_50c + 0x44));
        local_500 = (undefined4 *)(puVar38[2] * local_4a8);
        local_4f4 = puVar38[2] * local_4c8;
        local_4d8 = local_4b8 * puVar38[3];
        if (puVar38[8] != 0) {
          puVar22 = (undefined2 *)0x0;
          do {
            local_518[0] = 1;
            local_4f0 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                  (param_1,*(undefined4 *)(local_508 + local_4f8 * 4),puVar22);
            iVar19 = puVar38[3];
            if (0 < iVar19) {
              uVar39 = puVar38[7];
              iVar42 = (local_4d8 + (int)puVar22) * 0x80;
              iVar23 = 0;
              local_4ec = (int)local_500 - local_4f4;
              local_4e8 = puVar22;
              do {
                if (uVar39 != 0) {
                  iVar19 = puVar38[2];
                  uVar20 = 0;
                  local_504 = puVar38;
                  do {
                    uVar39 = local_4f4 + uVar20;
                    if (uVar39 < local_500) {
                      local_518[0] = 0;
                      piVar5 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                                (param_1,*local_4fc,(local_4ec - uVar20) - iVar19);
                    }
                    else {
                      local_518[0] = 0;
                      piVar5 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                                (param_1,*local_4fc,uVar39);
                    }
                    iVar19 = local_504[2];
                    if (0 < iVar19) {
                      piVar34 = piVar5 + iVar19;
                      puVar22 = (undefined2 *)(*(int *)(local_4f0 + iVar23 * 4) + uVar20 * 0x80);
                      piVar59 = piVar5;
                      do {
                        while (uVar39 < local_500) {
                          piVar1 = piVar34 + -1;
                          piVar34 = piVar34 + -1;
                          iVar24 = *piVar1 + iVar42;
                          piVar59 = piVar59 + 1;
                          *puVar22 = *(undefined2 *)(*piVar1 + iVar42);
                          puVar22[8] = *(undefined2 *)(iVar24 + 2);
                          puVar22[0x10] = *(undefined2 *)(iVar24 + 4);
                          puVar22[0x18] = *(undefined2 *)(iVar24 + 6);
                          puVar22[0x20] = *(undefined2 *)(iVar24 + 8);
                          puVar22[0x28] = *(undefined2 *)(iVar24 + 10);
                          puVar22[0x30] = *(undefined2 *)(iVar24 + 0xc);
                          puVar22[0x38] = *(undefined2 *)(iVar24 + 0xe);
                          puVar22[1] = -*(short *)(iVar24 + 0x10);
                          puVar22[9] = -*(short *)(iVar24 + 0x12);
                          puVar22[0x11] = -*(short *)(iVar24 + 0x14);
                          puVar22[0x19] = -*(short *)(iVar24 + 0x16);
                          puVar22[0x21] = -*(short *)(iVar24 + 0x18);
                          puVar22[0x29] = -*(short *)(iVar24 + 0x1a);
                          puVar22[0x31] = -*(short *)(iVar24 + 0x1c);
                          puVar22[0x39] = -*(short *)(iVar24 + 0x1e);
                          puVar22[2] = *(undefined2 *)(iVar24 + 0x20);
                          puVar22[10] = *(undefined2 *)(iVar24 + 0x22);
                          puVar22[0x12] = *(undefined2 *)(iVar24 + 0x24);
                          puVar22[0x1a] = *(undefined2 *)(iVar24 + 0x26);
                          puVar22[0x22] = *(undefined2 *)(iVar24 + 0x28);
                          puVar22[0x2a] = *(undefined2 *)(iVar24 + 0x2a);
                          puVar22[0x32] = *(undefined2 *)(iVar24 + 0x2c);
                          puVar22[0x3a] = *(undefined2 *)(iVar24 + 0x2e);
                          puVar22[3] = -*(short *)(iVar24 + 0x30);
                          puVar22[0xb] = -*(short *)(iVar24 + 0x32);
                          puVar22[0x13] = -*(short *)(iVar24 + 0x34);
                          puVar22[0x1b] = -*(short *)(iVar24 + 0x36);
                          puVar22[0x23] = -*(short *)(iVar24 + 0x38);
                          puVar22[0x2b] = -*(short *)(iVar24 + 0x3a);
                          puVar22[0x33] = -*(short *)(iVar24 + 0x3c);
                          puVar22[0x3b] = -*(short *)(iVar24 + 0x3e);
                          puVar22[4] = *(undefined2 *)(iVar24 + 0x40);
                          puVar22[0xc] = *(undefined2 *)(iVar24 + 0x42);
                          puVar22[0x14] = *(undefined2 *)(iVar24 + 0x44);
                          puVar22[0x1c] = *(undefined2 *)(iVar24 + 0x46);
                          puVar22[0x24] = *(undefined2 *)(iVar24 + 0x48);
                          puVar22[0x2c] = *(undefined2 *)(iVar24 + 0x4a);
                          puVar22[0x34] = *(undefined2 *)(iVar24 + 0x4c);
                          puVar22[0x3c] = *(undefined2 *)(iVar24 + 0x4e);
                          puVar22[5] = -*(short *)(iVar24 + 0x50);
                          puVar22[0xd] = -*(short *)(iVar24 + 0x52);
                          puVar22[0x15] = -*(short *)(iVar24 + 0x54);
                          puVar22[0x1d] = -*(short *)(iVar24 + 0x56);
                          puVar22[0x25] = -*(short *)(iVar24 + 0x58);
                          puVar22[0x2d] = -*(short *)(iVar24 + 0x5a);
                          puVar22[0x35] = -*(short *)(iVar24 + 0x5c);
                          puVar22[0x3d] = -*(short *)(iVar24 + 0x5e);
                          puVar22[6] = *(undefined2 *)(iVar24 + 0x60);
                          puVar22[0xe] = *(undefined2 *)(iVar24 + 0x62);
                          puVar22[0x16] = *(undefined2 *)(iVar24 + 100);
                          puVar22[0x1e] = *(undefined2 *)(iVar24 + 0x66);
                          puVar22[0x26] = *(undefined2 *)(iVar24 + 0x68);
                          puVar22[0x2e] = *(undefined2 *)(iVar24 + 0x6a);
                          puVar22[0x36] = *(undefined2 *)(iVar24 + 0x6c);
                          puVar22[0x3e] = *(undefined2 *)(iVar24 + 0x6e);
                          puVar22[7] = -*(short *)(iVar24 + 0x70);
                          puVar22[0xf] = -*(short *)(iVar24 + 0x72);
                          puVar22[0x17] = -*(short *)(iVar24 + 0x74);
                          puVar22[0x1f] = -*(short *)(iVar24 + 0x76);
                          puVar22[0x27] = -*(short *)(iVar24 + 0x78);
                          puVar22[0x2f] = -*(short *)(iVar24 + 0x7a);
                          puVar22[0x37] = -*(short *)(iVar24 + 0x7c);
                          puVar22[0x3f] = -*(short *)(iVar24 + 0x7e);
                          puVar22 = puVar22 + 0x40;
                          if (piVar34 == piVar5) goto LAB_0004858e;
                        }
                        puVar21 = (undefined2 *)(*piVar59 + iVar42);
                        puVar17 = puVar22;
                        do {
                          puVar12 = puVar17 + 1;
                          *puVar17 = *puVar21;
                          puVar17[8] = puVar21[1];
                          puVar17[0x10] = puVar21[2];
                          puVar17[0x18] = puVar21[3];
                          puVar17[0x20] = puVar21[4];
                          puVar17[0x28] = puVar21[5];
                          puVar17[0x30] = puVar21[6];
                          puVar17[0x38] = puVar21[7];
                          puVar21 = puVar21 + 8;
                          puVar17 = puVar12;
                        } while (puVar12 != puVar22 + 8);
                        piVar34 = piVar34 + -1;
                        piVar59 = piVar59 + 1;
                        puVar22 = puVar22 + 0x40;
                      } while (piVar34 != piVar5);
                    }
LAB_0004858e:
                    uVar20 = uVar20 + iVar19;
                    uVar39 = local_504[7];
                  } while (uVar20 < uVar39);
                  iVar19 = local_504[3];
                  puVar38 = local_504;
                }
                iVar23 = iVar23 + 1;
                iVar42 = iVar42 + 0x80;
              } while (iVar23 < iVar19);
              puVar22 = local_4e8;
            }
            puVar22 = (undefined2 *)((int)puVar22 + iVar19);
          } while (puVar22 < (undefined2 *)puVar38[8]);
          iVar19 = *(int *)(local_50c + 0x3c);
        }
        local_4f8 = local_4f8 + 1;
        local_4fc = local_4fc + 1;
      } while ((int)local_4f8 < iVar19);
    }
    break;
  case 6:
    local_488 = param_4[0x12];
    local_478 = param_4[0x13];
    local_468 = FUN_0004e488(*(undefined4 *)(param_1 + 0x70),*(int *)(param_2 + 0xe8) << 3);
    local_458 = FUN_0004e488(*(undefined4 *)(param_1 + 0x74),*(int *)(param_2 + 0xec) << 3);
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_500 = local_504;
      local_4fc = (undefined4 *)0x0;
      do {
        iVar40 = *(int *)((int)puVar62 + 0x1c) * 0x54 +
                 *(int *)(*(int *)((int)puVar62 + 0xc) + 0x44);
        iVar42 = *(int *)(iVar40 + 0xc);
        iVar23 = *(int *)(iVar40 + 0x20);
        iVar24 = *(int *)(iVar40 + 8) * *(int *)((int)puVar62 + 0xb0);
        iVar14 = *(int *)(iVar40 + 8) * *(int *)((int)puVar62 + 0x90);
        *(int *)((int)puVar62 + 0x28) = iVar24;
        *(int *)((int)puVar62 + 0x2c) = iVar42 * *(int *)((int)puVar62 + 0xc0);
        *(int *)((int)puVar62 + 0x30) = iVar42 * *(int *)((int)puVar62 + 0xa0);
        if (iVar23 != 0) {
          uVar39 = 0;
          *(int *)((int)puVar62 + 0x70) = (iVar24 - iVar14) * 0x80;
          *(int *)((int)puVar62 + 0x60) = iVar24 * 0x40;
          *(int *)((int)puVar62 + 0x80) = iVar14 * 0x80;
          *(int *)((int)puVar62 + 0x50) = ((iVar24 + 0x1ffffff) - iVar14) * 0x80;
          *(int *)((int)puVar62 + 0x40) = iVar14;
          do {
            iVar19 = *(int *)(param_1 + 4);
            iVar23 = puVar62[0xc];
            puVar62[8] = iVar23 + uVar39;
            uVar16 = *(undefined4 *)(puVar62[4] + puVar62[7] * 4);
            *puVar62 = 1;
            iVar19 = (**(code **)(iVar19 + 0x20))(param_1,uVar16,uVar39,iVar42);
            iVar42 = *(int *)(iVar40 + 0xc);
            if (iVar23 + uVar39 < (uint)puVar62[0xb]) {
              iVar23 = *(int *)(param_1 + 4);
              *puVar62 = 0;
              uVar16 = (**(code **)(iVar23 + 0x20))
                                 (param_1,*(undefined4 *)puVar62[6],
                                  ((puVar62[0xb] - iVar42) - puVar62[0xc]) - uVar39);
              puVar62[5] = uVar16;
            }
            else {
              iVar42 = *(int *)(param_1 + 4);
              *puVar62 = 0;
              uVar16 = (**(code **)(iVar42 + 0x20))(param_1,*(undefined4 *)puVar62[6],puVar62[8]);
              puVar62[5] = uVar16;
            }
            iVar42 = *(int *)(iVar40 + 0xc);
            iVar23 = iVar42;
            if (0 < iVar42) {
              uVar20 = *(uint *)(iVar40 + 0x1c);
              iVar24 = 0;
              puVar62[9] = iVar19 + -4;
              do {
                puVar22 = *(undefined2 **)(*(int *)((int)puVar62 + 0x24) + 4);
                *(undefined4 **)((int)puVar62 + 0x24) =
                     (undefined4 *)(*(int *)((int)puVar62 + 0x24) + 4);
                if (*(uint *)((int)puVar62 + 0x20) < *(uint *)((int)puVar62 + 0x2c)) {
                  iVar19 = *(int *)(*(int *)((int)puVar62 + 0x14) +
                                   ((iVar23 - iVar24) + 0x3fffffff) * 4);
                  if (uVar20 != 0) {
                    puVar17 = puVar22 + uVar20 * 0x40;
                    iVar42 = iVar19 + *(int *)((int)puVar62 + 0x70);
                    puVar21 = (undefined2 *)(iVar19 + *(int *)((int)puVar62 + 0x80));
                    uVar9 = *(uint *)((int)puVar62 + 0x40);
                    do {
                      if (uVar9 < *(uint *)((int)puVar62 + 0x28)) {
                        *puVar22 = *(undefined2 *)(iVar42 + -0x80);
                        puVar22[1] = -*(short *)(iVar42 + -0x7e);
                        puVar22[2] = *(undefined2 *)(iVar42 + -0x7c);
                        puVar22[3] = -*(short *)(iVar42 + -0x7a);
                        puVar22[4] = *(undefined2 *)(iVar42 + -0x78);
                        puVar22[5] = -*(short *)(iVar42 + -0x76);
                        puVar22[6] = *(undefined2 *)(iVar42 + -0x74);
                        puVar22[7] = -*(short *)(iVar42 + -0x72);
                        puVar22[8] = -*(short *)(iVar42 + -0x70);
                        puVar22[9] = *(undefined2 *)(iVar42 + -0x6e);
                        puVar22[10] = -*(short *)(iVar42 + -0x6c);
                        puVar22[0xb] = *(undefined2 *)(iVar42 + -0x6a);
                        puVar22[0xc] = -*(short *)(iVar42 + -0x68);
                        puVar22[0xd] = *(undefined2 *)(iVar42 + -0x66);
                        puVar22[0xe] = -*(short *)(iVar42 + -100);
                        puVar22[0xf] = *(undefined2 *)(iVar42 + -0x62);
                        puVar22[0x10] = *(undefined2 *)(iVar42 + -0x60);
                        puVar22[0x11] = -*(short *)(iVar42 + -0x5e);
                        puVar22[0x12] = *(undefined2 *)(iVar42 + -0x5c);
                        puVar22[0x13] = -*(short *)(iVar42 + -0x5a);
                        puVar22[0x14] = *(undefined2 *)(iVar42 + -0x58);
                        puVar22[0x15] = -*(short *)(iVar42 + -0x56);
                        puVar22[0x16] = *(undefined2 *)(iVar42 + -0x54);
                        puVar22[0x17] = -*(short *)(iVar42 + -0x52);
                        puVar22[0x18] = -*(short *)(iVar42 + -0x50);
                        puVar22[0x19] = *(undefined2 *)(iVar42 + -0x4e);
                        puVar22[0x1a] = -*(short *)(iVar42 + -0x4c);
                        puVar22[0x1b] = *(undefined2 *)(iVar42 + -0x4a);
                        puVar22[0x1c] = -*(short *)(iVar42 + -0x48);
                        puVar22[0x1d] = *(undefined2 *)(iVar42 + -0x46);
                        puVar22[0x1e] = -*(short *)(iVar42 + -0x44);
                        puVar22[0x1f] = *(undefined2 *)(iVar42 + -0x42);
                        puVar22[0x20] = *(undefined2 *)(iVar42 + -0x40);
                        puVar22[0x21] = -*(short *)(iVar42 + -0x3e);
                        puVar22[0x22] = *(undefined2 *)(iVar42 + -0x3c);
                        puVar22[0x23] = -*(short *)(iVar42 + -0x3a);
                        puVar22[0x24] = *(undefined2 *)(iVar42 + -0x38);
                        puVar22[0x25] = -*(short *)(iVar42 + -0x36);
                        puVar22[0x26] = *(undefined2 *)(iVar42 + -0x34);
                        puVar22[0x27] = -*(short *)(iVar42 + -0x32);
                        puVar22[0x28] = -*(short *)(iVar42 + -0x30);
                        puVar22[0x29] = *(undefined2 *)(iVar42 + -0x2e);
                        puVar22[0x2a] = -*(short *)(iVar42 + -0x2c);
                        puVar22[0x2b] = *(undefined2 *)(iVar42 + -0x2a);
                        puVar22[0x2c] = -*(short *)(iVar42 + -0x28);
                        puVar22[0x2d] = *(undefined2 *)(iVar42 + -0x26);
                        puVar22[0x2e] = -*(short *)(iVar42 + -0x24);
                        puVar22[0x2f] = *(undefined2 *)(iVar42 + -0x22);
                        puVar22[0x30] = *(undefined2 *)(iVar42 + -0x20);
                        puVar22[0x31] = -*(short *)(iVar42 + -0x1e);
                        puVar22[0x32] = *(undefined2 *)(iVar42 + -0x1c);
                        puVar22[0x33] = -*(short *)(iVar42 + -0x1a);
                        puVar22[0x34] = *(undefined2 *)(iVar42 + -0x18);
                        puVar22[0x35] = -*(short *)(iVar42 + -0x16);
                        puVar22[0x36] = *(undefined2 *)(iVar42 + -0x14);
                        puVar22[0x37] = -*(short *)(iVar42 + -0x12);
                        puVar22[0x38] = -*(short *)(iVar42 + -0x10);
                        puVar22[0x39] = *(undefined2 *)(iVar42 + -0xe);
                        puVar22[0x3a] = -*(short *)(iVar42 + -0xc);
                        puVar22[0x3b] = *(undefined2 *)(iVar42 + -10);
                        puVar22[0x3c] = -*(short *)(iVar42 + -8);
                        puVar22[0x3d] = *(undefined2 *)(iVar42 + -6);
                        puVar22[0x3e] = -*(short *)(iVar42 + -4);
                        puVar22[0x3f] = *(undefined2 *)(iVar42 + -2);
                      }
                      else {
                        *puVar22 = *puVar21;
                        puVar22[1] = puVar21[1];
                        puVar22[2] = puVar21[2];
                        puVar22[3] = puVar21[3];
                        puVar22[4] = puVar21[4];
                        puVar22[5] = puVar21[5];
                        puVar22[6] = puVar21[6];
                        puVar22[7] = puVar21[7];
                        puVar22[8] = -puVar21[8];
                        puVar22[9] = -puVar21[9];
                        puVar22[10] = -puVar21[10];
                        puVar22[0xb] = -puVar21[0xb];
                        puVar22[0xc] = -puVar21[0xc];
                        puVar22[0xd] = -puVar21[0xd];
                        puVar22[0xe] = -puVar21[0xe];
                        puVar22[0xf] = -puVar21[0xf];
                        puVar22[0x10] = puVar21[0x10];
                        puVar22[0x11] = puVar21[0x11];
                        puVar22[0x12] = puVar21[0x12];
                        puVar22[0x13] = puVar21[0x13];
                        puVar22[0x14] = puVar21[0x14];
                        puVar22[0x15] = puVar21[0x15];
                        puVar22[0x16] = puVar21[0x16];
                        puVar22[0x17] = puVar21[0x17];
                        puVar22[0x18] = -puVar21[0x18];
                        puVar22[0x19] = -puVar21[0x19];
                        puVar22[0x1a] = -puVar21[0x1a];
                        puVar22[0x1b] = -puVar21[0x1b];
                        puVar22[0x1c] = -puVar21[0x1c];
                        puVar22[0x1d] = -puVar21[0x1d];
                        puVar22[0x1e] = -puVar21[0x1e];
                        puVar22[0x1f] = -puVar21[0x1f];
                        puVar22[0x20] = puVar21[0x20];
                        puVar22[0x21] = puVar21[0x21];
                        puVar22[0x22] = puVar21[0x22];
                        puVar22[0x23] = puVar21[0x23];
                        puVar22[0x24] = puVar21[0x24];
                        puVar22[0x25] = puVar21[0x25];
                        puVar22[0x26] = puVar21[0x26];
                        puVar22[0x27] = puVar21[0x27];
                        puVar22[0x28] = -puVar21[0x28];
                        puVar22[0x29] = -puVar21[0x29];
                        puVar22[0x2a] = -puVar21[0x2a];
                        puVar22[0x2b] = -puVar21[0x2b];
                        puVar22[0x2c] = -puVar21[0x2c];
                        puVar22[0x2d] = -puVar21[0x2d];
                        puVar22[0x2e] = -puVar21[0x2e];
                        puVar22[0x2f] = -puVar21[0x2f];
                        puVar22[0x30] = puVar21[0x30];
                        puVar22[0x31] = puVar21[0x31];
                        puVar22[0x32] = puVar21[0x32];
                        puVar22[0x33] = puVar21[0x33];
                        puVar22[0x34] = puVar21[0x34];
                        puVar22[0x35] = puVar21[0x35];
                        puVar22[0x36] = puVar21[0x36];
                        puVar22[0x37] = puVar21[0x37];
                        puVar22[0x38] = -puVar21[0x38];
                        puVar22[0x39] = -puVar21[0x39];
                        puVar22[0x3a] = -puVar21[0x3a];
                        puVar22[0x3b] = -puVar21[0x3b];
                        puVar22[0x3c] = -puVar21[0x3c];
                        puVar22[0x3d] = -puVar21[0x3d];
                        puVar22[0x3e] = -puVar21[0x3e];
                        puVar22[0x3f] = -puVar21[0x3f];
                      }
                      puVar22 = puVar22 + 0x40;
                      uVar9 = uVar9 + 1;
                      iVar42 = iVar42 + -0x80;
                      puVar21 = puVar21 + 0x40;
                    } while (puVar22 != puVar17);
                    iVar42 = iVar23;
                  }
                }
                else if (uVar20 != 0) {
                  uVar9 = 0;
                  puVar21 = (undefined2 *)
                            (*(int *)(*(int *)((int)puVar62 + 0x14) + iVar24 * 4) +
                            *(int *)((int)puVar62 + 0x50));
                  iVar19 = (*(int *)(*(int *)((int)puVar62 + 0x14) + iVar24 * 4) +
                           *(int *)((int)puVar62 + 0x60)) * 2 + -0x80;
                  do {
                    while (*(uint *)((int)puVar62 + 0x28) <= *(int *)((int)puVar62 + 0x40) + uVar9)
                    {
                      FUN_0003be14(iVar19 - (int)puVar21,puVar22,1);
                      uVar20 = *(uint *)(iVar40 + 0x1c);
LAB_00049594:
                      uVar9 = uVar9 + 1;
                      puVar22 = puVar22 + 0x40;
                      puVar21 = puVar21 + -0x40;
                      if (uVar20 <= uVar9) goto LAB_0004961c;
                    }
                    puVar17 = puVar21 + 0x10;
                    puVar12 = puVar22 + 0x10;
                    bVar66 = puVar21 <= puVar12;
                    bVar65 = puVar12 == puVar21;
                    if (bVar66 && !bVar65) {
                      bVar66 = puVar22 <= puVar17;
                      bVar65 = puVar17 == puVar22;
                    }
                    if (bVar66 && !bVar65) {
                      puVar12 = puVar21 + 2;
                      puVar17 = puVar22;
                      do {
                        puVar35 = puVar12 + 2;
                        *puVar17 = puVar12[-2];
                        puVar17[1] = -puVar12[-1];
                        puVar12 = puVar35;
                        puVar17 = puVar17 + 2;
                      } while (puVar35 != puVar21 + 0x42);
                      goto LAB_00049594;
                    }
                    puVar35 = (undefined2 *)0x3a0;
                    puVar41 = (undefined2 *)0x3b0;
                    lVar68 = 4;
                    puVar11 = puVar21;
                    while( true ) {
                      *puVar35 = *puVar11;
                      puVar11 = puVar11 + 1;
                      *puVar41 = *puVar11;
                      puVar11 = puVar11 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar35 = (undefined2 *)0x3a8;
                    puVar41 = (undefined2 *)0x3b8;
                    lVar68 = 4;
                    while( true ) {
                      *puVar35 = *puVar11;
                      puVar11 = puVar11 + 1;
                      *puVar41 = *puVar11;
                      puVar11 = puVar11 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar60 = puVar21 + 0x20;
                    puVar10 = puVar22 + 0x20;
                    puVar18 = puVar21 + 0x30;
                    uVar9 = uVar9 + 1;
                    FloatVectorNeg(in_q11,1,2);
                    cVar67 = uVar20 <= uVar9;
                    puVar21 = puVar21 + -0x40;
                    puVar35 = (undefined2 *)0x380;
                    puVar41 = (undefined2 *)0x390;
                    lVar68 = 4;
                    puVar11 = puVar22;
                    while( true ) {
                      *puVar11 = *puVar35;
                      puVar11[1] = *puVar41;
                      puVar11 = puVar11 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar35 = (undefined2 *)0x388;
                    puVar41 = (undefined2 *)0x398;
                    lVar68 = 4;
                    while( true ) {
                      *puVar11 = *puVar35;
                      puVar11[1] = *puVar41;
                      puVar11 = puVar11 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar35 = (undefined2 *)0x3a0;
                    puVar41 = (undefined2 *)0x3b0;
                    lVar68 = 4;
                    while( true ) {
                      *puVar35 = *puVar17;
                      puVar17 = puVar17 + 1;
                      *puVar41 = *puVar17;
                      puVar17 = puVar17 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar35 = (undefined2 *)0x3a8;
                    puVar41 = (undefined2 *)0x3b8;
                    lVar68 = 4;
                    while( true ) {
                      *puVar35 = *puVar17;
                      puVar17 = puVar17 + 1;
                      *puVar41 = *puVar17;
                      puVar17 = puVar17 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar35 = puVar35 + 1;
                      puVar41 = puVar41 + 1;
                    }
                    puVar41 = puVar22 + 0x30;
                    puVar22 = puVar22 + 0x40;
                    FloatVectorNeg(in_q11,1,2);
                    puVar17 = (undefined2 *)0x380;
                    puVar35 = (undefined2 *)0x390;
                    lVar68 = 4;
                    while( true ) {
                      *puVar12 = *puVar17;
                      puVar12[1] = *puVar35;
                      puVar12 = puVar12 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar35 = puVar35 + 1;
                    }
                    puVar17 = (undefined2 *)0x388;
                    puVar35 = (undefined2 *)0x398;
                    lVar68 = 4;
                    while( true ) {
                      *puVar12 = *puVar17;
                      puVar12[1] = *puVar35;
                      puVar12 = puVar12 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar35 = puVar35 + 1;
                    }
                    puVar17 = (undefined2 *)0x3a0;
                    puVar12 = (undefined2 *)0x3b0;
                    lVar68 = 4;
                    while( true ) {
                      *puVar17 = *puVar60;
                      puVar60 = puVar60 + 1;
                      *puVar12 = *puVar60;
                      puVar60 = puVar60 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    puVar17 = (undefined2 *)0x3a8;
                    puVar12 = (undefined2 *)0x3b8;
                    lVar68 = 4;
                    while( true ) {
                      *puVar17 = *puVar60;
                      puVar60 = puVar60 + 1;
                      *puVar12 = *puVar60;
                      puVar60 = puVar60 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    FloatVectorNeg(in_q11,1,2);
                    puVar17 = (undefined2 *)0x380;
                    puVar12 = (undefined2 *)0x390;
                    lVar68 = 4;
                    while( true ) {
                      *puVar10 = *puVar17;
                      puVar10[1] = *puVar12;
                      puVar10 = puVar10 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    puVar17 = (undefined2 *)0x388;
                    puVar12 = (undefined2 *)0x398;
                    lVar68 = 4;
                    while( true ) {
                      *puVar10 = *puVar17;
                      puVar10[1] = *puVar12;
                      puVar10 = puVar10 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    puVar17 = (undefined2 *)0x3a0;
                    puVar12 = (undefined2 *)0x3b0;
                    lVar68 = 4;
                    while( true ) {
                      *puVar17 = *puVar18;
                      puVar18 = puVar18 + 1;
                      *puVar12 = *puVar18;
                      puVar18 = puVar18 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    puVar17 = (undefined2 *)0x3a8;
                    puVar12 = (undefined2 *)0x3b8;
                    lVar68 = 4;
                    while( true ) {
                      *puVar17 = *puVar18;
                      puVar18 = puVar18 + 1;
                      *puVar12 = *puVar18;
                      puVar18 = puVar18 + 1;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    FloatVectorNeg(in_q11,1,2);
                    puVar17 = (undefined2 *)0x380;
                    puVar12 = (undefined2 *)0x390;
                    lVar68 = 4;
                    while( true ) {
                      *puVar41 = *puVar17;
                      puVar41[1] = *puVar12;
                      puVar41 = puVar41 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                    puVar17 = (undefined2 *)0x388;
                    puVar12 = (undefined2 *)0x398;
                    lVar68 = 4;
                    while( true ) {
                      *puVar41 = *puVar17;
                      puVar41[1] = *puVar12;
                      puVar41 = puVar41 + 2;
                      lVar68 = lVar68 + -1;
                      if (lVar68 == 0) break;
                      puVar17 = puVar17 + 1;
                      puVar12 = puVar12 + 1;
                    }
                  } while (cVar67 == '\0');
LAB_0004961c:
                  iVar42 = *(int *)(iVar40 + 0xc);
                  iVar23 = iVar42;
                }
                iVar24 = iVar24 + 1;
              } while (iVar24 < iVar23);
            }
            uVar39 = uVar39 + iVar23;
          } while (uVar39 < *(uint *)(iVar40 + 0x20));
          iVar19 = *(int *)(*(int *)((int)puVar62 + 0xc) + 0x3c);
        }
        iVar42 = *(int *)((int)puVar62 + 0x1c);
        *(int *)((int)puVar62 + 0x1c) = iVar42 + 1;
        *(int *)((int)puVar62 + 0x18) = *(int *)((int)puVar62 + 0x18) + 4;
      } while (iVar42 + 1 < iVar19);
    }
    break;
  case 7:
    local_4c8 = param_4[0x12];
    local_4b8 = param_4[0x13];
    local_4a8 = FUN_0004e488(*(undefined4 *)(param_1 + 0x70),*(int *)(param_2 + 0xec) << 3);
    iVar19 = *(int *)(param_2 + 0x3c);
    if (0 < iVar19) {
      local_500 = (undefined4 *)0x0;
      do {
        iVar42 = (int)local_500 * 0x54 + *(int *)(local_50c + 0x44);
        local_4e8 = (undefined2 *)(*(int *)(iVar42 + 0xc) * local_4b8);
        local_4f0 = *(int *)(iVar42 + 0xc) * local_4a8;
        local_4ec = *(int *)(iVar42 + 8) * local_4c8;
        if (*(int *)(iVar42 + 0x20) != 0) {
          uVar39 = 0;
          local_4d8 = local_4f0 * 0x80 + -0x80;
          do {
            local_518[0] = 1;
            local_4fc = (undefined4 *)
                        (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                  (param_1,*(undefined4 *)(local_508 + (int)local_500 * 4),uVar39);
            iVar19 = *(int *)(iVar42 + 0xc);
            if (0 < iVar19) {
              iVar23 = 0;
              local_4f8 = (int)local_4e8 + uVar39;
              uVar20 = *(uint *)(iVar42 + 0x1c);
              iVar24 = local_4f8 * 0x80;
              local_4f4 = uVar39;
              do {
                if (uVar20 != 0) {
                  uVar39 = 0;
                  iVar19 = *(int *)(iVar42 + 8);
                  iVar40 = local_4d8 - iVar24;
                  do {
                    local_518[0] = 0;
                    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x20))
                                              (param_1,local_504[(int)local_500],local_4ec + uVar39,
                                               iVar19);
                    iVar19 = *(int *)(iVar42 + 8);
                    if (0 < iVar19) {
                      piVar59 = piVar5 + iVar19;
                      puVar22 = (undefined2 *)
                                (*(int *)((int)local_4fc + iVar23 * 4) + uVar39 * 0x80);
                      do {
                        while (local_4f8 < local_4f0) {
                          iVar37 = *piVar5;
                          piVar5 = piVar5 + 1;
                          iVar14 = iVar37 + iVar40;
                          *puVar22 = *(undefined2 *)(iVar37 + iVar40);
                          puVar22[8] = -*(short *)(iVar14 + 2);
                          puVar22[0x10] = *(undefined2 *)(iVar14 + 4);
                          puVar22[0x18] = -*(short *)(iVar14 + 6);
                          puVar22[0x20] = *(undefined2 *)(iVar14 + 8);
                          puVar22[0x28] = -*(short *)(iVar14 + 10);
                          puVar22[0x30] = *(undefined2 *)(iVar14 + 0xc);
                          puVar22[0x38] = -*(short *)(iVar14 + 0xe);
                          puVar22[1] = *(undefined2 *)(iVar14 + 0x10);
                          puVar22[9] = -*(short *)(iVar14 + 0x12);
                          puVar22[0x11] = *(undefined2 *)(iVar14 + 0x14);
                          puVar22[0x19] = -*(short *)(iVar14 + 0x16);
                          puVar22[0x21] = *(undefined2 *)(iVar14 + 0x18);
                          puVar22[0x29] = -*(short *)(iVar14 + 0x1a);
                          puVar22[0x31] = *(undefined2 *)(iVar14 + 0x1c);
                          puVar22[0x39] = -*(short *)(iVar14 + 0x1e);
                          puVar22[2] = *(undefined2 *)(iVar14 + 0x20);
                          puVar22[10] = -*(short *)(iVar14 + 0x22);
                          puVar22[0x12] = *(undefined2 *)(iVar14 + 0x24);
                          puVar22[0x1a] = -*(short *)(iVar14 + 0x26);
                          puVar22[0x22] = *(undefined2 *)(iVar14 + 0x28);
                          puVar22[0x2a] = -*(short *)(iVar14 + 0x2a);
                          puVar22[0x32] = *(undefined2 *)(iVar14 + 0x2c);
                          puVar22[0x3a] = -*(short *)(iVar14 + 0x2e);
                          puVar22[3] = *(undefined2 *)(iVar14 + 0x30);
                          puVar22[0xb] = -*(short *)(iVar14 + 0x32);
                          puVar22[0x13] = *(undefined2 *)(iVar14 + 0x34);
                          puVar22[0x1b] = -*(short *)(iVar14 + 0x36);
                          puVar22[0x23] = *(undefined2 *)(iVar14 + 0x38);
                          puVar22[0x2b] = -*(short *)(iVar14 + 0x3a);
                          puVar22[0x33] = *(undefined2 *)(iVar14 + 0x3c);
                          puVar22[0x3b] = -*(short *)(iVar14 + 0x3e);
                          puVar22[4] = *(undefined2 *)(iVar14 + 0x40);
                          puVar22[0xc] = -*(short *)(iVar14 + 0x42);
                          puVar22[0x14] = *(undefined2 *)(iVar14 + 0x44);
                          puVar22[0x1c] = -*(short *)(iVar14 + 0x46);
                          puVar22[0x24] = *(undefined2 *)(iVar14 + 0x48);
                          puVar22[0x2c] = -*(short *)(iVar14 + 0x4a);
                          puVar22[0x34] = *(undefined2 *)(iVar14 + 0x4c);
                          puVar22[0x3c] = -*(short *)(iVar14 + 0x4e);
                          puVar22[5] = *(undefined2 *)(iVar14 + 0x50);
                          puVar22[0xd] = -*(short *)(iVar14 + 0x52);
                          puVar22[0x15] = *(undefined2 *)(iVar14 + 0x54);
                          puVar22[0x1d] = -*(short *)(iVar14 + 0x56);
                          puVar22[0x25] = *(undefined2 *)(iVar14 + 0x58);
                          puVar22[0x2d] = -*(short *)(iVar14 + 0x5a);
                          puVar22[0x35] = *(undefined2 *)(iVar14 + 0x5c);
                          puVar22[0x3d] = -*(short *)(iVar14 + 0x5e);
                          puVar22[6] = *(undefined2 *)(iVar14 + 0x60);
                          puVar22[0xe] = -*(short *)(iVar14 + 0x62);
                          puVar22[0x16] = *(undefined2 *)(iVar14 + 100);
                          puVar22[0x1e] = -*(short *)(iVar14 + 0x66);
                          puVar22[0x26] = *(undefined2 *)(iVar14 + 0x68);
                          puVar22[0x2e] = -*(short *)(iVar14 + 0x6a);
                          puVar22[0x36] = *(undefined2 *)(iVar14 + 0x6c);
                          puVar22[0x3e] = -*(short *)(iVar14 + 0x6e);
                          puVar22[7] = *(undefined2 *)(iVar14 + 0x70);
                          puVar22[0xf] = -*(short *)(iVar14 + 0x72);
                          puVar22[0x17] = *(undefined2 *)(iVar14 + 0x74);
                          puVar22[0x1f] = -*(short *)(iVar14 + 0x76);
                          puVar22[0x27] = *(undefined2 *)(iVar14 + 0x78);
                          puVar22[0x2f] = -*(short *)(iVar14 + 0x7a);
                          puVar22[0x37] = *(undefined2 *)(iVar14 + 0x7c);
                          puVar22[0x3f] = -*(short *)(iVar14 + 0x7e);
                          puVar22 = puVar22 + 0x40;
                          if (piVar5 == piVar59) goto LAB_00044600;
                        }
                        puVar21 = (undefined2 *)(*piVar5 + iVar24);
                        puVar17 = puVar22;
                        do {
                          puVar12 = puVar17 + 1;
                          *puVar17 = *puVar21;
                          puVar17[8] = puVar21[1];
                          puVar17[0x10] = puVar21[2];
                          puVar17[0x18] = puVar21[3];
                          puVar17[0x20] = puVar21[4];
                          puVar17[0x28] = puVar21[5];
                          puVar17[0x30] = puVar21[6];
                          puVar17[0x38] = puVar21[7];
                          puVar21 = puVar21 + 8;
                          puVar17 = puVar12;
                        } while (puVar12 != puVar22 + 8);
                        piVar5 = piVar5 + 1;
                        puVar22 = puVar22 + 0x40;
                      } while (piVar5 != piVar59);
                    }
LAB_00044600:
                    uVar20 = *(uint *)(iVar42 + 0x1c);
                    uVar39 = uVar39 + iVar19;
                  } while (uVar39 < uVar20);
                  iVar19 = *(int *)(iVar42 + 0xc);
                }
                iVar23 = iVar23 + 1;
                iVar24 = iVar24 + 0x80;
              } while (iVar23 < iVar19);
              uVar39 = local_4f4;
            }
            uVar39 = uVar39 + iVar19;
          } while (uVar39 < *(uint *)(iVar42 + 0x20));
          iVar19 = *(int *)(local_50c + 0x3c);
        }
        local_500 = (undefined4 *)((int)local_500 + 1);
      } while ((int)local_500 < iVar19);
    }
  }
  return;
}
