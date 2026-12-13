// 功能：处理第一组问候音的保存请求，按分支调用配置例程 0x8023b94。
// 名称：FUN_080404ec
// 地址：0x80404ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080404ec(int param_1)

{
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1fe0,"save SayhelloSoundSet1=%d",param_1);
    FUN_08023b94(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1fe7,"save SayhelloSoundSet1=%d",0xf);
    FUN_08023b94(0);
  }
  return;
}
