// 功能：IMU 告警状态处理，按运行状态和触发条件检查移动、倾倒及防盗提示。
// 名称：FUN_080342d4
// 地址：0x80342d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080342d4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08021584();
  if (((((iVar1 == 9) || (iVar1 = FUN_08021584(), iVar1 == 1)) ||
       (iVar1 = FUN_08021584(), iVar1 == 8)) ||
      ((iVar1 = FUN_08021584(), iVar1 == 0xb || (iVar1 = FUN_08021584(), iVar1 == 0xe)))) ||
     (iVar1 = FUN_08048f84(), iVar1 == 1)) {
    _DAT_2000771e = 0;
    _DAT_20007720 = 0;
    iVar1 = FUN_08021584();
    if (iVar1 == 9) {
      DAT_20007722 = 0;
    }
    FUN_0803c51c();
    DAT_20007726 = 0;
    DAT_20007727 = 0;
    FUN_080342b0();
    _DAT_20000398 = 0;
    FUN_0801c6a4(0);
    FUN_0801c1f0(0);
    DAT_20007723 = 0;
  }
  else {
    if (DAT_2000772d == '\x01') {
      iVar1 = FUN_0803e584();
      if (0x5dc < (uint)(iVar1 - _DAT_20007728)) {
        DAT_2000772d = '\0';
        DAT_20007727 = 0;
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                     ,0x1a4,"triggerStart=%d",0);
      }
    }
    else if (DAT_20007723 == 0) {
      iVar1 = FUN_08034190();
      if (iVar1 == 1) {
        DAT_20007723 = 3;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                     ,0x1ae,"IMUS_state=%d",3);
      }
      if (DAT_20007723 == 0) {
        iVar1 = FUN_080340e0();
        if (iVar1 == 1) {
          DAT_20007723 = 2;
        }
        else if ((DAT_20007723 == 0) && (iVar1 = FUN_080341f8(param_1), iVar1 == 1)) {
          DAT_20007723 = 1;
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                       ,0x1bd,"IMUS_state=%d",1);
        }
      }
    }
    iVar1 = FUN_080458bc();
    if (iVar1 == 0) {
      if (_DAT_20000398 < 0xf) {
        _DAT_20000398 = _DAT_20000398 + 1;
      }
      else {
        FUN_0801c6a4();
        FUN_0801c1f0(0);
        uVar2 = (uint)DAT_20007723;
        if (uVar2 - 1 < 3) {
          if (uVar2 == 1) {
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                         ,0x1d0,"VehAbnStsWarn=1");
            FUN_0801c6a4(1);
          }
          else if (uVar2 == 3) {
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                         ,0x1d5,"VehAbnStsWarn=2");
            FUN_0801c6a4(2);
          }
          else if (uVar2 == 2) {
            FUN_080206f0(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                         ,0x1da,"VehAbnStsWarn=3");
            FUN_0801c6a4(3);
            FUN_0801c1f0(1);
          }
          DAT_20007723 = 0;
          iVar1 = FUN_08021584();
          if (iVar1 == 5) {
            FUN_08045850(2);
          }
          else {
            FUN_08040064();
            FUN_08020e20(5);
          }
        }
      }
    }
    else {
      _DAT_20000398 = 0;
    }
  }
  return;
}
