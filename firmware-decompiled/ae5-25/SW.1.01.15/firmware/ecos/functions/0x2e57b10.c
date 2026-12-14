// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e6c2b6、FUN_ram_02e4702c、FUN_ram_02d16bb0、FUN_ram_02e5f7b8，使用字符串 "aud %s "，并访问全局量 DAT_ram_02e8d700，按多分支选择处理路径。
// 名称：FUN_ram_02e57b10
// 地址：0x2e57b10
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e57b10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  int unaff_gp;
  undefined8 uVar14;
  int local_4c0;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  undefined4 local_4b0;
  undefined2 local_4ac;
  undefined4 local_4a8;
  undefined2 local_4a4;
  undefined2 local_4a2;
  undefined2 local_4a0;
  undefined2 local_49e;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  int local_47c;
  int local_478;
  undefined4 local_474;
  undefined *local_470 [2];
  undefined4 local_46c;
  undefined4 local_468;
  int local_464;
  int local_460;
  int local_45c;
  undefined4 local_458;
  undefined2 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  int local_448;
  int local_444;
  int local_440;
  undefined4 local_43c;
  undefined2 local_438;
  undefined4 local_434;
  undefined4 local_430;
  int local_42c;
  int local_428;
  int local_424;
  undefined4 local_420;
  undefined2 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410;
  int local_40c;
  int local_408;
  undefined4 local_404;
  undefined2 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  int local_3f4;
  int local_3f0;
  int local_3ec;
  undefined4 local_3e8;
  undefined2 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  undefined4 local_3cc;
  undefined2 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  undefined2 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  undefined4 local_394;
  undefined2 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  int local_384;
  int local_380;
  int local_37c;
  undefined4 local_378;
  undefined2 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  int local_368;
  int local_364;
  int local_360;
  undefined4 local_35c;
  undefined2 local_358;
  undefined4 local_354;
  undefined4 local_350;
  int local_34c;
  int local_348;
  int local_344;
  undefined4 local_340;
  undefined2 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  int local_330;
  int local_32c;
  int local_328;
  undefined4 local_324;
  undefined2 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  int local_314;
  int local_310;
  int local_30c;
  undefined4 local_308;
  undefined2 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  undefined4 local_2ec;
  undefined2 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  undefined4 local_2d0;
  undefined2 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  undefined4 local_2b4;
  undefined2 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  undefined4 local_298;
  undefined2 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  int local_288;
  int local_284;
  int local_280;
  undefined4 local_27c;
  undefined2 local_278;
  undefined4 local_274;
  undefined4 local_270;
  int local_26c;
  int local_268;
  int local_264;
  undefined4 local_260;
  undefined2 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  int local_250;
  int local_24c;
  int local_248;
  undefined4 local_244;
  undefined *local_240;
  undefined4 local_23c;
  undefined4 local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined4 local_228;
  undefined2 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined2 local_208;
  undefined4 local_204;
  undefined4 local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  undefined4 local_1f0;
  undefined2 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  undefined2 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  undefined2 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined2 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_18c;
  int local_188;
  int local_184;
  undefined4 local_180;
  undefined2 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int local_170;
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined2 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined4 local_148;
  undefined2 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  undefined2 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  int local_118;
  int local_114;
  undefined4 local_110;
  undefined2 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  int local_fc;
  int local_f8;
  undefined4 local_f4;
  undefined2 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined2 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;

  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
  FUN_ram_02e6869e("aud %s\n",param_1);
  *(undefined4 *)(unaff_gp + 0x1080) = 1;
  iVar1 = FUN_ram_02e6c2b6(param_1,"reset",5);
  if (iVar1 == 0) {
    FUN_ram_02e4702c();
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba220,2);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    FUN_ram_02d16bb0(uVar2,&local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("db:address:0x%x, len:0x%x\n",local_49c,local_490);
    FUN_ram_02e5f7b8(local_49c,local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("\n");
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"getenergy",9);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 9,&local_490);
    FUN_ram_02e472a8(0x61,local_490,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("Power: %x \n",(int)(short)local_49c);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9f6c,2);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    FUN_ram_02d16bb0(uVar2,&local_490);
    iVar1 = FUN_ram_02e5d838(0xc);
    local_49c = iVar1 + local_49c * 0x10000;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("dw:address:0x%x, len:0x%x\n",local_49c,local_490);
    FUN_ram_02e5f8ac(local_49c,local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("\n");
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba258,2);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    FUN_ram_02d16bb0(uVar2,&local_490);
    iVar1 = FUN_ram_02e5d838(0xc);
    local_49c = iVar1 + local_49c * 0x10000;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("dh:address:0x%x, len:0x%x\n",local_49c,local_490);
    FUN_ram_02e5f914(local_49c,local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("\n");
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"dd",2);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    FUN_ram_02d16bb0(uVar2,&local_490);
    iVar1 = FUN_ram_02e5d838(0xc);
    local_49c = iVar1 + local_49c * 0x10000;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("dd:address:0x%x, len:0x%x\n",local_49c,local_490);
    FUN_ram_02e5f984(local_49c,local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("\n");
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"ready",5);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("ready:id:%d\n",local_49c);
    FUN_ram_02e472a8(0xb,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02e76780,4);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 4,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("stop:id:%d\n",local_49c);
    FUN_ram_02e472a8(0xc,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02e8da44,4);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 4,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("play:id:%d\n",local_49c);
    FUN_ram_02e472a8(0xd,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"pause",5);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("pause:id:%d\n",local_49c);
    FUN_ram_02e472a8(0xf,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9b28,2);
  if (iVar1 == 0) {
    local_490 = iVar1;
    iVar1 = FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    FUN_ram_02d16bb0(iVar1 + 1,&local_490);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("ff:id:%d, ratio:0x%x\n",local_49c,local_490);
    FUN_ram_02e472a8(0xe,local_49c,local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba2e4,4);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    iVar1 = FUN_ram_02e6c2b6(param_1 + 5,"start",5);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Downlink estimation Start\n");
      iVar1 = FUN_ram_02e472a8(0x4f,&local_49c,&local_490);
      if (iVar1 != 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Set downlink delay estimation fail !");
      }
    }
    else {
      uVar2 = FUN_ram_02e472a8(0x50,&local_49c,&local_490);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Downlink estimation Results: status(%d) value(%d)\n",uVar2,local_490);
      switch(uVar2) {
      case 0:
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Downlink estimation Results: running / idling\n");
        break;
      case 1:
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Downlink estimation Results: time out\n");
        break;
      case 2:
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Downlink estimation Results: delay is too long\n");
        break;
      case 3:
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Downlink estimation Results: done\n");
        break;
      default:
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Downlink estimation Results: nknown Return Value\n");
      }
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"miccbr",6);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    iVar1 = FUN_ram_02e6c2b6(param_1 + 7,"start",5);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Volume calibration Start\n");
      iVar1 = FUN_ram_02e472a8(0x59,&local_49c,&local_490);
      if (iVar1 != 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Start volume calibration fail !");
      }
    }
    else {
      iVar1 = FUN_ram_02e6c2b6(param_1 + 7,unaff_gp + -0x23390,3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Mic gain calibration Start\n");
        iVar1 = FUN_ram_02e472a8(0x5a,&local_49c,&local_490);
        if (iVar1 != 0) {
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Set volume calibration fail !");
        }
      }
      else {
        uVar2 = FUN_ram_02e472a8(0x5b,&local_49c,&local_490);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("Mic gain calibration Results: status(%d) value(%d)\n",uVar2,
                         (int)(char)local_490);
        switch(uVar2) {
        case 0:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: running / idling\n");
          break;
        case 1:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: time out\n");
          break;
        case 2:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: low microphone signal level\n");
          break;
        case 3:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: uncertainty\n");
          break;
        default:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Downlink estimation Results: unknown Return Value\n");
          break;
        case 5:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: high sensitivity of microphone module\n");
          break;
        case 6:
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("Mic gain calibration Results: done\n");
        }
      }
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"info",4);
  if (iVar1 == 0) {
    iVar12 = param_1 + 5;
    iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02eb9ffc,4);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("info:risc\n");
      FUN_ram_02e5e4f8();
    }
    else {
      iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02eba010,3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info:app\n");
        FUN_ram_02e5e52c();
      }
      else {
        iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02e7700c,3);
        if (iVar1 == 0) {
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("info:dsp\n");
          FUN_ram_02e5e66c();
        }
        else {
          iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02eba67c,3);
          if (iVar1 == 0) {
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("info:[dps]\n");
            FUN_ram_02e5e6a0();
          }
          else {
            iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02eba1dc,3);
            if (iVar1 == 0) {
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("info:app\n");
              FUN_ram_02e5e560();
            }
            else {
              iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02eba1e0,3);
              if (iVar1 == 0) {
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("info:swb\n");
                FUN_ram_02e5e5a6();
              }
              else {
                local_490 = FUN_ram_02e6c2b6(iVar12,"codec",5);
                if (local_490 == 0) {
                  FUN_ram_02d16bb0(param_1 + 10,&local_490);
                  if (local_490 == 0) {
                    FUN_ram_02e5e5ec(1);
                    FUN_ram_02e5e5ec(2);
                    FUN_ram_02e5e5ec(4);
                    FUN_ram_02e5e5ec(5);
                    FUN_ram_02e5e5ec(3);
                    FUN_ram_02e5e5ec(6);
                  }
                  else {
                    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                    FUN_ram_02e6869e("info:codec:%d\n",local_490);
                    FUN_ram_02e5e5ec(local_490);
                  }
                }
                else {
                  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02eb96b4,"aud_monCmd");
                  FUN_ram_02e6869e("info:unknow mon command!\n");
                }
              }
            }
          }
        }
      }
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"dumpinfo",8);
  if (iVar1 == 0) {
    _DAT_ram_9c001794 = _DAT_ram_9c001794 & 0xfffffffe;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar2 = FUN_ram_02e5fa18(0x34);
    FUN_ram_02e6869e("DSP::PC:0x%x, state:0x%x\n",uVar2,_DAT_ram_9c0018b0);
    _DAT_ram_9c001794 = _DAT_ram_9c001794 | 1;
    FUN_ram_02e4831e(1,&local_490);
    iVar1 = FUN_ram_02e5c528(1);
    uVar9 = *(uint *)(iVar1 + 0xc);
    iVar12 = *(int *)(iVar1 + 8);
    uVar3 = *(uint *)(iVar1 + 0x10);
    if (uVar9 < uVar3) {
      uVar9 = uVar9 + iVar12;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar10 = *(uint *)(iVar1 + 0xc);
    if (uVar10 < local_490) {
      iVar11 = (uVar10 + *(int *)(iVar1 + 8)) - local_490;
    }
    else {
      iVar11 = uVar10 - local_490;
    }
    FUN_ram_02e6869e("dec1:dump:0x%05x,barr:0x%05x,free:0x%05x, real:0x%05x(0x%05x)\n",uVar10,
                     *(undefined4 *)(iVar1 + 0x10),iVar12 - (uVar9 - uVar3),local_490,
                     *(int *)(iVar1 + 8) - iVar11);
    FUN_ram_02e4831e(2,&local_490);
    iVar1 = FUN_ram_02e5c528(2);
    uVar9 = *(uint *)(iVar1 + 0xc);
    iVar12 = *(int *)(iVar1 + 8);
    uVar3 = *(uint *)(iVar1 + 0x10);
    if (uVar9 < uVar3) {
      uVar9 = uVar9 + iVar12;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar10 = *(uint *)(iVar1 + 0xc);
    if (uVar10 < local_490) {
      iVar11 = (uVar10 + *(int *)(iVar1 + 8)) - local_490;
    }
    else {
      iVar11 = uVar10 - local_490;
    }
    FUN_ram_02e6869e("dec2:dump:0x%05x,barr:0x%05x,free:0x%05x, real:0x%05x(0x%05x)\n",uVar10,
                     *(undefined4 *)(iVar1 + 0x10),iVar12 - (uVar9 - uVar3),local_490,
                     *(int *)(iVar1 + 8) - iVar11);
    FUN_ram_02e4831e(3,&local_490);
    iVar1 = FUN_ram_02e5c528(3);
    uVar9 = *(uint *)(iVar1 + 0xc);
    iVar12 = *(int *)(iVar1 + 8);
    uVar3 = *(uint *)(iVar1 + 0x10);
    if (uVar9 < uVar3) {
      uVar9 = uVar9 + iVar12;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar10 = *(uint *)(iVar1 + 0xc);
    if (uVar10 < local_490) {
      iVar11 = (uVar10 + *(int *)(iVar1 + 8)) - local_490;
    }
    else {
      iVar11 = uVar10 - local_490;
    }
    FUN_ram_02e6869e("hfd :dump:0x%05x,barr:0x%05x,free:0x%05x, real:0x%05x(0x%05x)\n",uVar10,
                     *(undefined4 *)(iVar1 + 0x10),iVar12 - (uVar9 - uVar3),local_490,
                     *(int *)(iVar1 + 8) - iVar11);
    uVar3 = _DAT_ram_9c001e04 & _DAT_ram_9c001edc;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("fifo map enabled:0x%08x\n",_DAT_ram_9c001edc);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("audio    enabled:0x%08x\n",_DAT_ram_9c001e04);
    if ((uVar3 & 1) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a0  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002000,
                       _DAT_ram_9c002004,_DAT_ram_9c002008,_DAT_ram_9c00200c);
    }
    if ((uVar3 & 2) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a1  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002010,
                       _DAT_ram_9c002014,_DAT_ram_9c002018,_DAT_ram_9c00201c);
    }
    if ((uVar3 & 4) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a2  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002020,
                       _DAT_ram_9c002024,_DAT_ram_9c002028,_DAT_ram_9c00202c);
    }
    if ((uVar3 & 8) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a3  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002030,
                       _DAT_ram_9c002034,_DAT_ram_9c002038,_DAT_ram_9c00203c);
    }
    if ((uVar3 & 0x10) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a4  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002040,
                       _DAT_ram_9c002044,_DAT_ram_9c002048,_DAT_ram_9c00204c);
    }
    if ((uVar3 & 0x20) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a5  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002050,
                       _DAT_ram_9c002054,_DAT_ram_9c002058,_DAT_ram_9c00205c);
    }
    if ((uVar3 & 0x40) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a6  base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002060,
                       _DAT_ram_9c002064,_DAT_ram_9c002068,_DAT_ram_9c00206c);
    }
    if ((uVar3 & 0x400) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a10 base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c0020a0,
                       _DAT_ram_9c0020a4,_DAT_ram_9c0020a8,_DAT_ram_9c0020ac);
    }
    if ((uVar3 & 0x800) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a11 base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c0020b0,
                       _DAT_ram_9c0020b4,_DAT_ram_9c0020b8,_DAT_ram_9c0020bc);
    }
    if ((uVar3 >> 0x10 & 1) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a16 base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002100,
                       _DAT_ram_9c002104,_DAT_ram_9c002108,_DAT_ram_9c00210c);
    }
    if ((uVar3 & 0x4000) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a14 base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c0020e0,
                       _DAT_ram_9c0020e4,_DAT_ram_9c0020e8,_DAT_ram_9c0020ec);
    }
    if ((uVar3 >> 0x13 & 1) != 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("a19 base:0x%06x, size:0x%04x, ptr:0x%06x, cnt:0x%06x\n",_DAT_ram_9c002130,
                       _DAT_ram_9c002134,_DAT_ram_9c002138,_DAT_ram_9c00213c);
    }
    puVar4 = (uint *)FUN_ram_02e5d838(0x17);
    uVar3 = *puVar4;
    uVar3 = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
            ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
    if (uVar3 != 0) {
      uVar9 = puVar4[5];
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dec1:id:0x%08x, bitrate:%d Kibi, fsid:0x%02x, chmask:0x%x\n",uVar3,
                       ((uVar9 & 0xff0000) >> 8 |
                       ((uVar9 & 0xff) << 8 | (uVar9 & 0xff00) >> 8) << 0x10) >> 10,
                       ((ushort)puVar4[4] & 0xff | (uint)(ushort)puVar4[4]) << 8,
                       (*(ushort *)((int)puVar4 + 0x12) & 0xff |
                       (uint)*(ushort *)((int)puVar4 + 0x12)) << 8);
    }
    puVar4 = (uint *)FUN_ram_02e5d838(0x18);
    uVar3 = *puVar4;
    uVar3 = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
            ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
    if (uVar3 != 0) {
      uVar9 = puVar4[5];
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dec2:id:0x%08x, bitrate:%d Kibi, fsid:0x%02x, chmask:0x%x\n",uVar3,
                       ((uVar9 & 0xff0000) >> 8 |
                       ((uVar9 & 0xff) << 8 | (uVar9 & 0xff00) >> 8) << 0x10) >> 10,
                       ((ushort)puVar4[4] & 0xff | (uint)(ushort)puVar4[4]) << 8,
                       (*(ushort *)((int)puVar4 + 0x12) & 0xff |
                       (uint)*(ushort *)((int)puVar4 + 0x12)) << 8);
    }
    puVar4 = (uint *)FUN_ram_02e5d838(0x1b);
    uVar3 = *puVar4;
    uVar3 = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
            ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
    if (uVar3 != 0) {
      uVar9 = puVar4[5];
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("hfd :id:0x%08x, bitrate:%d Kibi, fsid:0x%02x, chmask:0x%x\n",uVar3,
                       ((uVar9 & 0xff0000) >> 8 |
                       ((uVar9 & 0xff) << 8 | (uVar9 & 0xff00) >> 8) << 0x10) >> 10,
                       ((ushort)puVar4[4] & 0xff | (uint)(ushort)puVar4[4]) << 8,
                       (*(ushort *)((int)puVar4 + 0x12) & 0xff |
                       (uint)*(ushort *)((int)puVar4 + 0x12)) << 8);
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebab40,2);
  if (iVar1 == 0) {
    local_49c = 4;
    FUN_ram_02d16bb0(param_1 + 2,&local_49c);
    if (local_49c == 0x20) {
      local_49c = 1;
    }
    else if (local_49c == 0x2c) {
      local_49c = 2;
    }
    else if (local_49c == 0x30) {
LAB_ram_02e58a9a:
      local_49c = 4;
    }
    else if (local_49c == 0x58) {
      local_49c = 0x20;
    }
    else if (local_49c == 0x60) {
      local_49c = 0x40;
    }
    else if (local_49c == 0xb0) {
      local_49c = 0x200;
    }
    else {
      if (local_49c != 0xc0) goto LAB_ram_02e58a9a;
      local_49c = 0x400;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("\naud_monCmd::sample rate:0x%x\n",local_49c);
    local_490 = 0;
    FUN_ram_02e472a8(0x22,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"smprate",7);
  if (iVar1 == 0) goto LAB_ram_02e5b31e;
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebab6c,4);
  if (iVar1 == 0) {
    FUN_ram_02d16bb0(param_1 + 4,&local_490);
    if (local_490 == 0) {
      local_490 = 1;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar2 = FUN_ram_02e4818a(local_490);
    uVar5 = FUN_ram_02e482ac(local_490);
    uVar6 = FUN_ram_02e48456(local_490);
    uVar3 = local_490;
    uVar7 = FUN_ram_02e48576(local_490);
    FUN_ram_02e6869e("id:%d:dump:(0x%x) bar:(0x%x) free:(0x%x) buf_size:(0x%x)\n",uVar3,uVar2,uVar5,
                     uVar6,uVar7);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebabb0,4);
  if (iVar1 == 0) {
    FUN_ram_02d871f6();
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebabb8,3);
  if (iVar1 == 0) {
    FUN_ram_02d8711c();
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebabbc,3);
  if (iVar1 == 0) {
    FUN_ram_02d87032();
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"codec",5);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    if (local_49c == 0) {
      FUN_ram_02e47e64(2,0,&local_490);
      FUN_ram_02e47e64(2,1,&local_490);
      FUN_ram_02e47e64(2,2,&local_490);
      FUN_ram_02e47e64(2,3,&local_490);
      FUN_ram_02e47e64(2,4,&local_490);
      FUN_ram_02e47e64(2,5,&local_490);
      FUN_ram_02e47e64(2,6,&local_490);
    }
    else {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("media id: %d\n",local_49c);
      FUN_ram_02e47e64(2,local_49c,&local_490);
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb97e0,3);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 3,&local_490);
    FUN_ram_02e472a8(0x24,1,local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebabd0,3);
  if (iVar1 == 0) {
    local_49c = iVar1;
    FUN_ram_02d16bb0(param_1 + 3,&local_49c);
    local_490 = CONCAT22(local_490._2_2_,0x3090);
    local_480 = CONCAT22((short)local_49c,(undefined2)local_480);
    local_47c = CONCAT22(local_47c._2_2_,1);
    FUN_ram_02e472a8(2,1,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"ftest",5);
  if (iVar1 == 0) goto LAB_ram_02e5b31e;
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebabdc,4);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02e6c2b6(param_1 + 5,&DAT_ram_02ebabe4,4);
    if (iVar1 == 0) {
      FUN_ram_02e5faf2();
    }
    else {
      iVar1 = FUN_ram_02e6c2b6(param_1 + 5,"close",5);
      if (iVar1 == 0) {
        FUN_ram_02e5fb2e();
      }
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"fdump",5);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02e6c2b6(param_1 + 6,&DAT_ram_02ebabe4,4);
    if (iVar1 == 0) {
      local_49c = 0x8281;
      local_490 = 2;
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("b[ 0]dec1   b[ 1]dec1   b[ 2]hfdec     b[ 3]adc0 \n");
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("b[ 4]adc1   b[ 5]adc2   b[ 6]fa_source b[ 7]fa_src\n");
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("b[ 8]fa     b[ 9]fa_app b[10]fa_out    b[11]ra_source \n");
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("b[12]ra_src b[13]ra_app b[14]ra_out    b[15]offline\n");
      uVar2 = FUN_ram_02d16bb0(param_1 + 10,&local_49c);
      FUN_ram_02d16bb0(uVar2,&local_490);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("fdump open:0x%x, format:%d\n",local_49c,local_490);
      FUN_ram_02e5e2d4(0x18,local_49c & 0xffff);
      FUN_ram_02e5cf44(0xc,0,local_49c & 0xffff,0);
      FUN_ram_02e5f388(local_490);
    }
    else {
      iVar1 = FUN_ram_02e6c2b6(param_1 + 6,"close",5);
      if (iVar1 == 0) {
        local_490 = (uint)local_490._2_2_ << 0x10;
        FUN_ram_02d16bb0(param_1 + 0xb,&local_490);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("fdump close:0x%x\n",local_490 & 0xffff);
        FUN_ram_02e5e2d4(0x18,local_490 & 0xffff);
        FUN_ram_02e5cf44(0xc,0,local_490 & 0xffff,0);
        FUN_ram_02e5f450();
      }
    }
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebad04,3);
  if (iVar1 == 0) {
    FUN_ram_02d10b6c(&local_490,0,0x30);
    local_490 = CONCAT22(local_490._2_2_,0x3050);
    FUN_ram_02e472a8(2,1,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"frontstate",10);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 10,&local_49c);
    FUN_ram_02e472a8(0x25,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"hwramp",6);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 6,&local_49c);
    FUN_ram_02e47ac8(0x25,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"bypass",6);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 6,&local_49c);
    FUN_ram_02e47ac8(0xc,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"btspr",5);
  if (iVar1 == 0) {
    local_4a8 = iVar1;
    local_49c = iVar1;
    FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
    local_48c = 1;
    local_484 = 1;
    local_488 = 0x20;
    local_480 = local_4a8;
    local_490 = local_490 & 0xff000000;
    FUN_ram_02e472a8(0x47,&local_490,&local_49c);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02eb96b4,"aud_monCmd");
    FUN_ram_02e6869e("Set BT INTERFACE sample rate : %d",local_4a8);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"btpcm",5);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 6,&local_49c);
    FUN_ram_02e472a8(0x46,local_49c,&local_490);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02eb96b4,"aud_monCmd");
    FUN_ram_02e6869e("Set BT INTERFACE mode : %d",local_49c);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebad74,3);
  if (iVar1 == 0) {
    local_49c = iVar1;
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 3,&local_49c);
    FUN_ram_02e472a8(0x25,1,&local_490);
    FUN_ram_02e47ac8(0xc,1,&local_490);
    if (local_49c == 0) {
LAB_ram_02e59118:
      uVar2 = 0;
      uVar5 = 3;
    }
    else {
      uVar2 = 0;
      if (local_49c == 1) {
        uVar5 = 4;
      }
      else {
        if (local_49c != 2) goto LAB_ram_02e59118;
        _DAT_ram_9c001ffc = _DAT_ram_9c001ffc | 0x200;
        uVar2 = 1;
        uVar5 = 2;
      }
    }
    FUN_ram_02e5cf44(6,0,uVar2,0);
    FUN_ram_02e472a8(0x24,1,uVar5);
    FUN_ram_02e472a8(0x25,2,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"rampup",6);
  if (iVar1 == 0) {
    FUN_ram_02d16bb0(param_1 + 6,&local_490);
    FUN_ram_02e47f20(6,1,local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"rampdown",8);
  if (iVar1 == 0) {
    FUN_ram_02d16bb0(param_1 + 8,&local_490);
    FUN_ram_02e47f20(5,1,local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb621c,4);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 4,&local_49c);
    FUN_ram_02e48020(8,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"demute",6);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 6,&local_49c);
    FUN_ram_02e48020(9,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"cfgaud",6);
  if (iVar1 == 0) {
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("ALTERNATE_AT_A1_FLAG = %d\n",0);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("INT_DA0DA2_OFF_FLAG  = %d\n",0);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("SUPPORT_INT_ADC1_FLAG= %d\n",1);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"setvb",5);
  if (iVar1 == 0) {
    local_49c = 0;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    FUN_ram_02d10b6c(&local_490,0,0x460);
    local_2d0 = 3;
    local_a0 = 3;
    local_2cc = 100;
    local_9c = 100;
    local_2c4 = 0x41200000;
    local_94 = 0x41200000;
    if (local_49c == 0) {
      local_2c8 = 0x41000000;
      local_98 = 0x40800000;
    }
    else {
      local_2c8 = 0x40800000;
      local_98 = 0x41000000;
    }
    FUN_ram_02e47ac8(0x13,1,&local_490);
    FUN_ram_02e47ac8(0x13,2,&local_260);
    goto LAB_ram_02e5b31e;
  }
  local_480 = FUN_ram_02e6c2b6(param_1,"seteq",5);
  if (local_480 == 0) {
    local_49c = local_480;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    local_490 = 3;
    local_474 = 3;
    local_458 = 3;
    local_43c = 3;
    local_420 = 3;
    local_404 = 3;
    local_3e8 = 3;
    local_3cc = 3;
    local_3b0 = 3;
    local_394 = 3;
    local_378 = 3;
    local_35c = 3;
    local_340 = 3;
    local_324 = 3;
    local_308 = 3;
    local_2ec = 3;
    local_2d0 = 3;
    local_2b4 = 3;
    local_298 = 3;
    local_27c = 3;
    local_260 = 3;
    local_244 = 3;
    local_228 = 3;
    local_20c = 3;
    local_1f0 = 3;
    local_1d4 = 3;
    local_1b8 = 3;
    local_19c = 3;
    local_180 = 3;
    local_164 = 3;
    local_148 = 3;
    local_12c = 3;
    local_110 = 3;
    local_f4 = 3;
    local_d8 = 3;
    local_bc = 3;
    local_a0 = 3;
    local_84 = 3;
    local_68 = 3;
    local_4c = 3;
    local_438 = 1000;
    local_48c = CONCAT22(local_48c._2_2_,100);
    local_470[0] = &bpam0;
    local_454 = 800;
    local_41c = 2000;
    local_400 = 3000;
    local_3e4 = 4000;
    local_3c8 = 5000;
    local_3ac = 6000;
    local_390 = 7000;
    local_358 = 1000;
    local_208 = 1000;
    local_128 = 1000;
    local_2e8 = 18000;
    local_b8 = 18000;
    local_484 = 0x40000000;
    local_468 = 0x40000000;
    local_44c = 0x40000000;
    local_374 = 8000;
    local_33c = 12000;
    local_320 = 14000;
    local_304 = 16000;
    local_2cc = 0;
    local_2b0 = 0;
    local_294 = 0;
    local_278 = 0;
    local_25c = 100;
    local_240 = &bpam0;
    local_224 = 800;
    local_1ec = 2000;
    local_1d0 = 3000;
    local_1b4 = 4000;
    local_198 = 5000;
    local_17c = 6000;
    local_160 = 7000;
    local_144 = 8000;
    local_10c = 12000;
    local_f0 = 14000;
    local_d4 = 16000;
    local_9c = 0;
    local_80 = 0;
    local_64 = 0;
    local_48 = 0;
    local_430 = 0x40000000;
    local_414 = 0x40000000;
    local_3f8 = 0x40000000;
    local_3dc = 0x40000000;
    local_3c0 = 0x40000000;
    local_3a4 = 0x40000000;
    local_388 = 0x40000000;
    local_36c = 0x40000000;
    local_350 = 0x40000000;
    local_334 = 0x40000000;
    local_318 = 0x40000000;
    local_2fc = 0x40000000;
    local_2e0 = 0x40000000;
    local_2c4 = 0x40000000;
    local_2a8 = 0x40000000;
    local_28c = 0x40000000;
    local_270 = 0x40000000;
    local_254 = 0x40000000;
    local_238 = 0x40000000;
    local_21c = 0x40000000;
    local_200 = 0x40000000;
    local_1e4 = 0x40000000;
    local_1c8 = 0x40000000;
    local_1ac = 0x40000000;
    local_190 = 0x40000000;
    local_174 = 0x40000000;
    local_158 = 0x40000000;
    local_13c = 0x40000000;
    local_120 = 0x40000000;
    local_104 = 0x40000000;
    local_e8 = 0x40000000;
    local_cc = 0x40000000;
    local_b0 = 0x40000000;
    local_94 = 0x40000000;
    local_78 = 0x40000000;
    local_5c = 0x40000000;
    local_40 = 0x40000000;
    if (local_49c == 0) {
      local_488 = 0;
      local_46c = 0;
      local_450 = 0;
      local_434 = 0;
      local_418 = 0;
      local_3fc = 0;
      local_3e0 = 0;
      local_3c4 = 0;
      local_3a8 = 0;
      local_38c = 0;
      local_370 = 0;
      local_354 = 0;
      local_338 = 0;
      local_31c = 0;
      local_300 = 0;
      local_2e4 = 0;
      local_258 = 0;
      local_23c = 0;
      local_220 = 0;
      local_204 = 0;
      local_1e8 = 0;
      local_1cc = 0;
      local_1b0 = 0;
      local_194 = 0;
      local_178 = 0;
      local_15c = 0;
      local_140 = 0;
      local_124 = 0;
      local_108 = 0;
      local_ec = 0;
      local_d0 = 0;
      local_b4 = 0;
    }
    else {
      local_258 = 0x41400000;
      local_23c = 0x41400000;
      local_220 = 0x41400000;
      local_204 = 0x41400000;
      local_1e8 = 0x41400000;
      local_1cc = 0x41400000;
      local_1b0 = 0x41400000;
      local_194 = 0x41400000;
      local_178 = 0x41400000;
      local_15c = 0x41400000;
      local_140 = 0x41400000;
      local_124 = 0x41400000;
      local_108 = 0x41400000;
      local_ec = 0x41400000;
      local_d0 = 0x41400000;
      local_b4 = 0x41400000;
      local_488 = 0x41400000;
      local_46c = 0x41400000;
      local_450 = 0x41400000;
      local_434 = 0x41400000;
      local_418 = 0x41400000;
      local_3fc = 0x41400000;
      local_3e0 = 0x41400000;
      local_3c4 = 0x41400000;
      local_3a8 = 0x41400000;
      local_38c = 0x41400000;
      local_370 = 0x41400000;
      local_354 = 0x41400000;
      local_338 = 0x41400000;
      local_31c = 0x41400000;
      local_300 = 0x41400000;
      local_2e4 = 0x41400000;
    }
    local_44 = 0;
    local_60 = 0;
    local_7c = 0;
    local_98 = 0;
    local_274 = 0;
    local_290 = 0;
    local_2ac = 0;
    local_2c8 = 0;
    local_47c = local_480;
    local_478 = local_480;
    local_464 = local_480;
    local_460 = local_480;
    local_45c = local_480;
    local_448 = local_480;
    local_444 = local_480;
    local_440 = local_480;
    local_42c = local_480;
    local_428 = local_480;
    local_424 = local_480;
    local_410 = local_480;
    local_40c = local_480;
    local_408 = local_480;
    local_3f4 = local_480;
    local_3f0 = local_480;
    local_3ec = local_480;
    local_3d8 = local_480;
    local_3d4 = local_480;
    local_3d0 = local_480;
    local_3bc = local_480;
    local_3b8 = local_480;
    local_3b4 = local_480;
    local_3a0 = local_480;
    local_39c = local_480;
    local_398 = local_480;
    local_384 = local_480;
    local_380 = local_480;
    local_37c = local_480;
    local_368 = local_480;
    local_364 = local_480;
    local_360 = local_480;
    local_34c = local_480;
    local_348 = local_480;
    local_344 = local_480;
    local_330 = local_480;
    local_32c = local_480;
    local_328 = local_480;
    local_314 = local_480;
    local_310 = local_480;
    local_30c = local_480;
    local_2f8 = local_480;
    local_2f4 = local_480;
    local_2f0 = local_480;
    local_2dc = local_480;
    local_2d8 = local_480;
    local_2d4 = local_480;
    local_2c0 = local_480;
    local_2bc = local_480;
    local_2b8 = local_480;
    local_2a4 = local_480;
    local_2a0 = local_480;
    local_29c = local_480;
    local_288 = local_480;
    local_284 = local_480;
    local_280 = local_480;
    local_26c = local_480;
    local_268 = local_480;
    local_264 = local_480;
    local_250 = local_480;
    local_24c = local_480;
    local_248 = local_480;
    local_234 = local_480;
    local_230 = local_480;
    local_22c = local_480;
    local_218 = local_480;
    local_214 = local_480;
    local_210 = local_480;
    local_1fc = local_480;
    local_1f8 = local_480;
    local_1f4 = local_480;
    local_1e0 = local_480;
    local_1dc = local_480;
    local_1d8 = local_480;
    local_1c4 = local_480;
    local_1c0 = local_480;
    local_1bc = local_480;
    local_1a8 = local_480;
    local_1a4 = local_480;
    local_1a0 = local_480;
    local_18c = local_480;
    local_188 = local_480;
    local_184 = local_480;
    local_170 = local_480;
    local_16c = local_480;
    local_168 = local_480;
    local_154 = local_480;
    local_150 = local_480;
    local_14c = local_480;
    local_138 = local_480;
    local_134 = local_480;
    local_130 = local_480;
    local_11c = local_480;
    local_118 = local_480;
    local_114 = local_480;
    local_100 = local_480;
    local_fc = local_480;
    local_f8 = local_480;
    local_e4 = local_480;
    local_e0 = local_480;
    local_dc = local_480;
    local_c8 = local_480;
    local_c4 = local_480;
    local_c0 = local_480;
    local_ac = local_480;
    local_a8 = local_480;
    local_a4 = local_480;
    local_90 = local_480;
    local_8c = local_480;
    local_88 = local_480;
    local_74 = local_480;
    local_70 = local_480;
    local_6c = local_480;
    local_58 = local_480;
    local_54 = local_480;
    local_50 = local_480;
    local_3c = local_480;
    local_38 = local_480;
    local_34 = local_480;
    FUN_ram_02e47ac8(0x13,1,&local_490);
    FUN_ram_02e47ac8(0x13,2,&local_260);
    FUN_ram_02e47ac8(0x13,4,&local_490);
    FUN_ram_02e47ac8(0x13,8,&local_260);
    FUN_ram_02e47ac8(0x13,0x10,&local_490);
    FUN_ram_02e47ac8(0x13,0x20,&local_260);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebb02c,4);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 4,&local_4a8);
    local_49c = FUN_ram_02d12b30(local_4a8);
    FUN_ram_02e48020(2,&local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"cgain",5);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    uVar5 = FUN_ram_02d12b30(local_49c);
    local_490 = FUN_ram_02e6cd8c(uVar5,0xffffffff);
    FUN_ram_02e48020(3,1,&local_490);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_49c);
    uVar5 = FUN_ram_02d12b30(local_49c);
    local_490 = FUN_ram_02e6cd8c(uVar5,0xffffffff);
    FUN_ram_02e48020(3,2,&local_490);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_49c);
    uVar5 = FUN_ram_02d12b30(local_49c);
    local_490 = FUN_ram_02e6cd8c(uVar5,0xffffffff);
    FUN_ram_02e48020(3,4,&local_490);
    FUN_ram_02d16bb0(uVar2,&local_49c);
    uVar2 = FUN_ram_02d12b30(local_49c);
    local_490 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
    FUN_ram_02e48020(3,8,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebadac,3);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 3,&local_49c);
    FUN_ram_02e472a8(0x35,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b4 = FUN_ram_02e6c2b6(param_1,"sync",4);
  if (local_4b4 == 0) {
    FUN_ram_02e48020(7,&local_4b4,&local_4b8);
    iVar1 = FUN_ram_02d12308(local_4b8,0);
    if (iVar1 < 0) {
      uVar14 = FUN_ram_02d14fb0(local_4b8);
      uVar2 = 0xbfe00000;
    }
    else {
      uVar14 = FUN_ram_02d14fb0(local_4b8);
      uVar2 = 0x3fe00000;
    }
    FUN_ram_02d12fe8(uVar14,0,uVar2);
    uVar2 = FUN_ram_02d14ba8();
    iVar1 = FUN_ram_02ddc48e(0x15e,0);
    uVar3 = FUN_ram_02ddc48e(0x15e,2);
    FUN_ram_02e47ac8(9,&local_4b4,&local_4b0);
    FUN_ram_02e6869e(":sync:%d:%d:%d:%d:%d",uVar2,uVar3 & 0xffff0000 | iVar1 << 0x10,
                     local_4b0 & 0xffff,local_4b0._2_2_,local_4ac);
    FUN_ram_02e47ac8(0xd,1,&local_4a8);
    FUN_ram_02e6869e(":fil:%d:%d:%d:%d:%d:%d",local_4a2,local_4a8._2_2_,local_4a4,local_4a0,
                     (int)(short)local_4a8,local_49e);
    FUN_ram_02e47ac8(0xd,4,&local_4a8);
    FUN_ram_02e6869e(":%d:%d:%d:%d:%d:%d",local_4a2,local_4a8._2_2_,local_4a4,local_4a0,
                     (int)(short)local_4a8,local_49e);
    FUN_ram_02e47ac8(0xd,0x20,&local_4a8);
    FUN_ram_02e6869e(":%d:%d:%d:%d:%d:%d",local_4a2,local_4a8._2_2_,local_4a4,local_4a0,
                     (int)(short)local_4a8,local_49e);
    FUN_ram_02e47ac8(3,1,&local_490);
    FUN_ram_02e47ac8(7,1,&local_49c);
    iVar1 = 0;
    do {
      iVar12 = iVar1 * 2;
      iVar1 = iVar1 + 1;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*(undefined2 *)((int)&local_490 + iVar12));
    } while (iVar1 != 8);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,local_49c & 0xffff);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,local_49c._2_2_);
    iVar1 = 0;
    do {
      FUN_ram_02e6cd8c(*(undefined4 *)((int)local_470 + iVar1 + -0x10),1);
      uVar2 = FUN_ram_02d12a8c();
      iVar1 = iVar1 + 4;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    } while (iVar1 != 0x20);
    FUN_ram_02e6cd8c(local_498,1);
    uVar2 = FUN_ram_02d12a8c();
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e6cd8c(local_494,1);
    uVar2 = FUN_ram_02d12a8c();
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    iVar1 = 0;
    do {
      puVar13 = (undefined2 *)((int)&local_460 + iVar1);
      iVar1 = iVar1 + 2;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*puVar13);
    } while (iVar1 != 0x10);
    FUN_ram_02e472a8(0x3d,&local_4b4,&local_490);
    FUN_ram_02e6869e(":rxeq");
    iVar1 = 0;
    do {
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*(undefined2 *)((int)&local_490 + iVar1));
      FUN_ram_02e6cd8c(*(undefined4 *)(local_470 + iVar1 + -8),1);
      uVar2 = FUN_ram_02d12a8c();
      FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
      puVar13 = (undefined2 *)((int)&local_460 + iVar1);
      iVar1 = iVar1 + 2;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*puVar13);
    } while (iVar1 != 0x10);
    FUN_ram_02e472a8(0x3e,&local_4b4,&local_490);
    FUN_ram_02e6869e(":txeq");
    iVar1 = 0;
    do {
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*(undefined2 *)((int)&local_490 + iVar1));
      FUN_ram_02e6cd8c(*(undefined4 *)(local_470 + iVar1 + -8),1);
      uVar2 = FUN_ram_02d12a8c();
      FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
      puVar13 = (undefined2 *)((int)&local_460 + iVar1);
      iVar1 = iVar1 + 2;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*puVar13);
    } while (iVar1 != 0x10);
    FUN_ram_02e6869e(&DAT_ram_02ebadf4);
    uVar2 = FUN_ram_02e5e340(0xa1);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0xa2);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0xa4);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0x10);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e3f0(0x3e);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e3f0(0x3f);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,0);
    uVar2 = FUN_ram_02e5e340(0);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0xa3);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0xb5);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02e5e340(0xb6);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02ddc48e(0x3e,0x16);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02ddc48e(0x3e,0x17);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e47ac8(3,4,&local_490);
    FUN_ram_02e47ac8(7,4,&local_49c);
    FUN_ram_02e6869e(&DAT_ram_02ebadfc);
    iVar1 = 0;
    do {
      iVar12 = iVar1 * 2;
      iVar1 = iVar1 + 1;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*(undefined2 *)((int)&local_490 + iVar12));
    } while (iVar1 != 8);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,local_49c & 0xffff);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,local_49c._2_2_);
    iVar1 = 0;
    do {
      FUN_ram_02e6cd8c(*(undefined4 *)((int)local_470 + iVar1 + -0x10),1);
      uVar2 = FUN_ram_02d12a8c();
      iVar1 = iVar1 + 4;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    } while (iVar1 != 0x20);
    FUN_ram_02e6cd8c(local_498,1);
    uVar2 = FUN_ram_02d12a8c();
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e6cd8c(local_494,1);
    uVar2 = FUN_ram_02d12a8c();
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    iVar1 = 0;
    do {
      puVar13 = (undefined2 *)((int)&local_460 + iVar1);
      iVar1 = iVar1 + 2;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,*puVar13);
    } while (iVar1 != 0x10);
    uVar2 = FUN_ram_02e5e340(0xbb);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e6869e(":sync_end:PVER_0007");
    uVar3 = 0x72;
    do {
      uVar2 = FUN_ram_02e5e3f0(uVar3 & 0xffff);
      uVar3 = uVar3 + 1;
      FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    } while (uVar3 != 0x80);
    uVar2 = FUN_ram_02e5e340(0xa0);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    uVar2 = FUN_ram_02ddc48e(0x3c,6);
    FUN_ram_02e6869e(&DAT_ram_02ebade0,uVar2);
    FUN_ram_02e6869e(unaff_gp + -0x2372c);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"aecspdif",8);
  if (iVar1 == 0) {
    uVar9 = FUN_ram_02e5e340(0xb7);
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 8,&local_49c);
    uVar3 = 0;
    if (local_49c != 0xff) {
      _DAT_ram_9c00009c = _DAT_ram_9c00009c | 0x2000;
      _DAT_ram_9c00219c = 0x2040;
      FUN_ram_02e47ac8(0xc,0,&local_490);
      uVar3 = (local_49c & 0x3fff) << 2 | 1;
    }
    FUN_ram_02e5e2d4(0xb7,uVar3 | uVar9 & 0xffe2);
    FUN_ram_02e5cf44(5,2,0,0);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"mpbin",5);
  if (iVar1 == 0) {
    param_1 = param_1 + 5;
    iVar1 = 0;
    do {
      iVar12 = iVar1 + -0x20;
      iVar1 = iVar1 + 4;
      param_1 = FUN_ram_02d16bb0(param_1,(int)local_470 + iVar12);
    } while (iVar1 != 0x1c);
    FUN_ram_02e54daa(&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"mpchk",5);
  if (iVar1 == 0) {
    FUN_ram_02e54df2(1);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"mpextbin",8);
  if (iVar1 == 0) {
    param_1 = param_1 + 8;
    iVar1 = 0;
    do {
      iVar12 = iVar1 + -0x20;
      iVar1 = iVar1 + 4;
      param_1 = FUN_ram_02d16bb0(param_1,(int)local_470 + iVar12);
    } while (iVar1 != 0x1c);
    FUN_ram_02e54e56(&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"mpextchk",8);
  if (iVar1 == 0) {
    FUN_ram_02e54e9a(1);
    goto LAB_ram_02e5b31e;
  }
  local_4c0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae4c,3);
  if (local_4c0 == 0) {
    local_4bc = local_4c0;
    local_4b8 = local_4c0;
    local_4b4 = local_4c0;
    local_4b0 = local_4c0;
    local_4a8 = local_4c0;
    local_49c = local_4c0;
    uVar2 = FUN_ram_02d16bb0(param_1 + 3,&local_4c0);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4bc);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4b8);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4b4);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4b0);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
    FUN_ram_02d16bb0(uVar2,&local_49c);
    local_48c = CONCAT22((short)local_4bc,(short)local_4b4);
    local_490 = CONCAT22((short)local_4b8,(short)local_4a8);
    local_488 = CONCAT22((short)local_49c,(short)local_4b0);
    if (local_4c0 == 0) {
      FUN_ram_02e47ac8(0xb,1,&local_490);
      FUN_ram_02e47ac8(0xb,2,&local_490);
    }
    else if (local_4c0 == 1) {
      FUN_ram_02e47ac8(0xb,4,&local_490);
      FUN_ram_02e47ac8(0xb,8,&local_490);
    }
    else if (local_4c0 == 2) {
      FUN_ram_02e47ac8(0xb,0x20,&local_490);
    }
    goto LAB_ram_02e5b31e;
  }
  local_4b4 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae50,4);
  if (local_4b4 == 0) {
    local_4b0 = local_4b4;
    local_4a8 = local_4b4;
    local_49c = local_4b4;
    uVar2 = FUN_ram_02d16bb0(param_1 + 4,&local_4b4);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4b0);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
    FUN_ram_02d16bb0(uVar2,&local_49c);
    local_490 = CONCAT22((short)local_4b0,(short)local_4b4);
    uVar2 = FUN_ram_02d12b30(local_4a8);
    local_48c = FUN_ram_02d11c2c(uVar2,0x3f000000);
    uVar2 = FUN_ram_02d12b30(local_49c);
    local_488 = FUN_ram_02d11c2c(uVar2,0x3f000000);
    FUN_ram_02e47ac8(6,0xffff,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae58,3);
  if (local_4b0 == 0) {
    local_4a8 = local_4b0;
    local_49c = local_4b0;
    uVar2 = FUN_ram_02d16bb0(param_1 + 3,&local_4b0);
    uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
    FUN_ram_02d16bb0(uVar2,&local_49c);
    local_490 = CONCAT22((short)local_4a8,(short)local_4b0);
    local_48c = CONCAT22(local_48c._2_2_,(short)local_49c);
    FUN_ram_02e47ac8(8,&local_490,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae5c,3);
  if (local_4b0 == 0) {
    local_4a8 = local_4b0;
    local_49c = local_4b0;
    FUN_ram_02e47ac8(3,1,&local_490);
    param_1 = param_1 + 4;
    iVar1 = 0;
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1) = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 + -8) = uVar2;
      iVar12 = iVar1 + 2;
      *(short *)((int)&local_460 + iVar1) = (short)local_49c;
      iVar1 = iVar12;
    } while (iVar12 != 8);
    FUN_ram_02e47ac8(2,1,&local_490);
    FUN_ram_02e47ac8(2,2,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae60,3);
  if (local_4b0 == 0) {
    local_4a8 = local_4b0;
    local_49c = local_4b0;
    FUN_ram_02e47ac8(3,1,&local_490);
    param_1 = param_1 + 4;
    iVar1 = 4;
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1 * 2) = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 * 2 + -8) = uVar2;
      iVar12 = iVar1 * 2;
      iVar1 = iVar1 + 1;
      *(short *)((int)&local_460 + iVar12) = (short)local_49c;
    } while (iVar1 != 8);
    FUN_ram_02e47ac8(2,1,&local_490);
    FUN_ram_02e47ac8(2,2,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae64,3);
  if (iVar1 == 0) {
    param_1 = param_1 + 4;
    iVar1 = 0;
    local_4a8 = 0;
    local_49c = 0;
    while( true ) {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1 * 2) = (short)local_4a8;
      uVar2 = FUN_ram_02d12b30(local_49c);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 * 2 + -0xe) = uVar2;
      if (iVar1 == 1) break;
      iVar1 = 1;
    }
    FUN_ram_02e47ac8(6,1,&local_490);
    FUN_ram_02e47ac8(6,2,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae68,3);
  if (local_4b0 == 0) {
    local_4a8 = local_4b0;
    local_49c = local_4b0;
    FUN_ram_02e47ac8(3,4,&local_490);
    param_1 = param_1 + 4;
    iVar1 = 0;
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1) = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 + -8) = uVar2;
      iVar12 = iVar1 + 2;
      *(short *)((int)&local_460 + iVar1) = (short)local_49c;
      iVar1 = iVar12;
    } while (iVar12 != 8);
    FUN_ram_02e47ac8(2,4,&local_490);
    FUN_ram_02e47ac8(2,8,&local_490);
    goto LAB_ram_02e5b31e;
  }
  local_4b0 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae6c,3);
  if (local_4b0 == 0) {
    local_4a8 = local_4b0;
    local_49c = local_4b0;
    FUN_ram_02e47ac8(3,4,&local_490);
    param_1 = param_1 + 4;
    iVar1 = 4;
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1 * 2) = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 * 2 + -8) = uVar2;
      iVar12 = iVar1 * 2;
      iVar1 = iVar1 + 1;
      *(short *)((int)&local_460 + iVar12) = (short)local_49c;
    } while (iVar1 != 8);
    FUN_ram_02e47ac8(2,4,&local_490);
    FUN_ram_02e47ac8(2,8,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae70,3);
  if (iVar1 == 0) {
    param_1 = param_1 + 4;
    iVar1 = 0;
    local_4a8 = 0;
    local_49c = 0;
    while( true ) {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *(short *)((int)&local_490 + iVar1 * 2) = (short)local_4a8;
      uVar2 = FUN_ram_02d12b30(local_49c);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      *(undefined4 *)(local_470 + iVar1 * 2 + -0xe) = uVar2;
      if (iVar1 == 1) break;
      iVar1 = 1;
    }
    FUN_ram_02e47ac8(6,4,&local_490);
    FUN_ram_02e47ac8(6,8,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"txeq1",5);
  if (iVar1 == 0) {
    local_4a8 = 0;
    local_49c = 0;
    local_490 = 0;
    param_1 = param_1 + 6;
    iVar1 = 0;
    puVar13 = (undefined2 *)(unaff_gp + 0x114c);
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4a8);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_49c);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_490);
      *puVar13 = (short)local_4a8;
      uVar2 = FUN_ram_02d12b30(local_49c);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      iVar12 = iVar1 + 4;
      *(undefined4 *)(unaff_gp + 0x114c + iVar1 + 0x10) = uVar2;
      puVar13[0x18] = (short)local_490;
      iVar1 = iVar12;
      puVar13 = puVar13 + 1;
    } while (iVar12 != 0x10);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"txeq2",5);
  if (iVar1 == 0) {
    param_1 = param_1 + 6;
    iVar1 = 0;
    local_4b0 = 0;
    local_4a8 = 0;
    local_49c = 0;
    local_490 = 0;
    puVar13 = (undefined2 *)(unaff_gp + 0x1154);
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *puVar13 = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      iVar12 = iVar1 + unaff_gp;
      iVar1 = iVar1 + 4;
      *(undefined4 *)(iVar12 + 0x116c) = uVar2;
      puVar13[0x18] = (short)local_49c;
      puVar13 = puVar13 + 1;
    } while (iVar1 != 0x10);
    FUN_ram_02e472a8(0x2f,unaff_gp + 0x114c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"rxeq1",5);
  if (iVar1 == 0) {
    param_1 = param_1 + 6;
    local_4a8 = 0;
    local_49c = 0;
    local_490 = 0;
    iVar1 = 0;
    puVar13 = (undefined2 *)(unaff_gp + 0x114c);
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4a8);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_49c);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_490);
      *puVar13 = (short)local_4a8;
      uVar2 = FUN_ram_02d12b30(local_49c);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      iVar12 = iVar1 + 4;
      *(undefined4 *)(unaff_gp + 0x114c + iVar1 + 0x10) = uVar2;
      puVar13[0x18] = (short)local_490;
      iVar1 = iVar12;
      puVar13 = puVar13 + 1;
    } while (iVar12 != 0x10);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"rxeq2",5);
  if (iVar1 == 0) {
    param_1 = param_1 + 6;
    iVar1 = 0;
    local_4b0 = 0;
    local_4a8 = 0;
    local_49c = 0;
    local_490 = 0;
    puVar13 = (undefined2 *)(unaff_gp + 0x1154);
    do {
      uVar2 = FUN_ram_02d16bb0(param_1,&local_4b0);
      uVar2 = FUN_ram_02d16bb0(uVar2,&local_4a8);
      param_1 = FUN_ram_02d16bb0(uVar2,&local_49c);
      *puVar13 = (short)local_4b0;
      uVar2 = FUN_ram_02d12b30(local_4a8);
      uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
      iVar12 = iVar1 + unaff_gp;
      iVar1 = iVar1 + 4;
      *(undefined4 *)(iVar12 + 0x116c) = uVar2;
      puVar13[0x18] = (short)local_49c;
      puVar13 = puVar13 + 1;
    } while (iVar1 != 0x10);
    FUN_ram_02e472a8(0x2e,unaff_gp + 0x114c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebae94,4);
  if (iVar1 == 0) {
    local_490 = iVar1;
    FUN_ram_02d16bb0(param_1 + 5,&local_49c);
    FUN_ram_02e47ac8(0x16,local_49c,&local_490);
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,"spdif",5);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c2b6(param_1,"tuning",6);
    if (iVar1 == 0) {
      FUN_ram_02d16bb0(param_1 + 6,&local_490);
      *(uint *)(unaff_gp + 0x1084) = local_490;
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("tunning %d \n",*(undefined4 *)(unaff_gp + 0x1084));
    }
    else {
      iVar1 = FUN_ram_02e6c2b6(param_1,"srcmic",5);
      if (iVar1 == 0) {
        FUN_ram_02e472a8(0x24,1,3);
      }
      else {
        iVar1 = FUN_ram_02e6c2b6(param_1,"opgain",6);
        if (iVar1 == 0) {
          uVar2 = FUN_ram_02d16bb0(param_1 + 6,&local_490);
          FUN_ram_02d16bb0(uVar2,&local_49c);
          local_49c = local_49c & 7;
          uVar3 = FUN_ram_02ddc48e(0x3e,0x16);
          if (local_490 == 0) {
            uVar3 = uVar3 & 0xff1fffff | local_49c << 0x15;
          }
          else {
            uVar3 = uVar3 & 0xf8ffffff | local_49c << 0x18;
          }
          FUN_ram_02ddc47a(0x3e,0x16,uVar3);
        }
        else {
          iVar1 = FUN_ram_02e6c2b6(param_1,"pgagain",7);
          if (iVar1 == 0) {
            uVar2 = FUN_ram_02d16bb0(param_1 + 7,&local_490);
            FUN_ram_02d16bb0(uVar2,&local_49c);
            if (local_490 == 0) {
              uVar3 = FUN_ram_02ddc48e(0x3c,6);
              FUN_ram_02ddc47a(0x3c,6,local_49c & 0x1f | uVar3 & 0xffffffe0);
            }
            else {
              uVar3 = FUN_ram_02ddc48e(0x3e,0x16);
              FUN_ram_02ddc47a(0x3e,0x16,local_49c & 0x1f | uVar3 & 0xffffffe0);
            }
          }
          else {
            iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebb028,8);
            if (iVar1 == 0) {
              FUN_ram_02d16bb0(param_1 + 8,&local_490);
              uVar9 = local_490 << 8;
              uVar3 = uVar9 | local_490 << 0x10 | local_490 | local_490 << 0x18;
              FUN_ram_02ddc47a(0x3e,0x17,uVar3);
              FUN_ram_02e6869e("DAC PGA gain(0x%x): [62.23]0x%x ",local_490,uVar3);
              uVar3 = FUN_ram_02ddc48e(0x3e,0x19);
              uVar9 = uVar3 & 0xffff00ff | uVar9;
              FUN_ram_02ddc47a(0x3e,0x19,uVar9);
              FUN_ram_02e6869e(" [62.25]0x%x\n",uVar9);
            }
            else {
              iVar1 = FUN_ram_02e6c2b6(param_1,"dspdacpga",9);
              if (iVar1 == 0) {
                FUN_ram_02d16bb0(param_1 + 9,&local_4a8);
                local_490 = CONCAT13((char)((int)local_4a8 >> 10),
                                     CONCAT21(CONCAT11((char)((int)local_4a8 >> 4),(char)local_4a8),
                                              (char)(local_4a8 >> 9))) & 0x3f1f0f01;
                local_49c = iVar1;
                FUN_ram_02e47ac8(0x15,&local_490,&local_49c);
                if ((char)local_490 == '\0') {
                  _DAT_ram_9c001fb8 = 0x80000000;
                  _DAT_ram_9c001fbc = 0x80000000;
                  _DAT_ram_9c001fc0 = 0x80000000;
                  _DAT_ram_9c001fc4 = 0x80000000;
                  _DAT_ram_9c001fc8 = 0x80000000;
                }
              }
              else {
                local_4a8 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ebb074,2);
                if (local_4a8 == 0) {
                  iVar1 = param_1 + 3;
                  iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebaed4,3);
                  if (iVar12 == 0) {
                    uVar3 = FUN_ram_02e5e340(0xa1);
                    FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
                    FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffffe | local_4a8) & 0xffff);
                    FUN_ram_02e5cf44(5,2,0,0);
                  }
                  else {
                    iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb078,3);
                    if (iVar12 == 0) {
                      uVar3 = FUN_ram_02e5e340(0xa1);
                      FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
                      FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffffd | local_4a8 << 1) & 0xffff);
                      FUN_ram_02e5cf44(5,2,0,0);
                    }
                    else {
                      iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb07c,2);
                      if (iVar12 == 0) {
                        uVar3 = FUN_ram_02e5e340(0xa1);
                        FUN_ram_02d16bb0(param_1 + 5,&local_4a8);
                        FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffffb | local_4a8 << 2) & 0xffff);
                        FUN_ram_02e5cf44(5,2,0,0);
                      }
                      else {
                        iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb080,2);
                        if (iVar12 == 0) {
                          uVar3 = FUN_ram_02e5e340(0xa1);
                          FUN_ram_02d16bb0(param_1 + 5,&local_4a8);
                          FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffff7 | local_4a8 << 3) & 0xffff);
                          FUN_ram_02e5cf44(5,2,0,0);
                        }
                        else {
                          iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb084,2);
                          if (iVar12 == 0) {
                            uVar3 = FUN_ram_02e5e340(0xa1);
                            FUN_ram_02d16bb0(param_1 + 5,&local_4a8);
                            FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xffffffef | local_4a8 << 4) & 0xffff);
                            FUN_ram_02e5cf44(5,2,0,0);
                          }
                          else {
                            iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb088,4);
                            if (iVar12 == 0) {
                              uVar3 = FUN_ram_02e5e340(0xa1);
                              FUN_ram_02d16bb0(param_1 + 7,&local_4a8);
                              FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffdff | local_4a8 << 9) & 0xffff);
                              FUN_ram_02e5cf44(5,2,0,0);
                            }
                            else {
                              iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb090,3);
                              if (iVar12 == 0) {
                                uVar3 = FUN_ram_02e5e340(0xa1);
                                FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
                                FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xfffffbff | local_4a8 << 10) &
                                                      0xffff);
                                FUN_ram_02e5cf44(5,2,0,0);
                              }
                              else {
                                iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb094,3);
                                if (iVar12 == 0) {
                                  uVar3 = FUN_ram_02e5e340(0xa1);
                                  FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
                                  FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xffffffdf | local_4a8 << 5) &
                                                        0xffff);
                                  FUN_ram_02e5cf44(5,2,0,0);
                                }
                                else {
                                  iVar12 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02ebb098,3);
                                  if (iVar12 == 0) {
                                    uVar3 = FUN_ram_02e5e340(0xa1);
                                    FUN_ram_02d16bb0(param_1 + 6,&local_4a8);
                                    FUN_ram_02e5e2d4(0xa1,(uVar3 & 0xffffffbf | local_4a8 << 6) &
                                                          0xffff);
                                    FUN_ram_02e5cf44(5,2,0,0);
                                  }
                                  else {
                                    iVar12 = FUN_ram_02e6c2b6(iVar1,"delay",5);
                                    if (iVar12 == 0) {
                                      uVar3 = FUN_ram_02e5e4a0(0x1f);
                                      if (uVar3 < 8) {
                                        FUN_ram_02e6869e("dsp code not support this command");
                                      }
                                      else {
                                        FUN_ram_02d16bb0(param_1 + 9,&local_4a8);
                                        FUN_ram_02e5e2d4(0xbb,local_4a8 & 0xffff);
                                        FUN_ram_02e5cf44(5,2,0,0);
                                      }
                                    }
                                    else {
                                      iVar12 = FUN_ram_02e6c2b6(iVar1,"pfweight",8);
                                      if (iVar12 == 0) {
                                        FUN_ram_02d16bb0(param_1 + 0xb,&local_4a8);
                                        FUN_ram_02e5e2d4(0xa2,local_4a8 & 0xffff);
                                        FUN_ram_02e5cf44(5,2,0,0);
                                      }
                                      else {
                                        iVar12 = FUN_ram_02e6c2b6(iVar1,"pfgain",6);
                                        if (iVar12 == 0) {
                                          FUN_ram_02d16bb0(param_1 + 9,&local_4a8);
                                          FUN_ram_02e5e2d4(0xa3,local_4a8 & 0xffff);
                                          FUN_ram_02e5cf44(5,2,0,0);
                                        }
                                        else {
                                          local_490 = FUN_ram_02e6c2b6(iVar1,"atten",5);
                                          if (local_490 == 0) {
                                            FUN_ram_02d16bb0(param_1 + 8,&local_4a8);
                                            FUN_ram_02e472a8(0x2a,local_4a8,&local_490);
                                          }
                                          else {
                                            local_490 = FUN_ram_02e6c2b6(iVar1,unaff_gp + -0x239f8,2
                                                                        );
                                            if (local_490 == 0) {
                                              FUN_ram_02d16bb0(param_1 + 5,&local_4a8);
                                              FUN_ram_02e472a8(0x2b,local_4a8,&local_490);
                                            }
                                            else {
                                              iVar12 = FUN_ram_02e6c2b6(iVar1,"smute",5);
                                              if (iVar12 == 0) {
                                                FUN_ram_02d16bb0(param_1 + 8,&local_4a8);
                                                FUN_ram_02e5e2d4(0xb6,local_4a8 & 0xffff);
                                                FUN_ram_02e5cf44(5,2,0,0);
                                              }
                                              else {
                                                iVar12 = FUN_ram_02e6c2b6(iVar1,"glimit",6);
                                                if (iVar12 == 0) {
                                                  FUN_ram_02d16bb0(param_1 + 9,&local_4a8);
                                                  uVar2 = FUN_ram_02d12b30(local_4a8);
                                                  local_49c = FUN_ram_02e6cd8c(uVar2,0xffffffff);
                                                  iVar1 = FUN_ram_02d123a0(local_49c,0xc1400000);
                                                  if (iVar1 < 0) {
                                                    FUN_ram_02e5e2d4(0xa3,0);
                                                    FUN_ram_02e5cf44(5,2,0,0);
                                                  }
                                                  else {
                                                    local_490 = iVar12;
                                                    FUN_ram_02e472a8(0x2d,&local_49c,&local_490);
                                                  }
                                                }
                                                else {
                                                  local_490 = FUN_ram_02e6c2b6(iVar1,&
                                                  DAT_ram_02ebb02c,4);
                                                  if (local_490 == 0) {
                                                    FUN_ram_02d16bb0(param_1 + 7,&local_4a8);
                                                    local_49c = FUN_ram_02d12b30(local_4a8);
                                                    FUN_ram_02e48020(0x10,&local_49c,&local_490);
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
                else {
                  iVar1 = FUN_ram_02e6c2b6(param_1,"mpaddr",6);
                  if (iVar1 == 0) {
                    uVar2 = FUN_ram_02e48678();
                    FUN_ram_02e6869e("MP.bin in DRAM is at address 0x%x\n",uVar2);
                  }
                  else {
                    iVar1 = FUN_ram_02e6c2b6(param_1,"mpsync",6);
                    if (iVar1 == 0) {
                      FUN_ram_02e6869e("Sync Risc data\n");
                      local_49c = iVar1;
                      local_490 = iVar1;
                      FUN_ram_02e472a8(0x57,&local_49c,&local_490);
                      FUN_ram_02e6869e("Sync Risc data back to MP in DRAM\n");
                    }
                    else {
                      iVar1 = FUN_ram_02e6c2b6(param_1,"mpsize",6);
                      if (iVar1 == 0) {
                        uVar2 = FUN_ram_02e4869c();
                        FUN_ram_02e6869e("MP.bin in DRAM is %d byte\n",uVar2);
                      }
                      else {
                        iVar1 = FUN_ram_02e6c2b6(param_1,"mpexaddr",8);
                        if (iVar1 == 0) {
                          uVar2 = FUN_ram_02e4868c();
                          FUN_ram_02e6869e("MP_EXTEND.bin in DRAM is at address 0x%x\n",uVar2);
                        }
                        else {
                          iVar1 = FUN_ram_02e6c2b6(param_1,"mpexsync",8);
                          if (iVar1 == 0) {
                            FUN_ram_02e6869e("Sync Risc data\n");
                            local_49c = iVar1;
                            local_490 = iVar1;
                            FUN_ram_02e472a8(0x58,&local_49c,&local_490);
                            FUN_ram_02e6869e("Sync Risc data back to MP_EXTEND in DRAM\n");
                          }
                          else {
                            iVar1 = FUN_ram_02e6c2b6(param_1,"mpexsize",8);
                            if (iVar1 == 0) {
                              uVar2 = FUN_ram_02e486a8();
                              FUN_ram_02e6869e("MP_EXTEND.bin in DRAM is %d byte\n",uVar2);
                            }
                            else {
                              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                              FUN_ram_02e6869e("unknow aud command!\n");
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
    goto LAB_ram_02e5b31e;
  }
  uVar3 = FUN_ram_02ddc48e(1,6);
  FUN_ram_02ddc47a(1,6,uVar3 & 0x1fff | 0xffff2000);
  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
  iVar12 = param_1 + 6;
  FUN_ram_02e6869e("enable spdif out X1 \n");
  iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02ebaebc,2);
  if (iVar1 == 0) {
    uVar3 = FUN_ram_02e5e340(0xb7);
    FUN_ram_02e5e314(0xb7,uVar3 & 0xfffe);
    FUN_ram_02ddc47a(0x43,7,0x204);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("mix a0 to spdif \n");
    goto LAB_ram_02e5b31e;
  }
  iVar1 = FUN_ram_02e6c2b6(iVar12,&DAT_ram_02ebaed4,3);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c2b6(iVar12,"off",3);
    if (iVar1 == 0) {
      uVar3 = FUN_ram_02e5e340(0xb7);
      FUN_ram_02e5e314(0xb7,uVar3 & 0xfffe);
      FUN_ram_02ddc47a(0x43,7,0x2040);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("disable A0 to spdif mixer \n");
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("disable DSP write aec data to spdif \n");
    }
    goto LAB_ram_02e5b31e;
  }
  FUN_ram_02d16bb0(param_1 + 10,&local_490);
  FUN_ram_02ddc47a(0x43,7,0x2040);
  if (local_490 == 0) {
LAB_ram_02e5a8dc:
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    pcVar8 = "L:original mic R:orginal spk \n";
LAB_ram_02e5a984:
    FUN_ram_02e6869e(pcVar8);
  }
  else {
    if (local_490 == 1) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      pcVar8 = "L:original mic R:processed mic \n";
      goto LAB_ram_02e5a984;
    }
    if (local_490 == 2) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      pcVar8 = "L:original spk R:processed spk \n";
      goto LAB_ram_02e5a984;
    }
    if (local_490 == 3) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      pcVar8 = "L:processed mic R:processed spk \n";
      goto LAB_ram_02e5a984;
    }
    if (local_490 == 4) goto LAB_ram_02e5a8dc;
    if (local_490 == 5) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      pcVar8 = "L:processed mic R:orginal spk \n";
      goto LAB_ram_02e5a984;
    }
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("error index!!! \n L:original mic R:orginal spk \n");
    local_490 = 0;
  }
  uVar3 = FUN_ram_02e5e340(0xb7);
  FUN_ram_02e5e314(0xb7,uVar3 & 0xffe2 | (local_490 & 0x3fff) << 2 | 1);
LAB_ram_02e5b31e:
  *(undefined4 *)(unaff_gp + 0x1080) = 0;
  return;
}
