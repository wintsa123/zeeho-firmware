// 功能：功能未能确认；涉及音频，日志含“audio order list full”；写入全局状态 0x20006c79、0x20006c5d。
// 名称：FUN_080308ac
// 地址：0x80308ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080308ac(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar5;
  undefined **ppuVar4;
  uint uVar6;

  iVar2 = FUN_08020c50();
  if ((iVar2 == 1) && (param_1 != 0xf)) {
    return;
  }
  ppuVar5 = (undefined **)&DAT_08054f84;
  do {
    ppuVar4 = (undefined **)((int)ppuVar5 + 1);
    if (*(byte *)ppuVar5 == param_1) {
      return;
    }
    ppuVar5 = ppuVar4;
  } while (ppuVar4 != &PTR_s_eAUDIO_KIND_POWER_ON_08054f94);
  if (param_2 == 8) {
LAB_08030996:
    if (param_2 == 4) {
      if (DAT_20000235 != '\x04') {
        return;
      }
      param_1 = FUN_080301b4(DAT_20006c7d,3);
      goto LAB_080309ae;
    }
LAB_080308f8:
    if (param_2 != 5) goto LAB_0803093c;
    if (DAT_20000235 != '\x04') {
      return;
    }
    param_1 = FUN_080301b4(DAT_20006c7d,0x2a);
LAB_08030910:
    cVar1 = DAT_20000236;
    if ((param_2 != 6) && (cVar1 = DAT_20000237, param_2 != 7)) goto LAB_0803094a;
  }
  else {
    if (DAT_20006ca5 == '\0') {
      return;
    }
    if (DAT_20000230 != '\x01') {
      return;
    }
    if (param_2 == 1) {
      if (DAT_20000234 == '\0') {
        return;
      }
      param_1 = FUN_080301b4(DAT_20006c7e,1);
      goto LAB_080308f8;
    }
    if (param_2 != 0) goto LAB_08030996;
    if (DAT_20000234 == '\0') {
      return;
    }
    param_1 = FUN_080301b4(DAT_20006c80,0);
LAB_0803093c:
    if (param_2 == 9) {
      param_1 = FUN_080301b4(param_1,0x20);
      goto LAB_0803094a;
    }
LAB_080309ae:
    cVar1 = DAT_20000233;
    if (param_2 != 2) {
      if (param_2 == 3) {
        if (DAT_20000231 == '\0') {
          return;
        }
        iVar2 = FUN_08021584();
        if (iVar2 == 5) {
          return;
        }
        goto LAB_0803094a;
      }
      goto LAB_08030910;
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_0803094a:
  if ((param_3 & param_1) != 0xff) {
    if (param_3 == 1) {
      uVar3 = (DAT_20006c79 + 1) % 5;
      if (uVar3 == DAT_20006c5f) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                     ,0x277,"audio order list full");
      }
      else {
        iVar2 = (uint)DAT_20006c79 * 5;
        *(char *)(iVar2 + 0x20006c60) = (char)param_1;
        *(char *)(iVar2 + 0x20006c61) = (char)param_2;
        *(undefined1 *)(iVar2 + 0x20006c63) = 0;
        *(undefined1 *)(iVar2 + 0x20006c62) = 1;
        DAT_20006c79 = (byte)uVar3;
      }
    }
    else if (param_3 == 2) {
      if ((((param_2 - 4U & 0xff) < 2) || (param_2 == 10)) && (DAT_20006c81 == '\x01')) {
        FUN_080302a4(param_1);
      }
      else {
        FUN_080302a4(param_1);
      }
    }
    else {
      uVar3 = (uint)DAT_20006c5d;
      if (uVar3 != 0) {
        uVar6 = 0;
        do {
          if (*(byte *)(uVar6 * 5 + 0x20006c44) == param_1) {
            return;
          }
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xff) < uVar3);
        if (4 < uVar3) {
          return;
        }
      }
      iVar2 = uVar3 * 5;
      *(char *)(iVar2 + 0x20006c44) = (char)param_1;
      *(char *)(iVar2 + 0x20006c45) = (char)param_2;
      *(undefined1 *)(iVar2 + 0x20006c47) = 0;
      *(undefined1 *)(iVar2 + 0x20006c46) = 1;
      DAT_20006c5d = DAT_20006c5d + 1;
    }
  }
  return;
}
