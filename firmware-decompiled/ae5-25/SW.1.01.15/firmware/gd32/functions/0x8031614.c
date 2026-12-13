// 功能：功能未能确认；涉及里程计算，日志含“ODO_type=%d,mileage_km_x10=%X”；引用 0x20000240、0x20000248。
// 名称：FUN_08031614
// 地址：0x8031614
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031614(uint param_1,int param_2)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if (param_2 == -1) {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                 ,0x246,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
    return;
  }
  iVar1 = param_1 * 0x2c;
  *(int *)(&DAT_20000240 + iVar1) = param_2;
  *(int *)(&DAT_20000248 + iVar1) = param_2;
  *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
  return;
}
