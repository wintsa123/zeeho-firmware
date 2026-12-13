// 功能：析构 BpServiceManager 对象。
// 名称：~BpServiceManager
// 地址：0x2e610
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e5ba) */
/* WARNING: Removing unreachable block (ram,0x0002e5b4) */
/* WARNING: Removing unreachable block (ram,0x0002e5c4) */
/* android::BpServiceManager::~BpServiceManager() */

BpServiceManager * __thiscall android::BpServiceManager::~BpServiceManager(BpServiceManager *this)

{
  *(undefined4 *)this = 0x455e4;
  *(undefined4 *)(this + 0x14) = 0x45640;
  *(undefined4 *)(this + 4) = 0x45610;
  BpInterface<android::IServiceManager>::~BpInterface((BpInterface<android::IServiceManager> *)this)
  ;
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
