// 功能：ECSDKHelper::transferBtnEventType，把按钮事件类型枚举映射为对外值。
// 名称：transferBtnEventType
// 地址：0x62eb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferBtnEventType(ECSDKFrameWork::ECBtnEventType) */

undefined4 ECSDKHelper::transferBtnEventType(uint param_1)

{
  if (param_1 < 5) {
    return *(undefined4 *)(&DAT_00085314 + param_1 * 4);
  }
  return 5;
}
