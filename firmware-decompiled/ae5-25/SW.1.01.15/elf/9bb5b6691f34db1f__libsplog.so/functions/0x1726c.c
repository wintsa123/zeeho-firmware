// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1726c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<splog::ILogService>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<splog::ILogService>::BpInterface(sp *param_1)

{
  splog::ILogService::ILogService((ILogService *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_0002e17c);
  *(undefined4 *)param_1 = 0x2e198;
  *(undefined4 *)(param_1 + 0x14) = 0x2e1f0;
  *(undefined4 *)(param_1 + 4) = 0x2e1c0;
  return param_1;
}
