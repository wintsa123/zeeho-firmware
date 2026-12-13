// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x30ed0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IMemory>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<android::IMemory>::BpInterface(sp *param_1)

{
  IMemory::IMemory((IMemory *)param_1);
  BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00047194);
  *(undefined4 *)param_1 = 0x471b0;
  *(undefined4 *)(param_1 + 0x14) = 0x47200;
  *(undefined4 *)(param_1 + 4) = 0x471d0;
  return param_1;
}
