// 功能：析构 MultiProcessNotifyDistributionManager 对象。
// 名称：~MultiProcessNotifyDistributionManager
// 地址：0x241ec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager() */

MultiProcessNotifyDistributionManager * __thiscall
accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager
          (MultiProcessNotifyDistributionManager *this)

{
  ~MultiProcessNotifyDistributionManager(this);
  operator_delete(this,0x4c);
  return this;
}
