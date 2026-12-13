// 功能：ECSDKConfig：设置 CommonConfig。
// 名称：setCommonConfig
// 地址：0x5dd04
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setCommonConfig(std::__cxx11::string const&, bool) */

void ECSDKFrameWork::ECSDKConfig::setCommonConfig(string *param_1,bool param_2)

{
  (*(code *)&LAB_0003d304)(*(undefined4 *)param_1,param_2);
  return;
}
