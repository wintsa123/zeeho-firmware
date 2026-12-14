// 功能：处理车辆配置变更，记录 ChrgnPwrSet 的保存值。
// 名称：FUN_080405a4
// 地址：0x80405a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080405a4(int param_1)

{
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2004,"save ChrgnPwrSet=%d",param_1);
    FUN_08023900(param_1);
    return;
  }
  return;
}
