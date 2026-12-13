// 功能：构造 BpLogService 对象。
// 名称：BpLogService
// 地址：0x171f8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* BpLogService::BpLogService(android::sp<android::IBinder> const&) */

BpLogService * __thiscall BpLogService::BpLogService(BpLogService *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<splog::ILogService>::BpInterface
            ((BpInterface<splog::ILogService> *)this,(sp *)&PTR_DAT_0002e384);
  *(undefined4 *)this = 0x2e3bc;
  *(undefined4 *)(this + 0x14) = 0x2e414;
  *(undefined4 *)(this + 4) = 0x2e3e4;
  return this;
}
