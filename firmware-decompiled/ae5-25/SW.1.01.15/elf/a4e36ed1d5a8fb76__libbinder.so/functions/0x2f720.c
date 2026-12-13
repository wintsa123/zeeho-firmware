// 功能：功能未能确认；可见对 allocator、SimpleBestFitAllocator::allocate 的调用。
// 名称：allocate
// 地址：0x2f720
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::allocate(unsigned int) */

uint android::MemoryDealer::allocate(uint param_1)

{
  SimpleBestFitAllocator *this;
  int iVar1;
  sp *psVar2;
  Allocation *this_00;
  MemoryDealer *in_r1;
  uint in_r2;
  int *piVar3;
  sp local_24 [8];

  *(undefined4 *)param_1 = 0;
  this = (SimpleBestFitAllocator *)allocator(in_r1);
  iVar1 = SimpleBestFitAllocator::allocate(this,in_r2,0);
  if (-1 < iVar1) {
    android::RefBase::incStrong(in_r1);
    psVar2 = (sp *)heap(in_r1);
    this_00 = operator_new(0x28);
    Allocation::Allocation(this_00,local_24,psVar2,iVar1,in_r2);
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    piVar3 = *(int **)param_1;
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    *(Allocation **)param_1 = this_00;
    sp<android::MemoryDealer>::~sp((sp<android::MemoryDealer> *)local_24);
  }
  return param_1;
}
