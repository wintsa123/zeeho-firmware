// 功能：实现 av_aes_init：初始化、分配或创建对象并建立所需关联；调用 FUN_00018e14、memcpy、FUN_00018da8，操作全局量 DAT_0005c3c8、DAT_0005a1cc，根据条件分支处理，包含循环遍历。
// 名称：av_aes_init
// 地址：0x19258
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_aes_init(uint *param_1,void *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  void *__dest;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  size_t sVar20;
  size_t __n;
  uint local_3a8;
  uint local_3a4;
  uint local_3a0;
  uint local_39c;
  byte *local_398;
  undefined4 local_378;
  byte local_374 [8];
  uint local_36c;
  byte local_368;
  byte local_367;
  byte local_366;
  byte local_365;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  byte local_348;
  byte local_347;
  byte local_346;
  byte local_345;
  byte local_344;
  byte local_343;
  byte local_342;
  byte local_341;
  byte local_340;
  byte local_33f;
  byte local_33e;
  byte local_33d;
  byte local_33c;
  byte local_33b;
  byte local_33a;
  byte local_339;
  uint local_338;
  uint uStack_334;
  uint uStack_330;
  uint uStack_32c;
  byte abStack_328 [256];
  undefined1 local_228 [255];
  byte local_129 [261];

  iVar17 = (int)param_3 >> 5;
  if (DAT_0005c3c8 == 0) {
    pbVar3 = local_129;
    abStack_328[1] = 0;
    uVar14 = 3;
    local_129[0] = 1;
    local_228[0] = 1;
    while (local_129 + 0xfe != pbVar3) {
      pbVar3 = pbVar3 + 1;
      *pbVar3 = (byte)uVar14;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    uVar14 = 3;
    puVar9 = local_228;
    while (local_228 + 0xfe != puVar9) {
      puVar9 = puVar9 + 1;
      *puVar9 = (char)uVar14;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    iVar10 = 0;
    uVar14 = 3;
    while (iVar10 = iVar10 + 1, iVar10 != 0xff) {
      abStack_328[uVar14] = (byte)iVar10;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    iVar10 = 0;
    uVar14 = 0;
    pbVar6 = (byte *)0x5a2cb;
    pbVar3 = abStack_328;
    while( true ) {
      uVar14 = uVar14 << 2 ^ uVar14 << 1 ^ uVar14 ^ uVar14 << 3 ^ uVar14 << 4;
      bVar2 = (byte)uVar14 ^ (byte)(uVar14 >> 8) ^ 99;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar2;
      (&DAT_0005a1cc)[bVar2] = (char)iVar10;
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x100) break;
      pbVar3 = pbVar3 + 1;
      uVar14 = (uint)(byte)local_228[0xff - (uint)*pbVar3];
    }
    local_378 = 0xe;
    local_374[0] = 9;
    local_374[1] = 0;
    local_374[2] = 0;
    local_374[3] = 0;
    local_374[4] = 0xd;
    local_374[5] = 0;
    local_374[6] = 0;
    local_374[7] = 0;
    local_36c = 0xb;
    FUN_00018e14(&DAT_0005a3cc,&local_378,abStack_328,local_228,&DAT_0005a1cc);
    local_358 = 2;
    local_354 = 1;
    local_350 = 1;
    local_34c = 3;
    FUN_00018e14(&DAT_0005b3cc,&local_358,abStack_328,local_228,&DAT_0005a2cc);
  }
  if ((param_3 & 0xffffffbf) == 0x80 || param_3 == 0x100) {
    __n = iVar17 * 4;
    iVar10 = iVar17 + 7;
    param_1[0x44] = iVar17 + 6U;
    memcpy(&local_378,param_2,__n);
    memcpy(param_1,param_2,__n);
    if ((int)__n < iVar10 * 0x10) {
      local_3a8 = local_378 & 0xff;
      local_398 = &DAT_0003ec5d;
      local_3a4 = local_378 >> 8 & 0xff;
      uVar14 = 1;
      local_3a0 = local_378 >> 0x10 & 0xff;
      iVar11 = (iVar17 + -1) * 4;
      local_39c = local_378 >> 0x18;
      sVar20 = __n;
      do {
        uVar7 = local_378;
        uVar1 = (undefined1)(local_3a8 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -3]]);
        local_378 = CONCAT31(local_378._1_3_,uVar1);
        local_3a8 = local_3a8 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -3]] ^ uVar14;
        local_3a4 = local_3a4 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -2]];
        local_378._2_2_ = SUB42(uVar7,2);
        local_378._0_2_ = CONCAT11((char)local_3a4,uVar1);
        local_3a0 = local_3a0 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -1]];
        local_378._3_1_ = SUB41(uVar7,3);
        local_378._0_3_ = CONCAT12((char)local_3a0,(undefined2)local_378);
        local_378 = CONCAT31(local_378._1_3_,(char)local_3a8);
        local_39c = local_39c ^
                    (byte)(&DAT_0005a2cc)[*(byte *)((int)&local_378 + (iVar17 + -1) * 4)];
        local_378 = CONCAT13((char)local_39c,(undefined3)local_378);
        if (1 < iVar17) {
          iVar4 = 2;
          pbVar3 = (byte *)&local_378;
          do {
            if (iVar4 == 5 && iVar17 == 8) {
              local_368 = (&DAT_0005a2cc)[local_36c & 0xff] ^ local_368;
              local_367 = (&DAT_0005a2cc)[local_36c >> 8 & 0xff] ^ local_367;
              local_366 = (&DAT_0005a2cc)[local_36c >> 0x10 & 0xff] ^ local_366;
              local_365 = (&DAT_0005a2cc)[local_36c >> 0x18] ^ local_365;
            }
            else {
              pbVar3[4] = pbVar3[4] ^ *pbVar3;
              pbVar3[5] = pbVar3[1] ^ pbVar3[5];
              pbVar3[6] = pbVar3[6] ^ pbVar3[2];
              pbVar3[7] = pbVar3[7] ^ pbVar3[3];
              if (iVar17 <= iVar4) break;
            }
            iVar4 = iVar4 + 1;
            pbVar3 = pbVar3 + 4;
          } while( true );
        }
        __dest = (void *)((int)param_1 + sVar20);
        sVar20 = sVar20 + __n;
        memcpy(__dest,&local_378,__n);
        if (iVar10 * 0x10 <= (int)sVar20) break;
        uVar14 = (uint)*local_398;
        local_398 = local_398 + 1;
      } while( true );
    }
    if (param_4 == 0) {
      if (0 < iVar10 >> 1) {
        puVar18 = param_1 + (iVar10 >> 1) * 4;
        puVar19 = param_1 + iVar17 * 4;
        do {
          uVar14 = puVar19[0x18];
          uVar7 = puVar19[0x19];
          uVar12 = puVar19[0x1a];
          uVar15 = puVar19[0x1b];
          uVar8 = param_1[1];
          uVar13 = param_1[2];
          uVar16 = param_1[3];
          puVar19[0x18] = *param_1;
          puVar19[0x19] = uVar8;
          puVar19[0x1a] = uVar13;
          puVar19[0x1b] = uVar16;
          *param_1 = uVar14;
          param_1[1] = uVar7;
          param_1[2] = uVar12;
          param_1[3] = uVar15;
          param_1 = param_1 + 4;
          puVar19 = puVar19 + -4;
        } while (puVar18 != param_1);
      }
    }
    else if (1 < (int)(iVar17 + 6U)) {
      puVar19 = param_1;
      do {
        puVar18 = puVar19 + 4;
        local_338 = *puVar18;
        uStack_334 = puVar19[5];
        uStack_330 = puVar19[6];
        uStack_32c = puVar19[7];
        FUN_00018da8(&local_348,0,&DAT_0005a2cc);
        local_358 = *(uint *)(&DAT_0005a3cc + (uint)local_348 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_343 * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_33e * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_339 * 4);
        local_354 = *(uint *)(&DAT_0005a3cc + (uint)local_344 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_33f * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_33a * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_345 * 4);
        local_350 = *(uint *)(&DAT_0005a3cc + (uint)local_340 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_33b * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_346 * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_341 * 4);
        local_34c = *(uint *)(&DAT_0005a3cc + (uint)local_33c * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_347 * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_342 * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_33d * 4);
        *puVar18 = local_358;
        puVar19[5] = local_354;
        puVar19[6] = local_350;
        puVar19[7] = local_34c;
        puVar19 = puVar18;
      } while (puVar18 != param_1 + iVar17 * 4 + 0x14);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
