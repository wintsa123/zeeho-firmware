// 功能：ECSDKConfig：设置 CommonConfig。
// 名称：setCommonConfig
// 地址：0x5dcfc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setCommonConfig(std::__cxx11::string const&, unsigned int) */

void ECSDKFrameWork::ECSDKConfig::setCommonConfig(string *param_1,uint param_2)

{
  uint in_r2;

  ECSDKConfigPrivate::setKeyValue(*(ECSDKConfigPrivate **)param_1,(string *)param_2,in_r2);
  return;
}
