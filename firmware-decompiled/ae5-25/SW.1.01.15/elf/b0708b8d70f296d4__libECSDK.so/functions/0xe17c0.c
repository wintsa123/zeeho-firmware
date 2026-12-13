// 功能：通过过程链接表转发对 CarbitECSDK::StatisticsManager::getInstance 的调用。
// 名称：getInstance
// 地址：0xe17c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::StatisticsManager::getInstance(void)

{
  getInstance();
  return;
}
