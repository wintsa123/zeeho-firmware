// 功能：使用浮充过滤计数和充电状态更新界面充电灯状态。
// 名称：FUN_08042250
// 地址：0x8042250
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042250(undefined4 param_1)

{
  int iVar1;

  DAT_2000e56c = 0;
  DAT_2000e551 = 1;
  DAT_2000e559 = 3;
  if (DAT_2000e56d == '\0') {
    if (_DAT_2000e544 < 5) {
      if (DAT_2000e552 != '\x03') {
        if (_DAT_2000e608 < 0x4b0) {
          _DAT_2000e608 = _DAT_2000e608 + 1;
          DAT_2000e552 = '\x02';
          _DAT_2000e55c = param_1;
          iVar1 = FUN_0803e578();
          if (1000 < (uint)(iVar1 - _DAT_2000e790)) {
            _DAT_2000e790 = FUN_0803e578();
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0xa07,"floatFilterCounter=%d",_DAT_2000e608);
          }
        }
        else {
          _DAT_2000e55c = param_1;
          if (DAT_2000e552 == '\x02') {
            DAT_2000e552 = '\x03';
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0xa10,"chargeLampUIState=%d",3);
            _DAT_2000e580 =
                 FUN_08020378(DAT_20000f7a + 2000,DAT_20000f79,DAT_20000f78,DAT_20000f76,
                              DAT_20000f75,DAT_20000f74);
            FUN_080206f0(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0xa14,"Timestamp=%d:%X",_DAT_2000e580,_DAT_2000e580);
            FUN_080401d4();
          }
        }
      }
    }
    else {
      DAT_2000e552 = '\x02';
      _DAT_2000e55c = param_1;
      if (DAT_2000e644 == '\0') {
        DAT_2000e644 = '\x01';
        _DAT_2000e648 = param_1;
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x9f0,"startFloatChargeTick=%d",param_1);
      }
      _DAT_2000e608 = 0;
      _DAT_2000e584 = param_1;
    }
  }
  else if (DAT_2000e552 != '\x03') {
    _DAT_2000e55c = param_1;
    _DAT_2000e580 =
         FUN_08020378(DAT_20000f7a + 2000,DAT_20000f79,DAT_20000f78,DAT_20000f76,DAT_20000f75,
                      DAT_20000f74);
    DAT_2000e552 = '\x03';
    FUN_080401d4();
  }
  return;
}
