// 功能：处理关机提示音的保存请求，按分支调用配置例程 0x8022930。
// 名称：FUN_080406c6
// 地址：0x80406c6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080406c6(undefined4 param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2045,"save ShutDwnSoundSet=%d",param_1);
  FUN_08022930(param_1);
  return;
}
