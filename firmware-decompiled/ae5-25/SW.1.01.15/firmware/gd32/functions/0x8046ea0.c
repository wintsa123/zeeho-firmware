// 功能：功能未能确认；涉及车辆状态管理，日志含“Fault_left_front=%d,vol=%d,mod=%d”；写入全局状态 0x2000e7a4、0x2000e7a6。
// 名称：FUN_08046ea0
// 地址：0x8046ea0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08046ea0(void)

{
  if (DAT_2000e7a4 != DAT_2000e654) {
    DAT_2000e7a4 = DAT_2000e654;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x3213,"Fault_left_front=%d,vol=%d,mod=%d",DAT_2000e654,_DAT_2000e60e,DAT_2000e658
                );
  }
  if (DAT_2000e7a6 != DAT_2000e656) {
    DAT_2000e7a6 = DAT_2000e656;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x3218,"Fault_right_front=%d,vol=%d,mod=%d",DAT_2000e656,0,DAT_2000e658);
  }
  if (DAT_2000e7a7 != DAT_2000e657) {
    DAT_2000e7a7 = DAT_2000e657;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x321d,"Fault_right_rear=%d,vol=%d,mod=%d",DAT_2000e657,_DAT_2000e628,DAT_2000e658
                );
  }
  if (DAT_2000e7a5 != DAT_2000e655) {
    DAT_2000e7a5 = DAT_2000e655;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x3222,"Fault_left_rear=%d,vol=%d,mod=%d",DAT_2000e655,0,DAT_2000e658);
  }
  return;
}
