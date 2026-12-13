// 功能：构造 ECSDKConfig 对象。
// 名称：ECSDKConfig
// 地址：0x5db14
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::ECSDKConfig() */

ECSDKConfig * __thiscall ECSDKFrameWork::ECSDKConfig::ECSDKConfig(ECSDKConfig *this)

{
  ECSDKConfigPrivate *this_00;

  this_00 = operator_new(0x38);
  ECSDKConfigPrivate::ECSDKConfigPrivate(this_00);
  *(ECSDKConfigPrivate **)this = this_00;
  return this;
}
