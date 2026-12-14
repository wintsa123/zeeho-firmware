// 功能：保存车辆设置 AntithftSoundSet，记录请求值并调用 0x80229b4 处理配置。
// 名称：FUN_080406f8
// 地址：0x80406f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080406f8(int param_1)

{
  if ((param_1 - 1U & 0xff) < 4) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2050,"save AntithftSoundSet=%d",param_1);
    FUN_080229b4(param_1);
    return;
  }
  return;
}
