// 功能：记录停止播放并向音频命令接口提交 0xab。
// 名称：FUN_08030c14
// 地址：0x8030c14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030c14(void)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
               ,0x313,"stop play");
  FUN_080301ca(0xab,0);
  return;
}
