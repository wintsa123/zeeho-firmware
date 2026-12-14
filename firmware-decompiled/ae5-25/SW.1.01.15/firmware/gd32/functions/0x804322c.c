// 功能：车辆状态为 9 时处理驾驶模式变化提示音和重复事件计时，其他状态清除模式缓存。
// 名称：FUN_0804322c
// 地址：0x804322c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804322c(uint param_1)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (DAT_200005a5 == param_1) {
      if (param_1 != 0) {
        iVar1 = FUN_0803e578();
        if (499 < (uint)(iVar1 - _DAT_2000e780)) {
          _DAT_2000e780 = FUN_0803e578();
          if (DAT_2000e693 < DAT_2000e6ea) {
            DAT_2000e693 = DAT_2000e693 + 1;
            if (DAT_200005a5 == 1) {
              FUN_080206f0(4,"NO_TAG",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                           ,0x17b8,"eAUDIO_KIND_MODE_CHANGE");
              FUN_080308ac(6,2,1);
            }
            else if (DAT_200005a5 == 2) {
              FUN_080206f0(4,"NO_TAG",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                           ,0x17bd,"eAUDIO_KIND_INVALID_FB");
              FUN_080308ac(0xe,0xb,1);
            }
            else if (DAT_200005a5 == 3) {
              FUN_080206f0(4,"NO_TAG",
                           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                           ,0x17c2,"eAUDIO_KIND_OVER_SPEED");
              FUN_080308ac(4,8,1);
            }
          }
        }
      }
    }
    else {
      DAT_200005a5 = (byte)param_1;
      DAT_2000e693 = 0;
      _DAT_2000e780 = FUN_0803e578();
      if (DAT_200005a5 == 2) {
        DAT_2000e6ea = 1;
      }
      else if (DAT_200005a5 == 3) {
        DAT_2000e6ea = 3;
      }
      else if (DAT_200005a5 == 1) {
        DAT_2000e6ea = 1;
      }
      else {
        DAT_2000e6ea = 0;
      }
    }
  }
  else {
    DAT_200005a5 = 0xff;
  }
  return;
}
