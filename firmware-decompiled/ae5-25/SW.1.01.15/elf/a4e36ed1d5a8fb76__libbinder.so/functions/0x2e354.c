// 功能：构造 BpServiceManager 对象。
// 名称：BpServiceManager
// 地址：0x2e354
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::BpServiceManager(android::sp<android::IBinder> const&) */

BpServiceManager * __thiscall
android::BpServiceManager::BpServiceManager(BpServiceManager *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  BpInterface<android::IServiceManager>::BpInterface
            ((BpInterface<android::IServiceManager> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
