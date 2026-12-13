// 功能：构造 BpMemory 对象。
// 名称：BpMemory
// 地址：0x30e4c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemory::BpMemory(android::sp<android::IBinder> const&) */

BpMemory * __thiscall android::BpMemory::BpMemory(BpMemory *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  BpInterface<android::IMemory>::BpInterface
            ((BpInterface<android::IMemory> *)this,(sp *)&PTR_DAT_00047b50);
  *(undefined4 *)this = 0x47e2c;
  *(undefined4 *)(this + 0x20) = 0x47e7c;
  *(undefined4 *)(this + 4) = 0x47e4c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
