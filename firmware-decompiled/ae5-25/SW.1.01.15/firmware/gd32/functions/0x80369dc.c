// 功能：功能未能确认；涉及实时时钟，日志含“RTC_State=%d”；写入全局状态 0x200078b4。
// 名称：FUN_080369dc
// 地址：0x80369dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080369dc(undefined4 param_1)

{
  DAT_200078b4 = (undefined1)param_1;
  FUN_080206f0(1,&LAB_080569a0,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
               ,0x41d,"RTC_State=%d",param_1);
  return;
}
