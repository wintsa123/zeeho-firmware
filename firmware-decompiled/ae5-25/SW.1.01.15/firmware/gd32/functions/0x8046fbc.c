// 功能：功能未能确认；涉及车辆状态管理，日志含“restore turn led”；写入全局状态 0x2000e654、0x2000e656。
// 名称：FUN_08046fbc
// 地址：0x8046fbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08046fbc(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = FUN_08021584();
  cVar1 = DAT_2000e658;
  if (iVar3 != 9) {
    DAT_2000e654 = 0;
    DAT_2000e656 = 0;
    DAT_2000e655 = 0;
    DAT_2000e657 = 0;
    DAT_2000e659 = 0;
    FUN_08046a50();
    FUN_08046a60();
    return;
  }
  if (DAT_2000e659 != DAT_2000e658) {
    DAT_2000e659 = DAT_2000e658;
    FUN_08046a50();
    FUN_08046a60();
  }
  if (DAT_2000e65a == '\x01') {
    if (cVar1 == '\x01') {
      if (DAT_2000e65b == '\0') {
        uVar4 = FUN_0803d1dc(4);
        uVar5 = FUN_0803d1dc(5);
        FUN_08046a70(uVar4);
        FUN_08046b0c(uVar5);
        return;
      }
      return;
    }
LAB_08047098:
    if (cVar1 == '\x02') {
      if (DAT_2000e65a == '\0') {
        uVar4 = FUN_0803d1dc(4);
        uVar5 = FUN_0803d1dc(5);
        FUN_08046bb4(uVar4);
        FUN_08046c5c(uVar5);
      }
    }
    else if (cVar1 == '\x03') {
      uVar4 = FUN_0803d1dc(4);
      uVar5 = FUN_0803d1dc(5);
      FUN_08046d04(uVar4);
      FUN_08046dd4(uVar5);
    }
    return;
  }
  if (DAT_2000e65b == '\x01') {
    if (cVar1 == '\x01') {
      return;
    }
    goto LAB_08047098;
  }
  if (cVar1 != '\0') {
    _DAT_2000e68c = 0;
    return;
  }
  if (DAT_2000e654 == '\x02') {
    uVar2 = _DAT_2000e68c + 1;
    if (399 < (ushort)(_DAT_2000e68c + 1)) goto LAB_0804711e;
  }
  else {
    if ((((DAT_2000e655 == '\x02') || (DAT_2000e656 == '\x02')) ||
        (uVar2 = _DAT_2000e68c, DAT_2000e657 == '\x02')) &&
       (uVar2 = _DAT_2000e68c + 1, 399 < (ushort)(_DAT_2000e68c + 1))) {
LAB_0804711e:
      _DAT_2000e68c = _DAT_2000e68c + 1;
      DAT_2000e654 = '\0';
      DAT_2000e655 = '\0';
      DAT_2000e656 = '\0';
      DAT_2000e657 = '\0';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x3278,"restore turn led");
      uVar2 = _DAT_2000e68c;
    }
    _DAT_2000e68c = uVar2;
    uVar2 = _DAT_2000e68c;
    if (DAT_2000e654 == '\x01') goto LAB_0804703e;
  }
  _DAT_2000e68c = uVar2;
  if (((DAT_2000e655 != '\x01') && (DAT_2000e656 != '\x01')) && (DAT_2000e657 != '\x01')) {
    return;
  }
LAB_0804703e:
  DAT_2000e654 = 0;
  DAT_2000e655 = 0;
  DAT_2000e656 = 0;
  DAT_2000e657 = 0;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x3285,"restore turn led");
  return;
}
