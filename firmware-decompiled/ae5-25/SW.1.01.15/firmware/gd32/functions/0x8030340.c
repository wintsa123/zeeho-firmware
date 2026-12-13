// 功能：功能未能确认；涉及音频，写入全局状态 0x20006c7f、0x20006cac；可见写入格式化日志、输出字节转储、读取计时值。
// 名称：FUN_08030340
// 地址：0x8030340
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08030340(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_18 [6];
  undefined1 local_12 [6];

  uVar10 = FUN_0803f570();
  if ((int)uVar10 == 0) {
    DAT_20006c7f = 0;
    return;
  }
  switch(DAT_20006c7f) {
  case 0:
    if (DAT_20006cac < 4) {
      DAT_20006cac = DAT_20006cac + 1;
    }
    else {
      DAT_20006cac = 0;
      DAT_20006c7f = 1;
    }
    break;
  case 1:
    DAT_20006cac = 0;
    DAT_20006c7c = 0;
    DAT_20006c7b = '\0';
    DAT_20006c7f = 2;
    uVar10 = FUN_080301ca(0xc0,0,0);
    break;
  case 2:
    if ((DAT_20006cac < 8) && (DAT_20006c7b == '\0')) {
      DAT_20006cac = DAT_20006cac + 1;
    }
    else {
      DAT_20006cac = 0;
      DAT_20006c7f = 3;
      if ((DAT_20006c84 == '~') &&
         ((DAT_20006c86 == -0x40 && (DAT_20006c7c - 2 == (uint)DAT_20006c85)))) {
        DAT_20006ca4 = 1;
        puVar4 = (undefined1 *)0x20006c89;
        puVar5 = auStack_18;
        do {
          puVar4 = puVar4 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar4;
          puVar5 = puVar6;
        } while (puVar6 != local_12);
        local_12[0] = 0;
        uVar10 = FUN_0804ab40(auStack_18);
        if (0x3addf < (uint)uVar10) {
          DAT_20006c81 = '\x01';
          uVar10 = FUN_080206f0(3,"NO_TAG",
                                "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                                ,0x35c,&LAB_080549fc,1);
        }
      }
    }
    break;
  case 3:
    DAT_20006cac = 0;
    DAT_20006c7c = 0;
    DAT_20006c7b = '\0';
    DAT_20006c7f = 4;
    uVar10 = FUN_080301ca(0xc3,0,0);
    break;
  case 4:
    if ((DAT_20006cac < 4) && (DAT_20006c7b == '\0')) {
      DAT_20006cac = DAT_20006cac + 1;
    }
    else {
      DAT_20006cac = 0;
      DAT_20006c7f = 5;
      DAT_20006c7b = '\0';
      if ((DAT_20006c34 == '~') && ((DAT_20006c36 == -0x3d && (DAT_20006c37 == '\0')))) {
        DAT_20006c3c = 1;
        FUN_080207e4(4,&LAB_08054a14,&DAT_20006c34,8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                     ,0x378);
        FUN_080206f0(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                     ,0x379,&LAB_08054a28,CONCAT11(DAT_20006c37,DAT_20006c38));
      }
      DAT_20006c7c = 0;
      uVar10 = FUN_08030238(&LAB_08054a38);
    }
    break;
  case 5:
    if ((DAT_20006cac < 4) && (DAT_20006c7b == '\0')) {
      DAT_20006cac = DAT_20006cac + 1;
    }
    else {
      DAT_20006cac = 0;
      DAT_20006c7f = 6;
      DAT_20006ca6 = '\x01';
      if ((DAT_20006c2c == '~') && ((DAT_20006c2e == -0x7a && (DAT_20006c2f == '\0')))) {
        DAT_20006c5e = 1;
        FUN_080207e4(4,&LAB_08054a40,&DAT_20006c2c,8,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                     ,0x38e);
      }
      uVar10 = FUN_080206f0(3,"NO_TAG",
                            "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                            ,0x390,&LAB_08054a54,DAT_20006c5e);
    }
    break;
  case 6:
    if (DAT_20006ca6 == '\x01') {
      FUN_0803024c(DAT_20006ca5);
      DAT_20006ca6 = '\0';
      uVar10 = FUN_080206f0(1,"NO_TAG",
                            "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                            ,0x399,&LAB_08054a68,DAT_20006ca5);
      DAT_20006cac = 0;
      DAT_20006caf = 6;
      DAT_20006c7f = 7;
      break;
    }
    uVar7 = (uint)DAT_20006c5f;
    if (DAT_20006c79 == uVar7) {
      if ((DAT_20006c5d != 0) && (DAT_20000232 == '\x01')) {
        iVar3 = (DAT_20006c5d - 1) * 5;
        bVar2 = *(byte *)(iVar3 + 0x20006c46);
        bVar8 = *(byte *)(iVar3 + 0x20006c47);
        if ((((byte)(*(char *)(iVar3 + 0x20006c45) - 4U) < 2) ||
            (*(char *)(iVar3 + 0x20006c45) == '\n')) && (DAT_20006c81 == '\x01')) {
          uVar10 = FUN_080302a4(*(undefined1 *)(iVar3 + 0x20006c44));
        }
        else {
          uVar10 = FUN_080302a4(*(undefined1 *)(iVar3 + 0x20006c44));
        }
        if ((bVar8 < bVar2) && (bVar2 != 0xff)) {
          bVar8 = bVar8 + 1;
        }
        if (bVar8 == bVar2) {
          DAT_20006c5d = DAT_20006c5d - 1;
        }
        DAT_20006cac = 0;
        if (DAT_20006c82 == '\x01') {
          DAT_20006caf = 10;
        }
        else {
          DAT_20006caf = 0x18;
        }
        DAT_20006c7f = 7;
      }
      break;
    }
    uVar9 = (uint)*(byte *)(uVar7 * 5 + 0x20006c60);
    if (uVar9 == 4) {
      DAT_20006cae = 0;
      DAT_20006c7f = 8;
      uVar7 = uVar7 + 1;
      uVar10 = CONCAT44(uVar7 * 0x66666667,(int)uVar10);
      DAT_20006c5f = (char)uVar7 + (char)(uVar7 / 5) * -5;
      break;
    }
    cVar1 = *(char *)(uVar7 * 5 + 0x20006c61);
    if ((byte)(cVar1 - 4U) < 2) {
      if (DAT_20006c81 != '\x01') goto LAB_0803060c;
      if (cVar1 == '\x05') {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                     ,0x3b1,&LAB_08054a7c);
      }
LAB_080306a8:
      FUN_080302a4(uVar9);
    }
    else {
      if ((cVar1 == '\n') && (DAT_20006c81 == '\x01')) goto LAB_080306a8;
LAB_0803060c:
      FUN_080302a4(uVar9);
    }
    uVar7 = DAT_20006c5f + 1;
    uVar10 = CONCAT44(&DAT_20006c5f,uVar7 * 0x66666667);
    DAT_20006c5f = (char)uVar7 + (char)(uVar7 / 5) * -5;
    DAT_20006cac = 0;
    if (uVar9 < 0x2c) {
      DAT_20006caf = (&DAT_08055048)[uVar9];
    }
    else {
      DAT_20006caf = 0x78;
    }
    DAT_20006c7f = 7;
    break;
  case 7:
    if (DAT_20006cac < DAT_20006caf) {
      DAT_20006cac = DAT_20006cac + 1;
    }
    else {
      DAT_20006c7f = 6;
    }
    break;
  case 8:
    if (DAT_20006cae == 0) {
      DAT_20006cad = DAT_20006ca5;
      if (DAT_20006ca5 == 'd') {
        DAT_20006c7f = 9;
        DAT_20006cae = 8;
      }
      else {
        uVar10 = FUN_0803024c(100);
      }
    }
    else if (8 < DAT_20006cae) {
      DAT_20006c7f = 9;
    }
    DAT_20006cae = DAT_20006cae + 1;
    break;
  case 9:
    uVar10 = FUN_080302a4(4);
    DAT_20006c7f = 10;
    DAT_20006cae = DAT_20006cae + 1;
    break;
  case 10:
    DAT_20006cae = DAT_20006cae + 1;
    if (DAT_20006cae == 0x1c) {
      if (DAT_20006ca5 == 'd') {
        DAT_20006c7f = 6;
      }
      else {
        uVar10 = FUN_0803024c(DAT_20006cad);
      }
    }
    else if (0x20 < DAT_20006cae) {
      DAT_20006c7f = 6;
    }
  }
  if ((_DAT_20006c40 == 0) ||
     (iVar3 = FUN_0803e584((int)uVar10,(int)((ulonglong)uVar10 >> 0x20)),
     (uint)(iVar3 - _DAT_20006c40) < 4000)) {
    FUN_0802d0d8(1);
  }
  else {
    FUN_0802d0d8(0);
  }
  FUN_0803aef4();
  return;
}
