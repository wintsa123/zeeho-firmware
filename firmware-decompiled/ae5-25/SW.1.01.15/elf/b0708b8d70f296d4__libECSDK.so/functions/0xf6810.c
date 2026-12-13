// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf6810
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::OTAManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::OTAManager>::createInstance(void)

{
  OTAManager *this;

  this = operator_new(0x278);
  OTAManager::OTAManager(this);
  sInstance = this;
  return;
}
