// 功能：实现 allocate：初始化、分配或创建对象并建立所需关联；调用 android::MemoryDealer::allocate、allocator、SimpleBestFitAllocator::allocate、android::RefBase::incStrong、heap，根据条件分支处理，返回处理结果。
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
