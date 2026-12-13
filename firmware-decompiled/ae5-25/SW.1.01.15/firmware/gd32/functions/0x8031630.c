// 功能：与 0x8031614 共用无效里程值处理段，清零通道字段并记录异常输入。
// 名称：FUN_08031630
// 地址：0x8031630
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031630(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0x2c;
  *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
  *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
  *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x246,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
  return;
}
