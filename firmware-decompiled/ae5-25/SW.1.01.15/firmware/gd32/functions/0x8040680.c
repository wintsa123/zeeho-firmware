// 功能：保存车辆设置 StrtUpSoundSet，记录请求值并调用 0x8022830 处理配置。
// 名称：FUN_08040680
// 地址：0x8040680
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040680(int param_1)

{
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x203a,"save StrtUpSoundSet=%d",param_1);
    FUN_08022830(param_1);
    return;
  }
  return;
}
