// 功能：识别并记录电池和外部引脚等复位来源，按运行状态处理复位事件。
// 名称：FUN_080490fc
// 地址：0x80490fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080490fc(void)

{
  int iVar1;
  uint local_c;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (_DAT_2000e7f4 == 0) {
      _DAT_2000e7f4 = FUN_08048fd2();
      local_c = _DAT_2000e7f4;
    }
    if (_DAT_2000e7e8 == 0) {
      _DAT_2000e7e8 = FUN_0804906a();
    }
    if (_DAT_2000e7e4 == 0) {
      _DAT_2000e7e4 = FUN_080490a8();
    }
    if (_DAT_2000e800 == 0) {
      _DAT_2000e800 = FUN_080490dc();
    }
    _DAT_2000e7f0 = _DAT_2000e7f0 + 1;
    if (0x28 < _DAT_2000e7f0) {
      _DAT_2000e7f0 = 0;
      if (_DAT_2000e7fc < 100) {
        local_c = _DAT_2000e7f4;
        if ((_DAT_2000e7f4 & 0x8000000) != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x221,"BATTERY reset!!!!");
        }
        if ((local_c & 0x4000000) != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x225,"extern Rest Pin reset!!!!");
        }
        if ((local_c & 0x20000000) != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x229,"FWDGT reset!!!!");
        }
        if ((int)local_c < 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x22d,"low power reset!!!!");
        }
        if (_DAT_2000e7f4 != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x231,"reset_source=0x%X",_DAT_2000e7f4);
        }
        if (_DAT_2000e7e8 != 0 || _DAT_2000e7e4 != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x235,"ADDR:PC=0x%08X,LR=0x%08X",_DAT_2000e7e8,_DAT_2000e7e4);
        }
        if (_DAT_2000e800 != 0) {
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x23a,"softResetPlace=0x%04X",_DAT_2000e800);
        }
        _DAT_2000e7fc = _DAT_2000e7fc + 1;
      }
      else {
        if (_DAT_2000e7f4 != 0) {
          _DAT_2000e7f4 = 0;
          local_c = 0;
          FUN_08048ff0(&local_c);
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x246,"clear reset_source");
        }
        if (_DAT_2000e7e4 != 0 || _DAT_2000e7e8 != 0) {
          _DAT_2000e7e8 = 0;
          _DAT_2000e7e4 = 0;
          FUN_08049054();
          FUN_08049092(_DAT_2000e7e4);
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x24e,"clear PC LR");
        }
        if (_DAT_2000e800 != 0) {
          _DAT_2000e800 = 0;
          FUN_080490d0();
          FUN_080206f0(1,&DAT_08052424,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                       ,0x255,"clear softResetPlace");
        }
      }
    }
  }
  else {
    _DAT_2000e7f0 = 0;
    _DAT_2000e7fc = 0;
  }
  return;
}
