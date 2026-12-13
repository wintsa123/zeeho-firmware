// 功能：处理超时自动关机的保存请求，按分支调用配置例程 0x80230e0、0x80231d0。
// 名称：FUN_080405e0
// 地址：0x80405e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080405e0(int param_1)

{
  if ((param_1 - 1U & 0xff) < 0xc) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x201d,"save TOAutoSdSet=%d",param_1);
    FUN_080230e0(param_1,1);
  }
  else if (param_1 == 0xf) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2024,"save TOAutoSdSetEn=%d",0xf);
    FUN_080231d0(0);
  }
  return;
}
