// 功能：ECSDKHelper::transferOTACheckMode，把 OTA 检查模式枚举映射为对外值。
// 名称：transferOTACheckMode
// 地址：0x6316c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferOTACheckMode(ECSDKFrameWork::ECOTAUpdateCheckMode) */

undefined4 ECSDKHelper::transferOTACheckMode(int param_1)

{
  if (param_1 - 1U < 3) {
    return *(undefined4 *)(&DAT_00085334 + (param_1 - 1U) * 4);
  }
  return 0;
}
