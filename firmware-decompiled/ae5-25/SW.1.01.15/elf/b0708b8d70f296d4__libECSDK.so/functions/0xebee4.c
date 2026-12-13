// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xebee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance(void)

{
  ECSDKImp *this;

  this = operator_new(100);
  ECSDKImp::ECSDKImp(this);
  sInstance = this;
  return;
}
