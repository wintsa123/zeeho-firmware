// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf68cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::WifiManager>::createInstance(void)

{
  WifiManager *this;

  this = operator_new(0x34);
  WifiManager::WifiManager(this);
  sInstance = this;
  return;
}
