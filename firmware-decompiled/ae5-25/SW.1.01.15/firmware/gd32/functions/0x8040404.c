// 功能：保存车辆设置 AutCntDwnOffSet，记录请求值并调用 0x80220f4 处理配置。
// 名称：FUN_08040404
// 地址：0x8040404
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040404(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1f55,"save AutCntDwnOffSet=%d",param_1);
  if ((param_1 - 2U & 0xff) < 0xb3) {
    FUN_080220f4(param_1);
  }
  else if (param_1 == 0xff) {
    FUN_08022dc0(0);
    return;
  }
  FUN_08022dc0(1);
  return;
}
