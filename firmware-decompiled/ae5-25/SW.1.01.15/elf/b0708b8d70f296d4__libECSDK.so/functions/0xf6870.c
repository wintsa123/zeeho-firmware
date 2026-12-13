// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf6870
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::ECCustomManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::ECCustomManager>::createInstance(void)

{
  ECCustomManager *this;

  this = operator_new(0x150);
  ECCustomManager::ECCustomManager(this);
  sInstance = this;
  return;
}
