// 功能：构造 Allocation 对象。
// 名称：Allocation
// 地址：0x2f060
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Allocation::Allocation(android::sp<android::MemoryDealer> const&,
   android::sp<android::IMemoryHeap> const&, int, unsigned int) */

Allocation * __thiscall
android::Allocation::Allocation(Allocation *this,sp *param_1,sp *param_2,int param_3,uint param_4)

{
  void *pvVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x20));
  MemoryBase::MemoryBase((MemoryBase *)this,(sp *)&PTR_DAT_00045f34,(int)param_2,param_3);
  pvVar1 = *(void **)param_1;
  *(void **)(this + 0x1c) = pvVar1;
  *(undefined4 *)this = 0x45f8c;
  *(undefined4 *)(this + 0x20) = 0x46014;
  *(undefined4 *)(this + 4) = 0x45fb4;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  return this;
}
