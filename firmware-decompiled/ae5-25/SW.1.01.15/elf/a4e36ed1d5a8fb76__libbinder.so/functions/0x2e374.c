// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2e374
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IServiceManager>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<android::IServiceManager>::BpInterface(sp *param_1)

{
  IServiceManager::IServiceManager((IServiceManager *)param_1);
  BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00045398);
  *(undefined4 *)param_1 = 0x453b4;
  *(undefined4 *)(param_1 + 0x14) = 0x45410;
  *(undefined4 *)(param_1 + 4) = 0x453e0;
  return param_1;
}
