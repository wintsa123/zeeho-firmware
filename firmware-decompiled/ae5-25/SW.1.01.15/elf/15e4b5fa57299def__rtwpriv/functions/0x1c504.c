// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017a88、FUN_00017b50、xmallctl、FUN_0001fef6、FUN_0000d860，使用字符串 "arenas.page"，并访问全局量 LAB_0001c570，根据条件分支处理。
// 名称：FUN_0001c504
// 地址：0x1c504
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001c504(undefined4 param_1,undefined4 param_2,undefined4 ******param_3,
                 undefined4 *******param_4,byte param_5)

{
  undefined4 ******ppppppuVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  int iVar9;
  undefined4 ******ppppppuVar10;
  undefined4 *******unaff_r4;
  undefined4 *******pppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *******unaff_r6;
  undefined *puVar13;
  undefined4 *******unaff_r7;
  undefined4 *******pppppppuVar14;
  char *unaff_r9;
  undefined4 *******pppppppuVar15;
  undefined4 *******pppppppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 ******ppppppuVar18;
  undefined4 *******pppppppuVar19;
  char *local_5f8;
  char *local_5f4;
  undefined4 *******local_5e8;
  char *local_5e0;
  char *local_5d8;
  char local_5c9;
  undefined4 local_5c8;
  undefined4 local_5c4;
  int local_5c0;
  undefined4 ******local_5bc;
  undefined4 local_5b8;
  undefined4 ******local_5b4;
  int local_5b0;
  int local_5ac;
  int local_5a8;
  undefined4 ******local_5a4;
  undefined4 ******local_5a0;
  undefined4 *******local_59c;
  undefined4 *******local_598;
  undefined4 *******local_594;
  undefined4 *******local_590;
  undefined4 *******local_58c;
  undefined4 *******local_588;
  undefined4 *******local_584;
  undefined4 local_580;
  undefined4 ******local_57c;
  undefined4 local_578;
  undefined4 ******local_574;
  undefined4 ******local_570;
  undefined4 ******local_56c;
  undefined4 ******local_568;
  undefined4 ******local_564;
  undefined4 local_560;
  undefined4 ******local_55c;
  undefined4 local_558;
  undefined4 ******local_554;
  undefined4 local_550;
  undefined4 ******local_54c;
  undefined4 ******local_548;
  undefined4 ******local_544;
  undefined4 local_540;
  undefined4 ******local_53c;
  undefined4 local_538;
  undefined4 ******local_534;
  undefined4 local_530;
  undefined4 ******local_52c;
  undefined4 local_528;
  undefined4 ******local_524;
  undefined4 ******local_520;
  undefined4 ******local_51c;
  undefined4 local_518;
  undefined4 ******local_514;
  undefined4 local_510;
  undefined4 ******local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 *******local_500;
  undefined4 ******local_4fc;
  undefined4 local_4f8;
  undefined4 *******local_4f4;
  undefined4 local_4f0;
  int local_4ec;
  undefined4 *******local_4e8;
  undefined4 *******local_4e4;
  undefined4 ******local_4e0;
  undefined4 local_4dc;
  undefined4 ******local_4d8;
  undefined4 ******local_4d4;
  undefined4 ******local_4d0;
  undefined4 ******local_4cc;
  undefined4 ******local_4c8;
  undefined4 local_4c4;
  undefined4 ******local_4c0;
  undefined4 ******local_4bc;
  undefined4 ******local_4b8;
  undefined4 ******local_4b4;
  undefined4 ******local_4b0;
  undefined4 local_4ac;
  undefined4 ******local_4a8;
  undefined4 local_4a4;
  undefined4 ******local_4a0;
  undefined4 ******local_49c;
  undefined4 ******local_498;
  undefined4 local_494;
  undefined4 ******local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 *******local_484;
  undefined4 ******local_480;
  undefined4 ******local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 ******local_464;
  undefined4 local_460;
  undefined4 ******local_45c;
  undefined4 local_458;
  undefined4 ******local_454;
  undefined4 ******local_450;
  int iStack_44c;
  undefined4 ******local_448;
  undefined4 *******pppppppuStack_444;
  undefined1 local_440 [8];
  uint local_438;
  int iStack_434;
  undefined4 ******local_430;
  int iStack_42c;
  undefined4 ******local_428;
  int iStack_424;
  undefined4 ******local_420;
  int iStack_41c;
  uint local_418;
  int iStack_414;
  uint local_410;
  int iStack_40c;
  uint local_408;
  int iStack_404;
  undefined4 ******local_400;
  int iStack_3fc;
  undefined4 ******local_3f8;
  int iStack_3f4;
  undefined4 ******local_3f0;
  int iStack_3ec;
  int local_3e8;
  int iStack_3e4;
  undefined4 ******local_3e0;
  undefined4 *******pppppppuStack_3dc;
  undefined4 ******local_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 *******pppppppuStack_3cc;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 *******local_3c0;
  undefined4 *******pppppppuStack_3bc;
  int local_3b8;
  int iStack_3b4;
  int local_3b0;
  int iStack_3ac;
  undefined4 ******local_3a8;
  undefined4 *******pppppppuStack_3a4;
  undefined4 ******appppppuStack_3a0 [6];
  undefined4 ******appppppuStack_388 [2];
  undefined4 ******local_380;
  undefined1 auStack_370 [8];
  undefined4 ******local_368;
  undefined4 ******appppppuStack_358 [2];
  undefined4 ******local_350;
  undefined4 ******appppppuStack_340 [2];
  undefined4 ******local_338;
  undefined4 ******appppppuStack_328 [2];
  undefined4 ******local_320;
  undefined4 ******appppppuStack_310 [2];
  undefined4 ******local_308;
  undefined4 ******appppppuStack_2f8 [2];
  undefined4 ******local_2f0;
  undefined4 ******appppppuStack_2e0 [2];
  undefined4 ******local_2d8;
  undefined1 auStack_2c8 [8];
  undefined4 ******local_2c0;
  undefined1 auStack_2b0 [8];
  undefined4 ******local_2a8;
  undefined4 ******appppppuStack_298 [2];
  undefined4 ******local_290;
  undefined4 ******appppppuStack_280 [2];
  undefined4 ******local_278;
  undefined4 ******appppppuStack_268 [2];
  undefined4 ******local_260;
  undefined4 ******appppppuStack_250 [2];
  undefined4 ******local_248;
  undefined4 ******appppppuStack_238 [2];
  undefined4 ******local_230;
  undefined4 ******appppppuStack_220 [2];
  undefined4 ******local_218;
  undefined4 ******appppppuStack_208 [2];
  undefined4 ******local_200;
  undefined4 ******appppppuStack_1f0 [2];
  undefined4 ******local_1e8;
  undefined4 ******appppppuStack_1d8 [2];
  undefined4 ******local_1d0;
  undefined4 ******appppppuStack_1c0 [2];
  undefined4 ******local_1b8;
  undefined4 *******local_1b0;
  undefined1 auStack_1a8 [8];
  undefined4 *******local_1a0;
  undefined1 auStack_190 [8];
  undefined4 *******local_188;
  undefined1 auStack_178 [8];
  undefined4 *******local_170;
  undefined4 ******appppppuStack_160 [2];
  undefined4 ******local_158;
  undefined4 *******local_150;
  undefined4 ******appppppuStack_148 [2];
  undefined4 ******local_140;
  undefined4 *******local_138;
  undefined1 auStack_130 [8];
  undefined4 ******local_128;
  undefined4 *******local_120;
  undefined4 ******appppppuStack_118 [2];
  undefined4 ******local_110;
  undefined4 *******local_108;
  undefined4 ******appppppuStack_100 [2];
  undefined4 ******local_f8;
  undefined4 *******local_f0;
  undefined4 ******appppppuStack_e8 [2];
  undefined4 ******local_e0;
  undefined4 *******local_d8;
  undefined4 ******appppppuStack_d0 [2];
  undefined4 ******local_c8;
  undefined4 *******local_c0;
  undefined4 ******appppppuStack_b8 [2];
  undefined4 ******local_b0;
  undefined4 *******local_a8;
  undefined4 ******appppppuStack_a0 [2];
  undefined4 ******local_98;
  undefined4 *******local_90;
  undefined4 ******appppppuStack_88 [2];
  undefined4 ******local_80;
  undefined4 *******local_78;
  undefined4 local_70 [2];
  undefined4 ******local_68;
  undefined4 *******local_60;
  undefined4 ******local_58 [2];
  undefined4 *******local_50;
  undefined4 ******local_40 [2];
  undefined4 ******local_38;
  undefined4 *******local_30;

  pppppppuVar12 = (undefined4 *******)0x4;
  local_70[0] = 4;
  iVar2 = FUN_00017a88("arenas.page",&local_5c0,local_70,0,0);
  pppppppuVar7 = pppppppuVar12;
  local_5e8 = param_4;
  if (iVar2 == 0) {
    unaff_r6 = &local_5a4;
    unaff_r7 = appppppuStack_3a0;
    unaff_r9 = (char *)&local_5a0;
    local_5f8 = "stats.arenas.0.nthreads";
    unaff_r4 = (undefined4 *******)0x6;
    local_5a4 = (undefined4 ******)0x6;
    local_5a0 = (undefined4 ******)0x4;
    iVar2 = FUN_00017b50("stats.arenas.0.nthreads",unaff_r7,unaff_r6);
    uVar4 = 0;
    if (iVar2 == 0) goto LAB_0001c570;
    goto LAB_0001c566;
  }
LAB_0001c530:
  pcVar3 = "<jemalloc>: Failure in xmallctl(\"%s\", ...)\n";
  local_5f8 = "arenas.page";
  pppppppuVar12 = pppppppuVar7;
LAB_0001c568:
  FUN_0001fef6(pcVar3,local_5f8);
  do {
    uVar4 = FUN_0000d860();
LAB_0001c570:
    unaff_r7[2] = param_3;
    iVar2 = FUN_00017c14(unaff_r7,*unaff_r6,&local_5c8,unaff_r9,uVar4,uVar4);
    if (iVar2 == 0) {
      unaff_r6 = &local_59c;
      unaff_r7 = appppppuStack_388;
      unaff_r9 = (char *)&local_598;
      local_5f8 = "stats.arenas.0.dss";
      FUN_0001fedc(param_1,param_2,"assigned threads: %u\n",local_5c8);
      local_59c = unaff_r4;
      local_598 = pppppppuVar12;
      iVar2 = FUN_00017b50("stats.arenas.0.dss",unaff_r7,unaff_r6);
      if (iVar2 != 0) break;
      local_380 = param_3;
      iVar2 = FUN_00017c14(unaff_r7,local_59c,&local_5c4,unaff_r9,0,0);
      if (iVar2 == 0) {
        unaff_r6 = &local_594;
        unaff_r9 = (char *)&local_590;
        local_5f8 = "stats.arenas.0.pactive";
        FUN_0001fedc(param_1,param_2,"dss allocation precedence: %s\n",local_5c4);
        local_594 = unaff_r4;
        local_590 = pppppppuVar12;
        iVar2 = FUN_00017b50("stats.arenas.0.pactive",auStack_370,unaff_r6);
        if (iVar2 != 0) goto LAB_0001d438;
        unaff_r7 = &local_5bc;
        local_368 = param_3;
        iVar2 = FUN_00017c14(auStack_370,local_594,unaff_r7,unaff_r9,0,0);
        if (iVar2 == 0) {
          unaff_r6 = &local_58c;
          unaff_r9 = "stats.arenas.0.pdirty";
          local_58c = unaff_r4;
          local_588 = pppppppuVar12;
          iVar2 = FUN_00017b50("stats.arenas.0.pdirty",appppppuStack_358,unaff_r6);
          pppppppuVar12 = appppppuStack_358;
          local_5f8 = unaff_r9;
          if (iVar2 != 0) goto LAB_0001cde2;
          local_350 = param_3;
          iVar2 = FUN_00017c14(appppppuStack_358,local_58c,&local_5b8,&local_588,0,0);
          if (iVar2 == 0) {
            local_580 = 8;
            local_584 = unaff_r4;
            iVar2 = FUN_00017b50("stats.arenas.0.npurge",appppppuStack_340,&local_584);
            unaff_r4 = appppppuStack_340;
            pppppppuVar12 = &local_584;
            if (iVar2 != 0) {
              pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
              local_5f8 = "stats.arenas.0.npurge";
              goto LAB_0001c568;
            }
            unaff_r6 = &local_450;
            local_338 = param_3;
            iVar2 = FUN_00017c14(appppppuStack_340,local_584,unaff_r6,&local_580,0,0);
            if (iVar2 == 0) {
              unaff_r9 = (char *)0x6;
              local_57c = (undefined4 ******)0x6;
              local_578 = 8;
              local_5f8 = "stats.arenas.0.nmadvise";
              iVar2 = FUN_00017b50("stats.arenas.0.nmadvise",appppppuStack_328,&local_57c);
              unaff_r4 = &local_57c;
              pppppppuVar12 = appppppuStack_328;
              if (iVar2 != 0) {
                pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                goto LAB_0001c568;
              }
              local_320 = param_3;
              iVar2 = FUN_00017c14(appppppuStack_328,local_57c,&local_448,&local_578,0,0);
              if (iVar2 == 0) {
                unaff_r4 = &local_574;
                local_574 = (undefined4 ******)0x6;
                unaff_r9 = (char *)&local_570;
                local_570 = (undefined4 ******)0x8;
                pppppppuVar12 = appppppuStack_310;
                local_5f8 = "stats.arenas.0.purged";
                iVar2 = FUN_00017b50("stats.arenas.0.purged",pppppppuVar12,unaff_r4);
                if (iVar2 != 0) break;
                local_308 = param_3;
                iVar5 = FUN_00017c14(pppppppuVar12,local_574,local_440,unaff_r9,0,0);
                if (iVar5 == 0) {
                  if (iStack_44c == 0 && local_450 == (undefined4 ******)0x1) {
                    puVar13 = &DAT_00032ad3;
                  }
                  else {
                    puVar13 = &DAT_000333ad;
                  }
                  if (pppppppuStack_444 == (undefined4 *******)0x0 &&
                      local_448 == (undefined4 ******)0x1) {
                    ppppppuVar10 = (undefined4 ******)&DAT_00032ad3;
                  }
                  else {
                    ppppppuVar10 = (undefined4 ******)&DAT_000333ad;
                  }
                  pppppppuVar12 = &local_56c;
                  unaff_r9 = (char *)&local_568;
                  unaff_r6 = appppppuStack_2f8;
                  unaff_r4 = (undefined4 *******)0x6;
                  unaff_r7 = (undefined4 *******)0x4;
                  local_5f8 = "stats.arenas.0.small.allocated";
                  ppppppuVar18 = local_448;
                  pppppppuVar19 = pppppppuStack_444;
                  FUN_0001fedc(param_1,param_2,
                               "dirty pages: %zu:%zu active:dirty, %llu sweep%s, %llu madvise%s, %llu purged\n"
                               ,local_5bc,local_5b8,iVar2,local_450,iStack_44c,puVar13);
                  FUN_0001fedc(param_1,param_2,
                               "            allocated      nmalloc      ndalloc    nrequests\n");
                  local_56c = (undefined4 ******)0x6;
                  local_568 = (undefined4 ******)0x4;
                  iVar2 = FUN_00017b50("stats.arenas.0.small.allocated",unaff_r6,pppppppuVar12);
                  if (iVar2 != 0) break;
                  local_2f0 = param_3;
                  iVar2 = FUN_00017c14(unaff_r6,local_56c,&local_5b0,unaff_r9,0,0);
                  if (iVar2 == 0) {
                    unaff_r6 = &local_564;
                    unaff_r9 = (char *)appppppuStack_2e0;
                    local_5f8 = "stats.arenas.0.small.nmalloc";
                    local_564 = (undefined4 ******)0x6;
                    pppppppuVar12 = (undefined4 *******)0x8;
                    local_560 = 8;
                    iVar2 = FUN_00017b50("stats.arenas.0.small.nmalloc",unaff_r9,unaff_r6);
                    if (iVar2 != 0) {
LAB_0001cdb0:
                      pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                      unaff_r4 = (undefined4 *******)0x6;
                      goto LAB_0001c568;
                    }
                    local_2d8 = param_3;
                    iVar2 = FUN_00017c14(unaff_r9,local_564,&local_438,&local_560,0,0);
                    if (iVar2 == 0) {
                      unaff_r6 = &local_55c;
                      local_55c = (undefined4 ******)0x6;
                      local_558 = 8;
                      iVar2 = FUN_00017b50("stats.arenas.0.small.ndalloc",auStack_2c8,unaff_r6);
                      local_5f8 = "stats.arenas.0.small.ndalloc";
                      if (iVar2 != 0) goto LAB_0001cde2;
                      unaff_r9 = (char *)&local_430;
                      local_2c0 = param_3;
                      iVar2 = FUN_00017c14(auStack_2c8,local_55c,unaff_r9,&local_558,0,0);
                      if (iVar2 == 0) {
                        local_550 = 8;
                        unaff_r6 = &local_554;
                        local_554 = (undefined4 ******)0x6;
                        local_5f8 = "stats.arenas.0.small.nrequests";
                        iVar2 = FUN_00017b50("stats.arenas.0.small.nrequests",auStack_2b0,unaff_r6);
                        if (iVar2 != 0) {
                          pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                          goto LAB_0001d3d0;
                        }
                        local_2a8 = param_3;
                        iVar2 = FUN_00017c14(auStack_2b0,local_554,&local_428,&local_550,0,0);
                        pppppppuVar12 = &local_428;
                        if (iVar2 == 0) {
                          unaff_r6 = &local_548;
                          pppppppuVar12 = &local_54c;
                          FUN_0001fedc(param_1,param_2,"small:   %12zu %12llu %12llu %12llu\n",
                                       local_5b0,local_438,iStack_434,local_430,iStack_42c,local_428
                                       ,iStack_424);
                          local_548 = (undefined4 ******)0x4;
                          local_54c = (undefined4 ******)0x6;
                          unaff_r4 = appppppuStack_298;
                          local_5f8 = "stats.arenas.0.large.allocated";
                          iVar2 = FUN_00017b50("stats.arenas.0.large.allocated",unaff_r4,
                                               pppppppuVar12);
                          if (iVar2 != 0) goto LAB_0001d438;
                          local_290 = param_3;
                          iVar2 = FUN_00017c14(unaff_r4,local_54c,&local_5ac,unaff_r6,0,0);
                          unaff_r7 = (undefined4 *******)local_5f8;
                          if (iVar2 == 0) {
                            unaff_r6 = &local_544;
                            unaff_r7 = appppppuStack_280;
                            unaff_r4 = (undefined4 *******)0x6;
                            pppppppuVar12 = (undefined4 *******)0x8;
                            local_544 = (undefined4 ******)0x6;
                            local_540 = 8;
                            iVar2 = FUN_00017b50("stats.arenas.0.large.nmalloc",unaff_r7,unaff_r6);
                            local_5f8 = "stats.arenas.0.large.nmalloc";
                            if (iVar2 != 0) {
LAB_0001cde2:
                              pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                              unaff_r9 = local_5f8;
                              goto LAB_0001c568;
                            }
                            unaff_r9 = (char *)&local_420;
                            local_278 = param_3;
                            iVar2 = FUN_00017c14(unaff_r7,local_544,unaff_r9,&local_540,0,0);
                            if (iVar2 == 0) {
                              unaff_r6 = &local_53c;
                              unaff_r7 = appppppuStack_268;
                              local_5f8 = "stats.arenas.0.large.ndalloc";
                              local_53c = (undefined4 ******)0x6;
                              local_538 = 8;
                              iVar2 = FUN_00017b50("stats.arenas.0.large.ndalloc",unaff_r7,unaff_r6)
                              ;
                              if (iVar2 != 0) break;
                              local_260 = param_3;
                              iVar2 = FUN_00017c14(unaff_r7,local_53c,&local_418,&local_538,0,0);
                              if (iVar2 == 0) {
                                unaff_r6 = &local_534;
                                unaff_r7 = appppppuStack_250;
                                local_534 = (undefined4 ******)0x6;
                                local_530 = 8;
                                local_5f4 = "stats.arenas.0.large.nrequests";
                                iVar2 = FUN_00017b50("stats.arenas.0.large.nrequests",unaff_r7,
                                                     unaff_r6);
                                if (iVar2 != 0) {
                                  pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                  ;
                                  local_5f8 = local_5f4;
                                  goto LAB_0001c568;
                                }
                                local_248 = param_3;
                                iVar2 = FUN_00017c14(unaff_r7,local_534,&local_410,&local_530,0,0);
                                if (iVar2 == 0) {
                                  unaff_r9 = "stats.arenas.0.huge.allocated";
                                  unaff_r6 = &local_52c;
                                  unaff_r7 = appppppuStack_238;
                                  FUN_0001fedc(param_1,param_2,
                                               "large:   %12zu %12llu %12llu %12llu\n",local_5ac,
                                               local_420,iStack_41c,local_418,iStack_414,local_410,
                                               iStack_40c);
                                  local_528 = 4;
                                  local_52c = (undefined4 ******)0x6;
                                  iVar2 = FUN_00017b50("stats.arenas.0.huge.allocated",unaff_r7,
                                                       unaff_r6);
                                  local_5f8 = unaff_r9;
                                  if (iVar2 != 0) goto LAB_0001cde2;
                                  local_230 = param_3;
                                  iVar2 = FUN_00017c14(unaff_r7,local_52c,&local_5a8,&local_528,0,0)
                                  ;
                                  if (iVar2 == 0) {
                                    unaff_r7 = &local_520;
                                    unaff_r6 = &local_524;
                                    local_520 = (undefined4 ******)0x8;
                                    local_524 = (undefined4 ******)0x6;
                                    unaff_r4 = appppppuStack_220;
                                    local_5f8 = "stats.arenas.0.huge.nmalloc";
                                    iVar2 = FUN_00017b50("stats.arenas.0.huge.nmalloc",unaff_r4,
                                                         unaff_r6);
                                    if (iVar2 != 0) {
                                      pcVar3 =
                                      "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                                      goto LAB_0001d3d0;
                                    }
                                    local_218 = param_3;
                                    iVar2 = FUN_00017c14(unaff_r4,local_524,&local_408,unaff_r7,0,0)
                                    ;
                                    pppppppuVar12 = (undefined4 *******)local_5f8;
                                    if (iVar2 == 0) {
                                      unaff_r4 = &local_51c;
                                      unaff_r7 = appppppuStack_208;
                                      local_5f8 = "stats.arenas.0.huge.ndalloc";
                                      unaff_r9 = (char *)0x6;
                                      pppppppuVar12 = (undefined4 *******)0x8;
                                      local_51c = (undefined4 ******)0x6;
                                      local_518 = 8;
                                      iVar2 = FUN_00017b50("stats.arenas.0.huge.ndalloc",unaff_r7,
                                                           unaff_r4);
                                      if (iVar2 != 0) {
LAB_0001d486:
                                        pcVar3 =
                                        "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                                        unaff_r6 = (undefined4 *******)local_5f8;
                                        goto LAB_0001c568;
                                      }
                                      unaff_r6 = &local_400;
                                      local_200 = param_3;
                                      iVar2 = FUN_00017c14(unaff_r7,local_51c,unaff_r6,&local_518,0,
                                                           0);
                                      if (iVar2 == 0) {
                                        unaff_r4 = &local_514;
                                        local_510 = 8;
                                        local_5f8 = "stats.arenas.0.huge.nrequests";
                                        pppppppuVar12 = appppppuStack_1f0;
                                        local_514 = (undefined4 ******)0x6;
                                        iVar2 = FUN_00017b50("stats.arenas.0.huge.nrequests",
                                                             pppppppuVar12,unaff_r4);
                                        if (iVar2 != 0) {
LAB_0001d438:
                                          pcVar3 =
                                          "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
                                          unaff_r7 = (undefined4 *******)local_5f8;
                                          goto LAB_0001c568;
                                        }
                                        local_1e8 = param_3;
                                        iVar2 = FUN_00017c14(pppppppuVar12,local_514,&local_3f8,
                                                             &local_510,0,0);
                                        unaff_r7 = &local_3f8;
                                        if (iVar2 == 0) {
                                          FUN_0001fedc(param_1,param_2,
                                                       "huge:    %12zu %12llu %12llu %12llu\n",
                                                       local_5a8,local_408,iStack_404,local_400,
                                                       iStack_3fc,local_3f8,iStack_3f4);
                                          iVar2 = (int)local_430 + local_418 + (int)local_400;
                                          iVar5 = iStack_42c +
                                                  iStack_414 +
                                                  (uint)CARRY4((uint)local_430,local_418) +
                                                  iStack_3fc +
                                                  (uint)CARRY4((int)local_430 + local_418,
                                                               (uint)local_400);
                                          unaff_r6 = (undefined4 *******)0x4;
                                          iVar6 = (int)local_428 + local_410 + (int)local_3f8;
                                          iVar9 = iStack_424 +
                                                  iStack_40c +
                                                  (uint)CARRY4((uint)local_428,local_410) +
                                                  iStack_3f4 +
                                                  (uint)CARRY4((int)local_428 + local_410,
                                                               (uint)local_3f8);
                                          unaff_r4 = &local_50c;
                                          FUN_0001fedc(param_1,param_2,
                                                       "total:   %12zu %12llu %12llu %12llu\n",
                                                       local_5a8 + local_5ac + local_5b0,
                                                       local_438 + (int)local_420 + local_408,
                                                       iStack_434 +
                                                       iStack_41c +
                                                       (uint)CARRY4(local_438,(uint)local_420) +
                                                       iStack_404 +
                                                       (uint)CARRY4(local_438 + (int)local_420,
                                                                    local_408),iVar2,iVar5,iVar6,
                                                       iVar9);
                                          pppppppuVar12 = appppppuStack_1d8;
                                          local_5f8 = "stats.arenas.0.mapped";
                                          FUN_0001fedc(param_1,param_2,"active:  %12zu\n",
                                                       (int)local_5bc * local_5c0);
                                          local_50c = (undefined4 ******)0x6;
                                          local_508 = 4;
                                          pppppppuVar7 = (undefined4 *******)
                                                         FUN_00017b50("stats.arenas.0.mapped",
                                                                      pppppppuVar12,unaff_r4);
                                          if (pppppppuVar7 != (undefined4 *******)0x0)
                                          goto LAB_0001d438;
                                          unaff_r7 = &local_5b4;
                                          pppppppuVar17 = pppppppuVar7;
                                          local_1d0 = param_3;
                                          unaff_r4 = (undefined4 *******)
                                                     FUN_00017c14(pppppppuVar12,local_50c,unaff_r7,
                                                                  &local_508,0,0);
                                          if (unaff_r4 == (undefined4 *******)0x0) {
                                            FUN_0001fedc(param_1,param_2,"mapped:  %12zu\n",
                                                         local_5b4,pppppppuVar7,pppppppuVar17,iVar2,
                                                         iVar5,iVar6,iVar9);
                                            pppppppuVar7 = pppppppuVar12;
                                            if (local_5e8 == (undefined4 *******)0x0) {
LAB_0001d378:
                                              unaff_r4 = (undefined4 *******)(uint)param_5;
                                              if (unaff_r4 == (undefined4 *******)0x0) {
                                                return;
                                              }
                                              unaff_r6 = (undefined4 *******)0x4;
                                              local_40[0] = (undefined4 ******)0x4;
                                              unaff_r7 = (undefined4 *******)
                                                         FUN_00017a88("arenas.page",&local_488,
                                                                      local_40,0,0);
                                              if (unaff_r7 != (undefined4 *******)0x0)
                                              goto LAB_0001c530;
                                              local_5f8 = "arenas.nlruns";
                                              FUN_0001fedc(param_1,param_2,

                                                  "large:   size pages      nmalloc      ndalloc    nrequests      curruns\n"
                                                  );
                                              local_5e8 = &local_484;
                                              local_40[0] = (undefined4 ******)0x4;
                                              pppppppuVar7 = unaff_r7;
                                              iVar8 = FUN_00017a88("arenas.nlruns",local_5e8,
                                                                   local_40,0,0);
                                              if (iVar8 == 0) {
                                                pppppppuVar12 = (undefined4 *******)0xffffffff;
                                                local_5e0 = "stats.arenas.0.lruns.0.nmalloc";
                                                unaff_r4 = (undefined4 *******)0x0;
                                                while( true ) {
                                                  if (local_484 <= unaff_r4) {
                                                    if (pppppppuVar12 ==
                                                        (undefined4 *******)0xffffffff) {
                                                      return;
                                                    }
                                                    FUN_0001fedc(param_1,param_2,"[%zu]\n",
                                                                 (int)unaff_r4 - (int)pppppppuVar12,
                                                                 pppppppuVar7,pppppppuVar17,iVar2,
                                                                 iVar5,iVar6,iVar9,ppppppuVar18,
                                                                 pppppppuVar19,ppppppuVar10);
                                                    return;
                                                  }
                                                  unaff_r9 = (char *)appppppuStack_a0;
                                                  unaff_r6 = (undefined4 *******)0x6;
                                                  unaff_r7 = (undefined4 *******)0x8;
                                                  local_478 = 6;
                                                  local_474 = 8;
                                                  iVar8 = FUN_00017b50(
                                                  "stats.arenas.0.lruns.0.nmalloc",unaff_r9,
                                                  &local_478);
                                                  if (iVar8 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  local_5f8 = local_5e0;
                                                  goto LAB_0001c568;
                                                  }
                                                  local_98 = param_3;
                                                  local_90 = unaff_r4;
                                                  iVar8 = FUN_00017c14(unaff_r9,local_478,&local_3b8
                                                                       ,&local_474,0,0);
                                                  if (iVar8 != 0) break;
                                                  unaff_r9 = (char *)appppppuStack_88;
                                                  local_470 = 6;
                                                  local_46c = 8;
                                                  local_5f8 = "stats.arenas.0.lruns.0.ndalloc";
                                                  iVar8 = FUN_00017b50(
                                                  "stats.arenas.0.lruns.0.ndalloc",unaff_r9,
                                                  &local_470);
                                                  if (iVar8 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  goto LAB_0001c568;
                                                  }
                                                  local_80 = param_3;
                                                  local_78 = unaff_r4;
                                                  iVar8 = FUN_00017c14(unaff_r9,local_470,&local_3b0
                                                                       ,&local_46c,0,0);
                                                  if (iVar8 != 0) break;
                                                  unaff_r9 = (char *)&local_464;
                                                  local_464 = (undefined4 ******)0x8;
                                                  local_468 = 6;
                                                  local_5f8 = "stats.arenas.0.lruns.0.nrequests";
                                                  pppppppuVar7 = (undefined4 *******)
                                                                 FUN_00017b50(
                                                  "stats.arenas.0.lruns.0.nrequests",local_70,
                                                  &local_468);
                                                  if (pppppppuVar7 != (undefined4 *******)0x0)
                                                  goto LAB_0001d438;
                                                  unaff_r7 = &local_3a8;
                                                  pppppppuVar17 = pppppppuVar7;
                                                  local_68 = param_3;
                                                  local_60 = unaff_r4;
                                                  iVar8 = FUN_00017c14(local_70,local_468,unaff_r7,
                                                                       unaff_r9);
                                                  if (iVar8 != 0) break;
                                                  if (pppppppuStack_3a4 == (undefined4 *******)0x0
                                                      && local_3a8 == (undefined4 ******)0x0) {
                                                    if (pppppppuVar12 ==
                                                        (undefined4 *******)0xffffffff) {
                                                      pppppppuVar12 = unaff_r4;
                                                    }
                                                  }
                                                  else {
                                                    local_460 = 6;
                                                    unaff_r9 = (char *)local_58;
                                                    unaff_r6 = &local_45c;
                                                    local_5f8 = "arenas.lrun.0.size";
                                                    local_45c = (undefined4 ******)0x4;
                                                    iVar2 = FUN_00017b50("arenas.lrun.0.size",
                                                                         unaff_r9,&local_460);
                                                    if (iVar2 != 0) goto LAB_0001d438;
                                                    unaff_r7 = &local_480;
                                                    local_50 = unaff_r4;
                                                    iVar2 = FUN_00017c14(unaff_r9,local_460,unaff_r7
                                                                         ,unaff_r6,0,0);
                                                    if (iVar2 != 0) break;
                                                    unaff_r9 = (char *)&local_454;
                                                    local_5f8 = "stats.arenas.0.lruns.0.curruns";
                                                    local_454 = (undefined4 ******)0x4;
                                                    local_458 = 6;
                                                    pppppppuVar7 = (undefined4 *******)
                                                                   FUN_00017b50(
                                                  "stats.arenas.0.lruns.0.curruns",local_40,
                                                  &local_458);
                                                  if (pppppppuVar7 != (undefined4 *******)0x0)
                                                  goto LAB_0001d486;
                                                  unaff_r6 = &local_47c;
                                                  pppppppuVar17 = pppppppuVar7;
                                                  local_38 = param_3;
                                                  local_30 = unaff_r4;
                                                  iVar2 = FUN_00017c14(local_40,local_458,unaff_r6,
                                                                       unaff_r9,0);
                                                  if (iVar2 != 0) break;
                                                  if (pppppppuVar12 !=
                                                      (undefined4 *******)0xffffffff) {
                                                    FUN_0001fedc(param_1,param_2,"[%zu]\n",
                                                                 (int)unaff_r4 - (int)pppppppuVar12,
                                                                 pppppppuVar7,pppppppuVar17);
                                                  }
                                                  ppppppuVar1 = local_480;
                                                  pppppppuVar7 = (undefined4 *******)
                                                                 FUN_0002f95c(local_480,local_488);
                                                  iVar2 = local_3b8;
                                                  iVar5 = iStack_3b4;
                                                  iVar6 = local_3b0;
                                                  iVar9 = iStack_3ac;
                                                  ppppppuVar18 = local_3a8;
                                                  pppppppuVar19 = pppppppuStack_3a4;
                                                  ppppppuVar10 = local_47c;
                                                  FUN_0001fedc(param_1,param_2,

                                                  "%13zu %5zu %12llu %12llu %12llu %12zu\n",
                                                  ppppppuVar1,pppppppuVar7,pppppppuVar17,local_3b8,
                                                  iStack_3b4,local_3b0,iStack_3ac,local_3a8,
                                                  pppppppuStack_3a4,local_47c);
                                                  pppppppuVar12 = (undefined4 *******)0xffffffff;
                                                  }
                                                  unaff_r4 = (undefined4 *******)((int)unaff_r4 + 1)
                                                  ;
                                                }
                                                goto LAB_0001c58a;
                                              }
                                              pcVar3 =
                                              "<jemalloc>: Failure in xmallctl(\"%s\", ...)\n";
                                            }
                                            else {
                                              local_58[0] = (undefined4 ******)0x4;
                                              iVar8 = FUN_00017a88("arenas.page",&local_504,local_58
                                                                   ,0,0);
                                              if (iVar8 != 0) goto LAB_0001c530;
                                              unaff_r9 = (char *)local_40;
                                              local_5e8 = (undefined4 *******)&local_5c9;
                                              local_5f8 = "config.tcache";
                                              local_40[0] = (undefined4 ******)0x1;
                                              iVar8 = FUN_00017a88("config.tcache",local_5e8,
                                                                   unaff_r9,0,0);
                                              if (iVar8 == 0) {
                                                if (local_5c9 == '\0') {
                                                  pcVar3 =
                                                  "bins:     bin  size regs pgs    allocated      nmalloc      ndalloc      newruns       reruns      curruns\n"
                                                  ;
                                                }
                                                else {
                                                  pcVar3 =
                                                  "bins:     bin  size regs pgs    allocated      nmalloc      ndalloc    nrequests       nfills     nflushes      newruns       reruns      curruns\n"
                                                  ;
                                                }
                                                FUN_0001fedc(param_1,param_2,pcVar3);
                                                local_5f8 = "arenas.nbins";
                                                pppppppuVar16 = (undefined4 *******)0x0;
                                                unaff_r6 = (undefined4 *******)0x4;
                                                local_40[0] = (undefined4 ******)0x4;
                                                iVar8 = FUN_00017a88("arenas.nbins",&local_500,
                                                                     unaff_r9,0,0);
                                                if (iVar8 == 0) {
                                                  pppppppuVar7 = &local_4fc;
                                                  pppppppuVar15 = (undefined4 *******)0xffffffff;
                                                  local_5d8 = "stats.arenas.0.bins.0.nruns";
                                                  pppppppuVar11 = unaff_r4;
                                                  unaff_r7 = (undefined4 *******)
                                                             "stats.arenas.0.bins.0.nruns";
                                                  for (unaff_r6 = (undefined4 *******)0x0;
                                                      unaff_r6 < local_500;
                                                      unaff_r6 = (undefined4 *******)
                                                                 ((int)unaff_r6 + 1)) {
                                                    pppppppuVar7 = appppppuStack_1c0;
                                                    local_4fc = (undefined4 ******)0x6;
                                                    local_4f8 = 8;
                                                    pppppppuVar16 =
                                                         (undefined4 *******)
                                                         FUN_00017b50("stats.arenas.0.bins.0.nruns",
                                                                      pppppppuVar7,&local_4fc);
                                                    unaff_r4 = pppppppuVar11;
                                                    pppppppuVar12 = pppppppuVar7;
                                                    if (pppppppuVar16 != (undefined4 *******)0x0) {
                                                      pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  local_5f8 = local_5d8;
                                                  goto LAB_0001c568;
                                                  }
                                                  pppppppuVar14 = &local_3f0;
                                                  pppppppuVar17 = pppppppuVar16;
                                                  local_1b8 = param_3;
                                                  local_1b0 = unaff_r6;
                                                  iVar8 = FUN_00017c14(pppppppuVar7,local_4fc,
                                                                       pppppppuVar14,&local_4f8);
                                                  unaff_r7 = pppppppuVar14;
                                                  if (iVar8 != 0) goto LAB_0001c58a;
                                                  if (iStack_3ec == 0 &&
                                                      local_3f0 == (undefined4 ******)0x0) {
                                                    if (pppppppuVar15 ==
                                                        (undefined4 *******)0xffffffff) {
                                                      pppppppuVar15 = unaff_r6;
                                                    }
                                                  }
                                                  else {
                                                    if (pppppppuVar15 !=
                                                        (undefined4 *******)0xffffffff) {
                                                      if ((undefined4 *******)
                                                          ((int)pppppppuVar15 + 1) < unaff_r6) {
                                                        FUN_0001fedc(param_1,param_2,"[%u..%u]\n",
                                                                     pppppppuVar15,
                                                                     (char *)((int)unaff_r6 + -1),
                                                                     pppppppuVar17);
                                                      }
                                                      else {
                                                        FUN_0001fedc(param_1,param_2,"[%u]\n",
                                                                     pppppppuVar15,pppppppuVar16,
                                                                     pppppppuVar17);
                                                      }
                                                    }
                                                    unaff_r7 = &local_4e0;
                                                    unaff_r4 = (undefined4 *******)0x6;
                                                    unaff_r9 = "arenas.bin.0.size";
                                                    pppppppuVar12 = (undefined4 *******)0x4;
                                                    local_4e0 = (undefined4 ******)0x6;
                                                    local_4dc = 4;
                                                    iVar2 = FUN_00017b50("arenas.bin.0.size",
                                                                         auStack_1a8,unaff_r7);
                                                    local_5f8 = unaff_r9;
                                                    if (iVar2 != 0) goto LAB_0001cde2;
                                                    local_1a0 = unaff_r6;
                                                    iVar2 = FUN_00017c14(auStack_1a8,local_4e0,
                                                                         &local_4f4,&local_4dc,0,0);
                                                    if (iVar2 != 0) goto LAB_0001c58a;
                                                    unaff_r7 = &local_4d8;
                                                    unaff_r9 = (char *)&local_4d4;
                                                    local_5f8 = "arenas.bin.0.nregs";
                                                    local_4d8 = (undefined4 ******)0x6;
                                                    local_4d4 = (undefined4 ******)0x4;
                                                    iVar2 = FUN_00017b50("arenas.bin.0.nregs",
                                                                         auStack_190,unaff_r7);
                                                    if (iVar2 != 0) goto LAB_0001cdb0;
                                                    local_188 = unaff_r6;
                                                    iVar2 = FUN_00017c14(auStack_190,local_4d8,
                                                                         &local_4e8,unaff_r9,0,0);
                                                    if (iVar2 != 0) goto LAB_0001c58a;
                                                    unaff_r7 = &local_4d0;
                                                    unaff_r9 = (char *)&local_4cc;
                                                    local_5f8 = "arenas.bin.0.run_size";
                                                    local_4d0 = (undefined4 ******)0x6;
                                                    local_4cc = (undefined4 ******)0x4;
                                                    iVar2 = FUN_00017b50("arenas.bin.0.run_size",
                                                                         auStack_178,unaff_r7);
                                                    if (iVar2 != 0) goto LAB_0001cdb0;
                                                    local_170 = unaff_r6;
                                                    iVar2 = FUN_00017c14(auStack_178,local_4d0,
                                                                         &local_4f0,unaff_r9,0,0);
                                                    if (iVar2 != 0) goto LAB_0001c58a;
                                                    unaff_r7 = &local_4c8;
                                                    local_4c4 = 4;
                                                    unaff_r9 = "stats.arenas.0.bins.0.allocated";
                                                    pppppppuVar12 = appppppuStack_160;
                                                    local_4c8 = (undefined4 ******)0x6;
                                                    iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.allocated",pppppppuVar12,
                                                  unaff_r7);
                                                  local_5f8 = unaff_r9;
                                                  if (iVar2 != 0) goto LAB_0001cde2;
                                                  local_158 = param_3;
                                                  local_150 = unaff_r6;
                                                  iVar2 = FUN_00017c14(pppppppuVar12,local_4c8,
                                                                       &local_4ec,&local_4c4,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  pppppppuVar12 = &local_4c0;
                                                  local_4c0 = (undefined4 ******)0x6;
                                                  unaff_r7 = &local_4bc;
                                                  local_5f8 = "stats.arenas.0.bins.0.nmalloc";
                                                  unaff_r4 = appppppuStack_148;
                                                  local_4bc = (undefined4 ******)0x8;
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.nmalloc",unaff_r4,
                                                  pppppppuVar12);
                                                  if (iVar2 != 0) goto LAB_0001c566;
                                                  local_140 = param_3;
                                                  local_138 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r4,local_4c0,&local_3e8
                                                                       ,unaff_r7,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  unaff_r7 = &local_4b8;
                                                  unaff_r9 = (char *)&local_4b4;
                                                  pppppppuVar12 = (undefined4 *******)0x6;
                                                  local_4b8 = (undefined4 ******)0x6;
                                                  unaff_r4 = (undefined4 *******)0x8;
                                                  local_4b4 = (undefined4 ******)0x8;
                                                  local_5f8 = "stats.arenas.0.bins.0.ndalloc";
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.ndalloc",auStack_130,
                                                  unaff_r7);
                                                  if (iVar2 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  goto LAB_0001c568;
                                                  }
                                                  local_128 = param_3;
                                                  local_120 = unaff_r6;
                                                  iVar2 = FUN_00017c14(auStack_130,local_4b8,
                                                                       &local_3e0,unaff_r9,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  if (local_5c9 != '\0') {
                                                    unaff_r7 = &local_4b0;
                                                    unaff_r9 = (char *)appppppuStack_118;
                                                    local_4b0 = (undefined4 ******)0x6;
                                                    local_4ac = 8;
                                                    local_5f8 = "stats.arenas.0.bins.0.nrequests";
                                                    iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.nrequests",unaff_r9,
                                                  unaff_r7);
                                                  if (iVar2 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  goto LAB_0001c568;
                                                  }
                                                  local_110 = param_3;
                                                  local_108 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r9,local_4b0,&local_3d8
                                                                       ,&local_4ac,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  unaff_r7 = &local_4a8;
                                                  unaff_r9 = (char *)appppppuStack_100;
                                                  local_4a8 = (undefined4 ******)0x6;
                                                  local_4a4 = 8;
                                                  local_5f8 = "stats.arenas.0.bins.0.nfills";
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.nfills",unaff_r9,unaff_r7);
                                                  if (iVar2 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  goto LAB_0001c568;
                                                  }
                                                  local_f8 = param_3;
                                                  local_f0 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r9,local_4a8,&local_3d0
                                                                       ,&local_4a4,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  unaff_r7 = &local_4a0;
                                                  local_4a0 = (undefined4 ******)0x6;
                                                  pppppppuVar12 = &local_49c;
                                                  local_5f8 = "stats.arenas.0.bins.0.nflushes";
                                                  local_49c = (undefined4 ******)0x8;
                                                  unaff_r4 = appppppuStack_e8;
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.nflushes",unaff_r4,unaff_r7
                                                  );
                                                  if (iVar2 != 0) goto LAB_0001c566;
                                                  local_e0 = param_3;
                                                  local_d8 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r4,local_4a0,&local_3c8
                                                                       ,pppppppuVar12,0,0);
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  }
                                                  unaff_r4 = &local_498;
                                                  unaff_r9 = (char *)appppppuStack_d0;
                                                  local_5f8 = "stats.arenas.0.bins.0.nreruns";
                                                  local_494 = 8;
                                                  unaff_r7 = (undefined4 *******)0x6;
                                                  local_498 = (undefined4 ******)0x6;
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.nreruns",unaff_r9,unaff_r4)
                                                  ;
                                                  if (iVar2 != 0) {
                                                    pcVar3 =
                                                  "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n"
                                                  ;
                                                  goto LAB_0001d3d0;
                                                  }
                                                  pppppppuVar12 = &local_3c0;
                                                  local_c8 = param_3;
                                                  local_c0 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r9,local_498,
                                                                       pppppppuVar12,&local_494,0,0)
                                                  ;
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  unaff_r4 = &local_490;
                                                  local_490 = (undefined4 ******)0x6;
                                                  unaff_r9 = (char *)appppppuStack_b8;
                                                  local_5f8 = "stats.arenas.0.bins.0.curruns";
                                                  local_48c = 4;
                                                  iVar2 = FUN_00017b50(
                                                  "stats.arenas.0.bins.0.curruns",unaff_r9,unaff_r4)
                                                  ;
                                                  if (iVar2 != 0) goto LAB_0001d438;
                                                  unaff_r7 = &local_4e4;
                                                  local_b0 = param_3;
                                                  local_a8 = unaff_r6;
                                                  iVar2 = FUN_00017c14(unaff_r9,local_490,unaff_r7,
                                                                       &local_48c,0,0);
                                                  pppppppuVar7 = pppppppuStack_3bc;
                                                  pppppppuVar11 = local_3c0;
                                                  pppppppuVar14 = local_4e4;
                                                  if (iVar2 != 0) goto LAB_0001c58a;
                                                  pppppppuVar16 = local_4f4;
                                                  pppppppuVar17 = local_4e8;
                                                  if (local_5c9 == '\0') {
                                                    iVar2 = FUN_0002f95c(local_4f0,local_504);
                                                    unaff_r9 = (char *)pppppppuStack_3dc;
                                                    iVar5 = local_4ec;
                                                    iVar6 = local_3e8;
                                                    iVar9 = iStack_3e4;
                                                    ppppppuVar18 = local_3e0;
                                                    pppppppuVar19 = pppppppuStack_3dc;
                                                    ppppppuVar10 = local_3f0;
                                                    FUN_0001fedc(param_1,param_2,

                                                  "%13u %5zu %4u %3zu %12zu %12llu %12llu %12llu %12llu %12zu\n"
                                                  ,unaff_r6,pppppppuVar16,pppppppuVar17,iVar2,
                                                  local_4ec,local_3e8,iStack_3e4,local_3e0,
                                                  pppppppuStack_3dc,local_3f0,iStack_3ec,
                                                  pppppppuVar11,pppppppuVar7,pppppppuVar14);
                                                  }
                                                  else {
                                                    iVar2 = FUN_0002f95c(local_4f0,local_504);
                                                    unaff_r9 = (char *)pppppppuStack_3cc;
                                                    iVar5 = local_4ec;
                                                    iVar6 = local_3e8;
                                                    iVar9 = iStack_3e4;
                                                    ppppppuVar18 = local_3e0;
                                                    pppppppuVar19 = pppppppuStack_3dc;
                                                    ppppppuVar10 = local_3d8;
                                                    FUN_0001fedc(param_1,param_2,

                                                  "%13u %5zu %4u %3zu %12zu %12llu %12llu %12llu %12llu %12llu %12llu %12llu %12zu\n"
                                                  ,unaff_r6,pppppppuVar16,pppppppuVar17,iVar2,
                                                  local_4ec,local_3e8,iStack_3e4,local_3e0,
                                                  pppppppuStack_3dc,local_3d8,uStack_3d4,local_3d0,
                                                  pppppppuStack_3cc,local_3c8,uStack_3c4,local_3f0,
                                                  iStack_3ec,pppppppuVar11,pppppppuVar7,
                                                  pppppppuVar14);
                                                  }
                                                  pppppppuVar15 = (undefined4 *******)0xffffffff;
                                                  }
                                                  unaff_r7 = pppppppuVar14;
                                                  }
                                                  if (pppppppuVar15 !=
                                                      (undefined4 *******)0xffffffff) {
                                                    if ((undefined4 *******)
                                                        ((int)pppppppuVar15 + 1U) < unaff_r6) {
                                                      FUN_0001fedc(param_1,param_2,"[%u..%u]\n",
                                                                   pppppppuVar15,
                                                                   (char *)((int)unaff_r6 + -1),
                                                                   pppppppuVar17,iVar2,iVar5,iVar6,
                                                                   iVar9,ppppppuVar18,pppppppuVar19,
                                                                   ppppppuVar10);
                                                    }
                                                    else {
                                                      FUN_0001fedc(param_1,param_2,"[%u]\n",
                                                                   pppppppuVar15,pppppppuVar16,
                                                                   pppppppuVar17,iVar2,iVar5,iVar6,
                                                                   iVar9,ppppppuVar18,pppppppuVar19,
                                                                   ppppppuVar10);
                                                    }
                                                  }
                                                  goto LAB_0001d378;
                                                }
                                                pcVar3 =
                                                "<jemalloc>: Failure in xmallctl(\"%s\", ...)\n";
                                              }
                                              else {
                                                pcVar3 =
                                                "<jemalloc>: Failure in xmallctl(\"%s\", ...)\n";
                                              }
                                            }
LAB_0001d3d0:
                                            pppppppuVar12 = (undefined4 *******)local_5f8;
                                            goto LAB_0001c568;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0001c58a:
    FUN_0001f598("<jemalloc>: Failure in xmallctlbymib()\n");
  } while( true );
LAB_0001c566:
  pcVar3 = "<jemalloc>: Failure in xmallctlnametomib(\"%s\", ...)\n";
  goto LAB_0001c568;
}
