// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x3130c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IMemoryHeap>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<android::IMemoryHeap>::BpInterface(sp *param_1)

{
  IMemoryHeap::IMemoryHeap((IMemoryHeap *)param_1);
  BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00046ff8);
  *(undefined4 *)param_1 = 0x47014;
  *(undefined4 *)(param_1 + 0x14) = 0x47074;
  *(undefined4 *)(param_1 + 4) = 0x47044;
  return param_1;
}
