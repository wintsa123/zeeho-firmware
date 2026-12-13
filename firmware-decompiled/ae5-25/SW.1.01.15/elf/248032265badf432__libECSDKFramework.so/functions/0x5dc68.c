// 功能：ECSDKConfig：设置 WorkSpace。
// 名称：setWorkSpace
// 地址：0x5dc68
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setWorkSpace(std::__cxx11::string const&) */

void ECSDKFrameWork::ECSDKConfig::setWorkSpace(string *param_1)

{
  char *local_30;
  undefined4 local_2c;
  char local_28 [20];

  local_2c = 0xd;
  builtin_strncpy(local_28,"opt_workspace",0xe);
  local_30 = local_28;
  setCommonConfig(param_1,(string *)&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
