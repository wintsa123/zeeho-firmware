// 功能：StatisticsTool：读取 Ret。
// 名称：getRet
// 地址：0x193bd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsTool::getRet() */

StatisticsTool * __thiscall CarbitECSDK::StatisticsTool::getRet(StatisticsTool *this)

{
  StatisticsManager::getInstance();
  StatisticsManager::getRet((string *)this);
  return this;
}
