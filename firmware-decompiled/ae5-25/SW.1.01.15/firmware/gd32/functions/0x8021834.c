// 功能：记录并设置配置就绪标志 0x200056a4，配置读写例程据此决定是否处理。
// 名称：FUN_08021834
// 地址：0x8021834
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021834(undefined4 param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x373,"ready:%d",param_1);
  DAT_200056a4 = (char)param_1;
  return;
}
