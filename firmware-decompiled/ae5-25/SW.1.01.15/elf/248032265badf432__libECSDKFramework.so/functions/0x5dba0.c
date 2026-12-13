// 功能：ECSDKConfig：设置 UUID。
// 名称：setUUID
// 地址：0x5dba0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setUUID(std::__cxx11::string const&) */

void ECSDKFrameWork::ECSDKConfig::setUUID(string *param_1)

{
  char *local_30;
  undefined4 local_2c;
  char local_28 [20];

  local_2c = 9;
  builtin_strncpy(local_28,"auth_uuid",10);
  local_30 = local_28;
  setCommonConfig(param_1,(string *)&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
