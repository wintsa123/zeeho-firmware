// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0x135a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::NetworkOTA>::createInstance(void)

{
  NetworkOTA *this;

  this = operator_new(0x38);
  NetworkOTA::NetworkOTA(this);
  sInstance = this;
  return;
}
