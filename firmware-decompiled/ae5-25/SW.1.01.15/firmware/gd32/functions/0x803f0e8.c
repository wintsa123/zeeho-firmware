// 功能：功能未能确认；涉及电源控制，日志含“source=%d,next=%d”；写入全局状态 0x2000e4e0、0x2000e4dc；另有读取计时值。
// 名称：FUN_0803f0e8
// 地址：0x803f0e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803f0e8(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;

  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x92,"source=%d,next=%d",param_3,param_1);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x93,"open soc power");
  if (param_1 == 8) {
    _DAT_2000e4e0 = FUN_0803e584();
  }
  else if (param_1 == 9) {
    DAT_2000e4dc = 1;
    if (param_3 == 0x11) {
      DAT_2000e4dc = 1;
      return;
    }
    if (param_3 == 8) {
      DAT_2000e4dc = 1;
      return;
    }
    goto LAB_0803f12c;
  }
  if (((param_3 != 0x11) && (param_3 == 8)) && (param_1 == 9)) {
    return;
  }
LAB_0803f12c:
  FUN_0803f9dc(4,1);
  if ((param_2 & 0xfd) == 0xc) {
    FUN_0803f9bc(3,1);
  }
  if (((param_1 - 6U & 0xff) < 2) || (param_1 == 0x12)) {
    FUN_0803c65e(3);
  }
  else if (param_1 == 5) {
    FUN_0803c65e(1);
    FUN_0803f9bc(2,1);
  }
  else if (param_1 == 2) {
    FUN_0803c65e(2);
    FUN_0803f9bc(5,1);
  }
  else {
    FUN_0803c65e(0);
  }
  iVar2 = FUN_08023300();
  if (iVar2 - 2U < 2) {
    FUN_0803bfb4(0x28,1);
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
                 ,0xde,"eOUT_BAT_INT=eHIGH");
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
                 ,0xe1,"eOUT_BAT_INT=eLOW");
    FUN_0803bfb4(0x28,0);
  }
  if (DAT_2000e4ec == '\x01') {
    FUN_0803b908(0x96);
  }
  DAT_2000e4ec = 2;
  FUN_08020bbc();
  FUN_0803bfb4(0x1d,1);
  FUN_0803bfb4(0x25,0);
  FUN_0803bfb4(0x16,1);
  FUN_0803b908(10);
  FUN_0803bfb4(0x17,1);
  FUN_0803b908(5);
  if ((DAT_20007cb7 == '\0') || (param_1 == 6)) {
    FUN_08048e74(1);
  }
  FUN_08048e50(1);
  FUN_0803f694();
  while (cVar1 = FUN_0803c0d8(0x25), cVar1 == '\0' && DAT_2000e808 == '\0') {
    if (_DAT_2000e4e8 == -1) {
      FUN_0803bfb4(0x25,0);
      FUN_0803b908(10);
      FUN_0803bfb4(0x25,1);
      _DAT_2000e4e8 = 0;
    }
    else {
      _DAT_2000e4e8 = _DAT_2000e4e8 + 1;
    }
  }
  FUN_0803b908(0x1e);
  FUN_0803bfb4(0x25,1);
  FUN_0803bfb4(0x16,1);
  FUN_0803bfb4(0x1a,1);
  if (DAT_2000e4e4 == '\0') {
    DAT_2000e4e4 = '\x01';
    FUN_0802e0cc();
  }
  else {
    FUN_080281bc();
  }
  return;
}
