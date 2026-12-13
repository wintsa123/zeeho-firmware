// 功能：ECSDKConfig：设置 LinkPhoneApp。
// 名称：setLinkPhoneApp
// 地址：0x5db48
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setLinkPhoneApp(unsigned int) */

void __thiscall ECSDKFrameWork::ECSDKConfig::setLinkPhoneApp(ECSDKConfig *this,uint param_1)

{
  char *local_30;
  undefined4 local_2c;
  char local_28 [20];

  local_2c = 10;
  builtin_strncpy(local_28,"fw_appType",0xb);
  local_30 = local_28;
  ECSDKConfigPrivate::setKeyValue(*(ECSDKConfigPrivate **)this,(string *)&local_30,param_1);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
