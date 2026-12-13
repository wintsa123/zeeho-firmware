// 功能：析构 StatisticsTool 对象。
// 名称：~StatisticsTool
// 地址：0x193db4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsTool::~StatisticsTool() */

StatisticsTool * __thiscall CarbitECSDK::StatisticsTool::~StatisticsTool(StatisticsTool *this)

{
  StatisticsManager *pSVar1;

  if (*(int *)this == 0) {
    pSVar1 = (StatisticsManager *)StatisticsManager::getInstance();
    StatisticsManager::add(pSVar1,(string *)(this + 4),0);
  }
  else {
    pSVar1 = (StatisticsManager *)StatisticsManager::getInstance();
    StatisticsManager::add(pSVar1,(string *)(this + 4),**(int **)this);
  }
  if (*(StatisticsTool **)(this + 4) != this + 0xc) {
    operator_delete(*(StatisticsTool **)(this + 4));
  }
  return this;
}
