// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：transferTransportType
// 地址：0x62ea0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferTransportType(CarbitECSDK::ECTransportType) */

undefined4 ECSDKHelper::transferTransportType(uint param_1)

{
  if (param_1 < 9) {
    return *(undefined4 *)(&DAT_000852f0 + param_1 * 4);
  }
  return 8;
}
