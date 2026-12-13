// 功能：构造 Allocation 对象。
// 名称：Allocation
// 地址：0x2f014
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Allocation::Allocation(android::sp<android::MemoryDealer> const&,
   android::sp<android::IMemoryHeap> const&, int, unsigned int) */

Allocation * __thiscall
android::Allocation::Allocation(Allocation *this,sp *param_1,sp *param_2,int param_3,uint param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;

  MemoryBase::MemoryBase((MemoryBase *)this,param_1 + 4,param_3,param_4);
  iVar3 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  pvVar1 = *(void **)param_2;
  *(int *)this = iVar3;
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  *(void **)(this + 0x1c) = pvVar1;
  *(undefined4 *)(this + 4) = uVar2;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  return this;
}
