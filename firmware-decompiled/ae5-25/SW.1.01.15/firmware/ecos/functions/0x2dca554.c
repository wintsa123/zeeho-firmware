// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d9de02、FUN_ram_02e6a5da，使用字符串 "PE_ES_Open "，并访问全局量 LAB_ram_02dca9a8，按多分支选择处理路径。
// 名称：FUN_ram_02dca554
// 地址：0x2dca554
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dca554(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0xa60) = 1;
  FUN_ram_02e6869e("PE_ES_Open\n");
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Open",0x8cd,"bad param.\n");
    return 3;
  }
  puVar2 = (undefined4 *)FUN_ram_02d1b476(0x7b0);
  *(undefined4 **)(unaff_gp + -0xa58) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    uVar7 = 0x8d7;
    pcVar8 = "alloc ES_TrackParser_t buffer failed.\n";
    goto LAB_ram_02dca9a8;
  }
  FUN_ram_02d10b6c(puVar2,0,0x7b0);
  puVar2[9] = puVar2 + 0x5c;
  puVar2[10] = puVar2 + 0x92;
  *(undefined1 *)((int)puVar2 + 0x6d5) = *(undefined1 *)(param_1 + 0x1f);
  iVar6 = param_1[4];
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      uVar7 = 0x20d;
LAB_ram_02dca840:
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_TrackParserInit",uVar7,"DEC_UNSUPPORT.\n");
      iVar6 = 9;
    }
    else {
      if (iVar6 == 2) {
        uVar7 = 0x212;
        goto LAB_ram_02dca840;
      }
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_TrackParserInit",0x217,"DEC_INVALID_PARAM.\n");
      iVar6 = 3;
    }
    uVar7 = 0x8e2;
    pcVar8 = "reset decTackParser failed.\n";
    goto LAB_ram_02dcb31c;
  }
  *(undefined1 *)(puVar2 + 0x92) = 1;
  puVar2[0x93] = 0x20;
  *(undefined1 *)((int)puVar2 + 0x249) = 0;
  puVar2[0x94] = 0;
  puVar2[0xa0] = 0;
  puVar2[0xba] = 0;
  if (param_1[6] + 0x7ffffffe < 2) {
    if (param_1[6] == -0x7ffffffd) {
      *(undefined1 *)(puVar2 + 0x1b5) = 0;
      puVar2[0x1ab] = 2;
      puVar3 = &DAT_ram_02ea303c;
    }
    else {
      *(undefined1 *)(puVar2 + 0x1b5) = 1;
      puVar2[0x1ab] = 1;
      FUN_ram_02d9de02(1);
      puVar3 = &DAT_ram_02ea3060;
    }
    FUN_ram_02e6a5da(puVar3);
    param_1[6] = 5;
    *(undefined4 *)(puVar2[10] + 0x460) = 1;
  }
  else {
    *(undefined1 *)(puVar2 + 0x1b5) = 0;
    puVar2[0x1ab] = 1;
    puVar2[0x1aa] = 0;
  }
  iVar12 = puVar2[10];
  uVar7 = FUN_ram_02dc9c72(param_1[6]);
  *(undefined4 *)(iVar12 + 0x13c) = 1;
  *(undefined4 *)(iVar12 + 0xa4) = uVar7;
  *(undefined4 *)(iVar12 + 0xb4) = 0x20;
  iVar6 = puVar2[10];
  *(undefined4 *)(iVar12 + 0xac) = 0;
  uVar7 = *(undefined4 *)(iVar6 + 0xa4);
  *(undefined4 *)(iVar12 + 0xb0) = 0;
  *(undefined4 *)(iVar12 + 0xa8) = 1;
  *(undefined4 *)(iVar6 + 0xd0) = uVar7;
  *(undefined4 *)(puVar2[10] + 0xd4) = 0xffffffff;
  *(undefined4 *)(puVar2[10] + 0xe8) = param_1[7];
  *(undefined4 *)(puVar2[10] + 0xdc) = param_1[0xc];
  *(undefined4 *)(puVar2[10] + 0xe0) = param_1[0xd];
  *(undefined4 *)(puVar2[10] + 0x100) = param_1[10];
  *(undefined4 *)(puVar2[10] + 0x104) = param_1[0xb];
  *(uint *)(puVar2[10] + 0x118) = (uint)*(byte *)(param_1 + 0xe);
  iVar6 = puVar2[10];
  *(undefined4 *)(iVar6 + 0x1d4) = 0;
  *(undefined1 *)(iVar6 + 0x328) = 0;
  iVar12 = puVar2[10];
  *(undefined4 *)(iVar6 + 0x1d0) = 0;
  *(undefined4 *)(iVar6 + 0x30c) = 0;
  *(undefined4 *)(iVar6 + 0x310) = 0;
  *(undefined4 *)(iVar6 + 800) = 0;
  *(undefined4 *)(iVar6 + 0x318) = 0;
  *(undefined4 *)(iVar6 + 0x324) = 0;
  *(undefined4 *)(iVar6 + 0x31c) = 0;
  *(undefined4 *)(iVar12 + 0x32c) = 0;
  *(undefined4 *)(iVar12 + 0x330) = 0;
  *(undefined4 *)(iVar12 + 0x334) = 0;
  *(undefined4 *)(iVar12 + 0x358) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x35c) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x350) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x354) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x348) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x34c) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x360) = 0;
  *(undefined4 *)(iVar12 + 0x364) = 0;
  *(undefined4 *)(iVar12 + 0x368) = 0;
  *(undefined4 *)(iVar12 + 0x378) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x37c) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x370) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x374) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x388) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x38c) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x380) = 0xffffffff;
  *(undefined4 *)(iVar12 + 900) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x340) = 0;
  *(undefined4 *)(iVar12 + 0x344) = 0;
  *(undefined4 *)(iVar12 + 0x338) = 0;
  *(undefined4 *)(iVar12 + 0x33c) = 0;
  *(undefined4 *)(iVar12 + 0x398) = 0xffffffff;
  *(undefined1 *)(iVar12 + 0x468) = 0;
  *(undefined4 *)(iVar12 + 0x39c) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x390) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x394) = 0xffffffff;
  puVar4 = (undefined4 *)puVar2[9];
  iVar6 = puVar2[10];
  *(undefined4 *)(iVar12 + 0x3a0) = 0;
  uVar9 = param_1[1];
  *(undefined4 *)(iVar6 + 0x46c) = 0;
  *(undefined4 *)(iVar6 + 0x470) = 0;
  *(undefined4 *)(iVar6 + 0x474) = 0;
  puVar4[7] = iVar6;
  uVar7 = *param_1;
  puVar4[9] = 0;
  puVar4[8] = 0;
  *puVar2 = uVar7;
  puVar2[1] = uVar9;
  *puVar4 = uVar7;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[0x12] = 0x66666666;
  puVar2[0x1e6] = 0;
  puVar2[0x1e7] = 0;
  puVar2[0x1e8] = 0;
  puVar2[0x1e9] = 0;
  iVar6 = FUN_ram_02d1acd0("PE ES Semaphor",1,1,puVar2 + 0x1e9);
  if (iVar6 != 0) {
    FUN_ram_02e6869e("Create PE ES Semaphore fail\n");
    FUN_ram_02d1ad52(puVar2[0x1e9]);
  }
  if (*(char *)(unaff_gp + -0xa50) != '\0') goto LAB_ram_02dcb26a;
  iVar6 = param_1[0x20];
  if (*(char *)((int)puVar2 + 0x6d5) == '\0') {
    iVar6 = FUN_ram_02dce7d0(1,3);
    if (iVar6 == 0) {
      uVar5 = FUN_ram_02e26252();
      uVar7 = 0x89;
      pcVar8 = "instance 1 has been used\n";
LAB_ram_02dca97c:
      FUN_ram_02e6869e("[ES][%s:%d:%4d]%s\n","es_getDecoderInstanceID",uVar7,uVar5 / 0x5a,pcVar8);
      iVar6 = -1;
    }
    else {
      uVar5 = FUN_ram_02e26252();
      FUN_ram_02e6869e("[ES][%s:%d:%4d]%s %d\n","es_getDecoderInstanceID",0x85,uVar5 / 0x5a,
                       &DAT_ram_02ea2ec4,1);
      *(undefined1 *)(unaff_gp + -0xa5b) = 1;
      iVar6 = 1;
    }
  }
  else {
    uVar5 = FUN_ram_02e26252();
    FUN_ram_02e6869e("[ES][%s:%d:%4d]%s\n","es_getDecoderInstanceID",0x8c,uVar5 / 0x5a,
                     "configured as decoder api");
    iVar12 = FUN_ram_02dce7d0(iVar6,1);
    if (iVar12 == 0) {
      uVar5 = FUN_ram_02e26252();
      uVar7 = 0x95;
      pcVar8 = "found inst failed";
      goto LAB_ram_02dca97c;
    }
    uVar5 = FUN_ram_02e26252();
    FUN_ram_02e6869e("[ES][%s:%d:%4d]%s %d\n","es_getDecoderInstanceID",0x90,uVar5 / 0x5a,
                     &DAT_ram_02ea2ec4,iVar6);
    *(undefined1 *)(unaff_gp + -0xa5c + iVar6) = 1;
  }
  *(char *)(puVar2 + 0x1b2) = (char)iVar6;
  if ((char)iVar6 < '\0') {
    uVar7 = 0x8f8;
    pcVar8 = "get instance id failed.\n";
LAB_ram_02dca9a8:
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Open",uVar7,pcVar8);
    return 6;
  }
  if (*(char *)((int)puVar2 + 0x6d5) == '\0') {
    if ((((param_1[8] == 0) && (param_1[9] == 0)) && (param_1[10] == 0)) && (param_1[0xb] == 0)) {
      uVar5 = FUN_ram_02e26252();
      FUN_ram_02e6869e("[ES][%s:%d:%4d]%s\n","PE_ES_Open",0x907,uVar5 / 0x5a,
                       "dont display output default.");
      puVar2[0x1b6] = 0;
      puVar2[0x1b7] = 0;
      puVar2[0x1b8] = 0;
      puVar2[0x1b9] = 0;
      puVar2[0x1ba] = 0;
      puVar2[0x1bb] = 0;
      puVar2[0x1bc] = param_1[0xc];
      puVar2[0x1bd] = param_1[0xd];
      goto LAB_ram_02dcaa5e;
    }
    iVar6 = FUN_ram_02e4440c(0);
    if (iVar6 == 0) {
      uVar11 = param_1[8];
      puVar2[0x1b6] = uVar11;
      uVar10 = param_1[9];
      puVar2[0x1b7] = uVar10;
      uVar9 = param_1[10];
      puVar2[0x1b8] = uVar9;
      uVar7 = param_1[0xb];
      puVar2[0x1b9] = uVar7;
      iVar6 = FUN_ram_02e4321a(1,0,uVar11,uVar10,uVar9,uVar7);
      if (iVar6 == 0) goto LAB_ram_02dcaa5e;
    }
LAB_ram_02dcb35c:
    iVar6 = 1;
    goto LAB_ram_02dcb35e;
  }
LAB_ram_02dcaa5e:
  puVar2[4] = param_1[0xc];
  puVar2[5] = param_1[0xd];
  puVar2[6] = param_1[7];
  puVar2[3] = param_1[3];
  uVar7 = FUN_ram_02d19e24(param_1[2]);
  puVar2[2] = uVar7;
  iVar6 = param_1[4];
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      uVar7 = 0x342;
      pcVar8 = "audio is not supported now.\n";
LAB_ram_02dcb1f4:
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",uVar7,pcVar8);
      iVar6 = 9;
    }
    else {
      if (iVar6 == 2) {
        uVar7 = 0x347;
        pcVar8 = "data is not supported noe.\n";
        goto LAB_ram_02dcb1f4;
      }
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x34c,
                       "unkown media type, plz check it.\n");
      iVar6 = 3;
    }
    goto LAB_ram_02dcb300;
  }
  FUN_ram_02e6ac52(&DAT_ram_02ea3170,param_1[6],0x246);
  switch(param_1[6]) {
  case 2:
  case 3:
    FUN_ram_02e6869e("MPEG2 STREAM\n");
    iVar6 = FUN_ram_02d8de60(puVar2[10],(int)*(char *)(puVar2 + 0x1b2),1);
    if (iVar6 == 0) {
      iVar12 = puVar2[10];
      iVar6 = puVar2[9];
      iVar13 = *(int *)(iVar12 + 0x1d0);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(int *)(iVar13 + 0x1c) = iVar6;
      *(int *)(iVar12 + 0x1d4) = iVar13;
      *(int *)(iVar6 + 0x10) = iVar13;
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) | 0x200;
      FUN_ram_02e6ac52(&DAT_ram_02ea322c,(int)*(char *)(puVar2 + 0x1b2));
      cVar1 = *(char *)(puVar2 + 0x1b2);
      *(undefined4 *)(unaff_gp + cVar1 * 0x468 + 0x1b194) = 0;
      (**(code **)(unaff_gp + -0x1e0d0))(0,cVar1,*(code **)(unaff_gp + -0x1e0d0));
      iVar6 = 0x1f;
      *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = puVar2[10];
LAB_ram_02dcacd6:
      if ((*(uint *)(puVar2[10] + 0x38) >> 9 & 1) != 0) {
        iVar6 = iVar6 + -1;
        if (iVar6 != 0) goto LAB_ram_02dcad84;
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x29b,
                         "waiting decoder reset timeount.\n");
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x29c,
                         "waiting decoder reset timeount.\n");
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x29d,
                         "waiting decoder reset timeount.\n");
        *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = 0;
        iVar6 = FUN_ram_02d8dd90(puVar2[10]);
        if (iVar6 != 0) {
          uVar7 = 0x2a1;
          pcVar8 = "destroy mpeg2 fail\n";
LAB_ram_02dcb182:
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",uVar7,pcVar8);
        }
LAB_ram_02dcb186:
        iVar6 = 1;
        goto LAB_ram_02dcb2f8;
      }
      goto LAB_ram_02dcb224;
    }
    uVar7 = 0x28a;
    pcVar8 = "create mpeg2 failed.\n";
    break;
  case 4:
    FUN_ram_02e6869e("MPEG4 STREAM\n");
    iVar6 = FUN_ram_02d92b7e(puVar2[10],(int)*(char *)(puVar2 + 0x1b2),param_1[0xc],param_1[0xd],
                             param_1[7],param_1[7]);
    if (iVar6 == 0) {
      iVar12 = puVar2[10];
      iVar6 = puVar2[9];
      iVar13 = *(int *)(iVar12 + 0x1d0);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(int *)(iVar13 + 0x1c) = iVar6;
      *(int *)(iVar12 + 0x1d4) = iVar13;
      *(int *)(iVar6 + 0x10) = iVar13;
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) | 0x200;
      cVar1 = *(char *)(puVar2 + 0x1b2);
      iVar6 = 0x1f;
      *(undefined4 *)(unaff_gp + cVar1 * 0x468 + 0x1b194) = 0;
      (**(code **)(unaff_gp + -0x1e0d0))(0,cVar1,*(code **)(unaff_gp + -0x1e0d0));
      *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = puVar2[10];
      while ((*(uint *)(puVar2[10] + 0x38) >> 9 & 1) != 0) {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2c6,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2c7,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2c8,
                           "waiting decoder reset timeount.\n");
          *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = 0;
          iVar6 = FUN_ram_02d9281a(puVar2[10]);
          if (iVar6 == 0) goto LAB_ram_02dcb186;
          uVar7 = 0x2cc;
          pcVar8 = "destroy mpeg4 fail\n";
          goto LAB_ram_02dcb182;
        }
        FUN_ram_02d1aff2(10);
      }
LAB_ram_02dcb224:
      iVar6 = puVar2[10];
      FUN_ram_02d7f9a2(iVar6,*(undefined4 *)(iVar6 + 0xd8),*(undefined4 *)(iVar6 + 0xdc),
                       *(undefined4 *)(iVar6 + 0xe0),*(undefined4 *)(iVar6 + 0xe4),
                       *(undefined4 *)(iVar6 + 0xe8),*(undefined4 *)(iVar6 + 0xec),
                       *(undefined4 *)(iVar6 + 0xf0),*(undefined4 *)(iVar6 + 0xf4),
                       *(undefined4 *)(iVar6 + 0xf8),*(undefined4 *)(iVar6 + 0xfc),
                       *(undefined4 *)(iVar6 + 0x100),*(undefined4 *)(iVar6 + 0x104),
                       *(undefined4 *)(iVar6 + 0x108),*(undefined4 *)(iVar6 + 0x10c),
                       *(undefined4 *)(iVar6 + 0x110),*(undefined4 *)(iVar6 + 0x114),
                       *(undefined4 *)(iVar6 + 0x118),*(undefined4 *)(iVar6 + 0x11c),
                       *(undefined4 *)(iVar6 + 0x120),*(undefined4 *)(iVar6 + 0x124),
                       *(undefined4 *)(iVar6 + 0x128),*(undefined4 *)(iVar6 + 300),
                       *(undefined4 *)(iVar6 + 0x130),*(undefined4 *)(iVar6 + 0x134),
                       *(undefined4 *)(iVar6 + 0x138),*(undefined4 *)(iVar6 + 0xa4));
      *(undefined1 *)(puVar2 + 0x5a) = 0;
      puVar2[0x59] = 0;
      *(undefined1 *)(puVar2 + 0x1ea) = 0;
      if (*(char *)((int)puVar2 + 0x6d5) != '\0') {
        puVar2[0x1b3] = 0;
        goto LAB_ram_02dcb26a;
      }
      iVar6 = FUN_ram_02dcc344((int)*(char *)(puVar2 + 0x1b2),0,FUN_ram_02dc9a12,puVar2);
      puVar2[0x1b3] = iVar6;
      if (iVar6 == 0) {
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Open",0x944,"create failed.\n");
        FUN_ram_02dc9b0c(puVar2);
      }
      else {
        if (*(int *)(puVar2[10] + 0x464) != 2) {
          *(undefined1 *)(unaff_gp + -0xa4f) = 1;
LAB_ram_02dcb26a:
          *(undefined4 *)(puVar2[9] + 0x2c) = 0;
          uVar7 = param_1[5];
          *(undefined1 *)(puVar2 + 0x58) = 0;
          puVar2[7] = uVar7;
          *param_2 = (int)puVar2;
          return 0;
        }
        uVar7 = FUN_ram_02dcd1c2(param_2,(int)*(char *)(puVar2 + 0x1b2),param_1[6]);
        puVar2[0x1b4] = uVar7;
        if (puVar2[0x1b3] != 0) goto LAB_ram_02dcb26a;
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Open",0x958,"create controller failed.\n");
      }
      goto LAB_ram_02dcb35c;
    }
    uVar7 = 0x2b6;
    pcVar8 = "create mpeg4 failed.\n";
    break;
  case 5:
    *(undefined1 *)((int)puVar2 + 0x161) = *(undefined1 *)(param_1 + 0x10);
    if (param_1[0xf] != 0) goto LAB_ram_02dcb2f6;
    FUN_ram_02d97ac0(puVar2[10],(int)*(char *)(puVar2 + 0x1b2) << 0x18);
    iVar6 = FUN_ram_02dc9c54();
    if (iVar6 == 0) {
      iVar12 = puVar2[10];
      iVar6 = puVar2[9];
      iVar13 = *(int *)(iVar12 + 0x1d0);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(int *)(iVar13 + 0x1c) = iVar6;
      *(int *)(iVar12 + 0x1d4) = iVar13;
      *(int *)(iVar6 + 0x10) = iVar13;
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) | 0x200;
      cVar1 = *(char *)(iVar13 + 0x2d2cf);
      *(char *)(puVar2 + 0x1b2) = cVar1;
      *(undefined4 *)(unaff_gp + cVar1 * 0x468 + 0x1b194) = 0;
      (**(code **)(unaff_gp + -0x1e0d0))(0,cVar1,*(code **)(unaff_gp + -0x1e0d0));
      iVar6 = 0x1f;
      *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = puVar2[10];
      while ((*(uint *)(puVar2[10] + 0x38) >> 9 & 1) != 0) {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x26e,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x26f,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x270,
                           "waiting decoder reset timeount.\n");
          *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = 0;
          FUN_ram_02d979e4(puVar2[10]);
          goto LAB_ram_02dcb186;
        }
        FUN_ram_02d1aff2(10);
      }
      goto LAB_ram_02dcb224;
    }
    uVar7 = 0x259;
    pcVar8 = "create H264 failed.\n";
    break;
  case 6:
    FUN_ram_02e6869e("VC1 STREAM\n");
    iVar6 = FUN_ram_02da6bde(puVar2[10],(int)*(char *)(puVar2 + 0x1b2));
    if (iVar6 == 0) {
      iVar12 = puVar2[10];
      iVar6 = puVar2[9];
      iVar13 = *(int *)(iVar12 + 0x1d0);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(int *)(iVar13 + 0x1c) = iVar6;
      *(int *)(iVar12 + 0x1d4) = iVar13;
      *(int *)(iVar6 + 0x10) = iVar13;
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) | 0x200;
      cVar1 = *(char *)(puVar2 + 0x1b2);
      iVar6 = 0x1f;
      *(undefined4 *)(unaff_gp + cVar1 * 0x468 + 0x1b194) = 0;
      (**(code **)(unaff_gp + -0x1e0d0))(0,cVar1,*(code **)(unaff_gp + -0x1e0d0));
      *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = puVar2[10];
      while ((*(uint *)(puVar2[10] + 0x38) >> 9 & 1) != 0) {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x31c,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x31d,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x31e,
                           "waiting decoder reset timeount.\n");
          *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = 0;
          iVar6 = FUN_ram_02da5edc(puVar2[10]);
          if (iVar6 == 0) goto LAB_ram_02dcb186;
          uVar7 = 0x322;
          pcVar8 = "destroy vc1 fail\n";
          goto LAB_ram_02dcb182;
        }
        FUN_ram_02d1aff2(10);
      }
      goto LAB_ram_02dcb224;
    }
    uVar7 = 0x30c;
    pcVar8 = "create VC1 failed.\n";
    break;
  case 7:
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x27d,
                     "this codec is not supported now.\n");
LAB_ram_02dcb2f6:
    iVar6 = 9;
    goto LAB_ram_02dcb2f8;
  case 8:
    FUN_ram_02e6869e("RV STREAM\n");
    iVar6 = FUN_ram_02d9a886(puVar2[10],(int)*(char *)(puVar2 + 0x1b2),0);
    if (iVar6 == 0) {
      iVar12 = puVar2[10];
      iVar6 = puVar2[9];
      iVar13 = *(int *)(iVar12 + 0x1d0);
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(int *)(iVar13 + 0x1c) = iVar6;
      *(int *)(iVar12 + 0x1d4) = iVar13;
      *(int *)(iVar6 + 0x10) = iVar13;
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) | 0x200;
      cVar1 = *(char *)(puVar2 + 0x1b2);
      iVar6 = 0x1f;
      *(undefined4 *)(unaff_gp + cVar1 * 0x468 + 0x1b194) = 0;
      (**(code **)(unaff_gp + -0x1e0d0))(0,cVar1,*(code **)(unaff_gp + -0x1e0d0));
      *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = puVar2[10];
      while ((*(uint *)(puVar2[10] + 0x38) >> 9 & 1) != 0) {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2f1,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2f2,
                           "waiting decoder reset timeount.\n");
          FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x2f3,
                           "waiting decoder reset timeount.\n");
          *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar13 + 0x2d2cf) * 4) = 0;
          iVar6 = FUN_ram_02d9a7c8(puVar2[10]);
          if (iVar6 == 0) goto LAB_ram_02dcb186;
          uVar7 = 0x2f7;
          pcVar8 = "destroy rv fail\n";
          goto LAB_ram_02dcb182;
        }
        FUN_ram_02d1aff2(10);
      }
      goto LAB_ram_02dcb224;
    }
    uVar7 = 0x2e1;
    pcVar8 = "create rv failed.\n";
    break;
  default:
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",0x330,"unkown codec type.\n");
    iVar6 = 3;
    goto LAB_ram_02dcb2f8;
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_CreateDecParser",uVar7,pcVar8);
LAB_ram_02dcb2f8:
  FUN_ram_02dc9a9e((int)*(char *)(puVar2 + 0x1b2));
LAB_ram_02dcb300:
  uVar7 = 0x92f;
  pcVar8 = "create decoder parser failed.\n";
LAB_ram_02dcb31c:
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Open",uVar7,pcVar8);
LAB_ram_02dcb35e:
  FUN_ram_02d1b5be(puVar2);
  return iVar6;
LAB_ram_02dcad84:
  FUN_ram_02d1aff2(10);
  goto LAB_ram_02dcacd6;
}
