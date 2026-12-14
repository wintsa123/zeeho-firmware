// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02dab43a、FUN_ram_02da8e94、FUN_ram_02da8efe，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9e010，按多分支选择处理路径。
// 名称：FUN_ram_02dab7d8
// 地址：0x2dab7d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dab7d8(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  int local_3c;
  uint local_38;
  int local_34;

  iVar8 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(iVar8 + 0x2d814);
  if (*(int *)(iVar9 + 0x5c) == 3) {
    *(undefined4 *)(iVar9 + 4) = 0;
    if (*(char *)(iVar9 + 0x78) == '\x01') {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_3c);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x81,
                         "vc9DECPIC_ReadPictureLayer");
      }
      if (local_3c != 0) {
        iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_3c,1);
        if (iVar5 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x84,
                           "vc9DECPIC_ReadPictureLayer");
        }
        if (local_3c == 1) {
          iVar8 = *(int *)(iVar8 + 0x2d814);
          *(undefined4 *)(iVar9 + 4) = 2;
          *(undefined4 *)(iVar8 + 0x420) = 2;
        }
        else {
          *(undefined4 *)(iVar9 + 4) = 1;
        }
      }
    }
    FUN_ram_02dab43a(param_1,iVar9);
    iVar8 = *(int *)(param_1 + 0x10);
    iVar9 = *(int *)(iVar8 + 0x2d814);
    if (*(int *)(iVar9 + 4) == 2) {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,3);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0xcc,
                         "vc9DECPIC_UnpackPictureLayerAdvanced");
      }
      *(undefined4 *)(iVar9 + 0x340) = *(undefined4 *)(&DAT_ram_02e9e010 + local_38 * 8);
      uVar3 = *(uint *)(&DAT_ram_02e9e014 + local_38 * 8);
    }
    else {
      uVar3 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,&DAT_ram_02e9e050);
      *(uint *)(iVar9 + 0x340) = uVar3;
      local_38 = uVar3;
    }
    *(uint *)(iVar9 + 0x344) = uVar3;
    if ((*(int *)(iVar9 + 0x340) != 4) && (*(char *)(iVar9 + 0x329) == '\x01')) {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,8);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0xdc,
                         "vc9DECPIC_UnpackPictureLayerAdvanced");
      }
      *(char *)(iVar9 + 0x355) = (char)local_38;
    }
    if ((*(char *)(iVar9 + 0x78) == '\x01') && (*(char *)(iVar9 + 0x32b) == '\0')) {
      if (*(char *)(iVar9 + 0x32a) == '\x01') {
        iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38);
        if (iVar5 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0xe6,
                           "vc9DECPIC_UnpackPictureLayerAdvanced");
        }
        *(char *)(iVar9 + 0x356) = (char)local_38;
        iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,1);
        if (iVar5 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0xea,
                           "vc9DECPIC_UnpackPictureLayerAdvanced");
        }
        uVar1 = (undefined1)local_38;
      }
      else {
        *(undefined1 *)(iVar9 + 0x356) = 1;
        uVar1 = 0;
      }
      *(undefined1 *)(iVar9 + 0x357) = uVar1;
    }
    else {
      if (*(char *)(iVar9 + 0x32a) == '\x01') {
        iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,2);
        if (iVar5 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0xf9,
                           "vc9DECPIC_UnpackPictureLayerAdvanced");
        }
        uVar1 = (undefined1)local_38;
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(iVar9 + 0x370) = uVar1;
    }
    if (*(char *)(iVar9 + 0x32e) == '\x01') {
      iVar5 = *(int *)(iVar8 + 0x2d814);
      iVar10 = *(int *)(param_1 + 0x10);
      if ((*(char *)(iVar5 + 0x78) == '\0') || (*(char *)(iVar5 + 0x32b) == '\x01')) {
        if (*(char *)(iVar5 + 0x32a) == '\0') {
          cVar2 = '\x01';
        }
        else {
          cVar2 = *(char *)(iVar9 + 0x370) + '\x01';
        }
      }
      else if (*(char *)(iVar5 + 0x32a) == '\0') {
        cVar2 = '\x02';
      }
      else {
        cVar2 = *(char *)(iVar9 + 0x357) + '\x02';
      }
      *(char *)(iVar5 + 0x333) = cVar2;
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar10 + 0x2d2cf),&local_34,1);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1bd,
                         "vc9DECPIC_UnpackPanScanParams");
      }
      if (local_34 == 1) {
        puVar12 = (undefined2 *)(iVar9 + 0x386);
        puVar11 = (undefined1 *)(iVar10 + 0x2d2cf);
        for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(iVar5 + 0x333); iVar10 = iVar10 + 1) {
          iVar4 = FUN_ram_02da8e76(*puVar11,&local_34,0x12);
          if (iVar4 == 0) {
            FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1c3,
                             "vc9DECPIC_UnpackPanScanParams");
          }
          *(int *)(puVar12 + -5) = local_34;
          iVar4 = FUN_ram_02da8e76(*puVar11,&local_34,0x12);
          if (iVar4 == 0) {
            FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1c7,
                             "vc9DECPIC_UnpackPanScanParams");
          }
          *(int *)(puVar12 + -3) = local_34;
          iVar4 = FUN_ram_02da8e76(*puVar11,&local_34,0xe);
          if (iVar4 == 0) {
            FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1cb,
                             "vc9DECPIC_UnpackPanScanParams");
          }
          puVar12[-1] = (short)local_34;
          iVar4 = FUN_ram_02da8e76(*puVar11,&local_34,0xe);
          if (iVar4 == 0) {
            FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1cf,
                             "vc9DECPIC_UnpackPanScanParams");
          }
          *puVar12 = (short)local_34;
          puVar12 = puVar12 + 6;
        }
      }
    }
    else {
      *(undefined1 *)(*(int *)(iVar8 + 0x2d814) + 0x333) = 0;
    }
    if (*(int *)(iVar9 + 0x340) == 4) {
      return;
    }
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,1);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x112,
                       "vc9DECPIC_UnpackPictureLayerAdvanced");
    }
    *(char *)(iVar9 + 0x367) = (char)local_38;
    uVar1 = 0;
    if (*(char *)(iVar9 + 0x78) == '\x01') {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x118,
                         "vc9DECPIC_UnpackPictureLayerAdvanced");
      }
      uVar1 = (undefined1)local_38;
    }
    *(undefined1 *)(iVar9 + 0x358) = uVar1;
    if ((*(char *)(iVar9 + 0x330) == '\x01') && (*(int *)(iVar9 + 4) == 0)) {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x122,
                         "vc9DECPIC_UnpackPictureLayerAdvanced");
      }
      uVar1 = (undefined1)local_38;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(iVar9 + 0x371) = uVar1;
    if ((*(int *)(iVar9 + 4) != 1) &&
       ((*(int *)(iVar9 + 0x340) == 2 ||
        ((*(int *)(iVar9 + 4) == 2 && (*(int *)(iVar9 + 0x340) == 3)))))) {
      local_38 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,&DAT_ram_02e9e098);
      *(char *)(iVar9 + 0x38) = (char)local_38;
    }
    if ((*(int *)(iVar9 + 4) == 2) && (*(char *)(iVar9 + 0x336) == '\x01')) {
      if ((1 < *(uint *)(iVar9 + 0x340)) && (1 < *(uint *)(iVar9 + 0x344))) {
        return;
      }
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,2);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x13f,
                         "vc9DECPIC_UnpackPictureLayerAdvanced");
      }
      if (2 < local_38) {
        cVar2 = '\x02';
        do {
          iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_38,1);
          if (iVar5 == 0) {
            FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x14b,
                             "vc9DECPIC_UnpackPictureLayerAdvanced");
          }
          cVar2 = cVar2 + '\x01';
        } while (local_38 == 1);
        *(char *)(iVar9 + 0x414) = cVar2;
        return;
      }
    }
    else {
      local_38 = 0;
    }
    *(char *)(iVar9 + 0x414) = (char)local_38;
    return;
  }
  if (*(int *)(iVar8 + 0x2d2e4) * 8 - 8U < 9) {
    *(undefined4 *)(iVar9 + 0x340) = 4;
    FUN_ram_02da8efe(*(undefined1 *)(iVar8 + 0x2d2cf));
    return;
  }
  *(undefined1 *)(iVar9 + 0x418) = 0;
  *(undefined1 *)(iVar9 + 0x3cc) = 1;
  *(undefined1 *)(iVar9 + 0x3f0) = 1;
  *(undefined1 *)(iVar9 + 0x3e4) = 1;
  *(undefined1 *)(iVar9 + 0x3c0) = 1;
  *(undefined1 *)(iVar9 + 0x3d8) = 1;
  *(undefined1 *)(iVar9 + 0x3a8) = 1;
  *(undefined1 *)(iVar9 + 0x3b4) = 1;
  if (*(char *)(iVar9 + 0x330) == '\x01') {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5a7,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(char *)(iVar9 + 0x371) = (char)local_34;
  }
  else {
    *(undefined1 *)(iVar9 + 0x371) = 0;
  }
  if (*(uint *)(iVar9 + 0x5c) < 2) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5b2,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(char *)(iVar9 + 0x33c) = (char)local_34;
  }
  cVar2 = '\b';
  if (*(char *)(iVar9 + 0x321) == '\x01') {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5bb,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    cVar2 = ((char)local_34 + '\x01') * '\b';
  }
  *(char *)(iVar9 + 0x3b) = cVar2;
  *(char *)(iVar9 + 0x3c) = cVar2;
  iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar5 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5c8,
                     "vc9DECPIC_UnpackPictureLayerSimpleMain");
  }
  uVar6 = 1;
  if ((local_34 != 1) && (uVar6 = 0, *(char *)(iVar9 + 0x322) != '\0')) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5d7,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    if (local_34 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 0;
    }
  }
  *(undefined4 *)(iVar9 + 0x340) = uVar6;
  if (*(int *)(iVar9 + 0x340) == 2) {
    local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,&DAT_ram_02e9e098);
    *(char *)(iVar9 + 0x38) = (char)local_34;
    if (((&DAT_ram_02e9e3b1)[local_34 * 3] == '\0') && ((&DAT_ram_02e9e3b0)[local_34 * 3] == '\x02')
       ) {
      *(undefined4 *)(iVar9 + 0x340) = 3;
    }
  }
  if ((*(int *)(iVar9 + 0x340) == 0) || (*(int *)(iVar9 + 0x340) == 3)) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,7);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x5f6,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(char *)(iVar9 + 0x348) = (char)local_34;
  }
  FUN_ram_02dab6a6(param_1,iVar9 + 0x33c,iVar9 + 0x324);
  iVar5 = 0;
  if (*(char *)(iVar9 + 0x31b) != '\0') {
    iVar5 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,&DAT_ram_02e9e1e8);
    local_34 = iVar5;
  }
  *(int *)(iVar9 + 0x10) = iVar5;
  if (*(uint *)(iVar9 + 0x340) < 2) {
    if (*(char *)(iVar9 + 0x319) == '\x01') {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x60c,
                         "vc9DECPIC_UnpackPictureLayerSimpleMain");
      }
      if ((*(int *)(iVar9 + 0x340) == 1) && (*(int *)(iVar9 + 0x40) != local_34)) {
        FUN_ram_02e6869e("[VC1] ERROR, P picture RESPIC does not match I picture RESPIC\n");
        *(code **)(iVar8 + 8) = FUN_ram_02da8c64;
        FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),2,0x6009);
      }
      iVar5 = local_34;
    }
    else {
      iVar5 = 0;
    }
    *(int *)(iVar9 + 0x40) = iVar5;
  }
  FUN_ram_02dab43a(param_1,iVar9);
  if (*(int *)(iVar9 + 0x340) == 1) {
    if (*(byte *)(iVar9 + 0x350) < 0xd) {
      puVar7 = &DAT_ram_02e9e2a8;
    }
    else {
      puVar7 = &DAT_ram_02e9e260;
    }
    local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,puVar7);
    if (local_34 != 4) goto LAB_ram_02dac1b6;
    *(undefined1 *)(iVar9 + 0x3fa) = 1;
    if (*(byte *)(iVar9 + 0x350) < 0xd) {
      puVar7 = &DAT_ram_02e9e338;
    }
    else {
      puVar7 = &DAT_ram_02e9e2f0;
    }
    local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar8 + 0x2d2cf),param_1,puVar7);
    *(int *)(iVar9 + 0xc) = local_34;
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,6);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x641,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(char *)(iVar9 + 0x3fb) = (char)local_34;
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,6);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x645,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(char *)(iVar9 + 0x3fc) = (char)local_34;
  }
  else if (*(int *)(iVar9 + 0x340) == 2) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x651,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    if (local_34 != 0) {
      local_34 = 2;
    }
LAB_ram_02dac1b6:
    *(int *)(iVar9 + 0xc) = local_34;
    *(undefined1 *)(iVar9 + 0x3fa) = 0;
  }
  if ((*(int *)(iVar9 + 0x340) - 1U < 2) && (*(int *)(iVar9 + 0xc) == 3)) {
    FUN_ram_02ddad14(param_1,2,iVar9 + 0x3bc);
  }
  if (*(int *)(iVar9 + 0x340) == 2) {
    FUN_ram_02ddad14(param_1,2,iVar9 + 0x3c8);
  }
  if (*(int *)(iVar9 + 0x340) - 1U < 2) {
    FUN_ram_02ddad14(param_1,1,iVar9 + 0x3b0);
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x675,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(int *)(iVar9 + 0x400) = local_34;
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x679,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    *(int *)(iVar9 + 0x410) = local_34;
    FUN_ram_02dab496(param_1,iVar9 + 0x33c,iVar9 + 0x31d);
    if (*(char *)(iVar9 + 0x31e) == '\x01') {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x681,
                         "vc9DECPIC_UnpackPictureLayerSimpleMain");
      }
      *(char *)(iVar9 + 0x368) = (char)local_34;
      if (local_34 == 1) {
        iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
        if (iVar5 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x685,
                           "vc9DECPIC_UnpackPictureLayerSimpleMain");
        }
        switch(local_34) {
        case 0:
          uVar6 = 0;
          break;
        case 1:
          uVar6 = 1;
          break;
        case 2:
          uVar6 = 2;
          break;
        case 3:
          uVar6 = 3;
          break;
        default:
          goto switchD_ram_02dac318_default;
        }
      }
      else {
        uVar6 = 4;
      }
      *(undefined4 *)(iVar9 + 0x36c) = uVar6;
    }
    else {
      *(undefined4 *)(iVar9 + 0x36c) = 0;
      *(undefined1 *)(iVar9 + 0x368) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar9 + 0x360) = 0;
  }
switchD_ram_02dac318_default:
  iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar5 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x6b4,
                     "vc9DECPIC_UnpackPictureLayerSimpleMain");
  }
  uVar1 = 0;
  if (local_34 != 0) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x6bd,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    if (local_34 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  *(undefined1 *)(iVar9 + 0x352) = uVar1;
  if ((*(int *)(iVar9 + 0x340) == 0) || (*(int *)(iVar9 + 0x340) == 3)) {
    iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar5 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x6cb,
                       "vc9DECPIC_UnpackPictureLayerSimpleMain");
    }
    uVar1 = 0;
    if (local_34 != 0) {
      iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x6d4,
                         "vc9DECPIC_UnpackPictureLayerSimpleMain");
      }
      if (local_34 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
    }
    *(undefined1 *)(iVar9 + 0x353) = uVar1;
  }
  iVar5 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar5 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x6e1,
                     "vc9DECPIC_UnpackPictureLayerSimpleMain");
  }
  *(char *)(iVar9 + 0x354) = (char)local_34;
  iVar8 = *(int *)(iVar8 + 0x2d814);
  *(undefined4 *)(iVar8 + 0x374) = 1;
  if (((*(int *)(iVar9 + 0x340) == 2) || (*(byte *)(iVar9 + 0x350) < 9)) ||
     (*(char *)(iVar9 + 799) == '\0')) {
    *(undefined4 *)(iVar8 + 0x374) = 0;
    return;
  }
  return;
}
