// 功能：功能未能确认；涉及音频，日志含“_audioShutDwnSoundSet:%d”；写入全局状态 0x20006c7e。
// 名称：FUN_08030ba2
// 地址：0x8030ba2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030ba2(undefined4 param_1)

{
  DAT_20006c7e = (undefined1)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
               ,0x2f0,"_audioShutDwnSoundSet:%d",param_1);
  return;
}
