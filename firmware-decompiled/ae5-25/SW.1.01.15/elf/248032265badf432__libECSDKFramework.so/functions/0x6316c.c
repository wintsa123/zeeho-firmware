// 功能：功能未能确认。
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
