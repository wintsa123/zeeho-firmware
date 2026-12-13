// 功能：析构 BpServiceManager 对象。
// 名称：~BpServiceManager
// 地址：0x2e61e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpServiceManager::~BpServiceManager() */

void __thiscall android::BpServiceManager::~BpServiceManager(BpServiceManager *this)

{
  ~BpServiceManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
