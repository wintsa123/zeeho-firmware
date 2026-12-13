// 功能：构造 BpServiceManager 对象。
// 名称：BpServiceManager
// 地址：0x2e300
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::BpServiceManager(android::sp<android::IBinder> const&) */

BpServiceManager * __thiscall
android::BpServiceManager::BpServiceManager(BpServiceManager *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  BpInterface<android::IServiceManager>::BpInterface
            ((BpInterface<android::IServiceManager> *)this,(sp *)&PTR_DAT_000455ac);
  *(undefined4 *)this = 0x455e4;
  *(undefined4 *)(this + 0x14) = 0x45640;
  *(undefined4 *)(this + 4) = 0x45610;
  return this;
}
