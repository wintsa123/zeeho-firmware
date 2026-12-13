// 功能：功能未能确认；涉及fsms.c，日志含“FSMS_readyOta=%d”；写入全局状态 0x20005558。
// 名称：FUN_08020bf0
// 地址：0x8020bf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020bf0(undefined4 param_1)

{
  DAT_20005558 = (undefined1)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x365,"FSMS_readyOta=%d",param_1);
  return;
}
