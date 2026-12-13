// 功能：构造 MemoryDealer 对象。
// 名称：MemoryDealer
// 地址：0x2f7fc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::MemoryDealer(unsigned int, char const*, unsigned int) */

MemoryDealer * __thiscall
android::MemoryDealer::MemoryDealer(MemoryDealer *this,uint param_1,char *param_2,uint param_3)

{
  MemoryHeapBase *this_00;
  SimpleBestFitAllocator *this_01;

  android::RefBase::RefBase((RefBase *)this);
  *(undefined ***)this = &PTR__MemoryDealer_00046034;
  this_00 = operator_new(0x38);
  MemoryHeapBase::MemoryHeapBase(this_00,param_1,param_3,param_2);
  sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>
            ((sp<android::IMemoryHeap> *)(this + 8),this_00);
  this_01 = operator_new(0x24);
  SimpleBestFitAllocator::SimpleBestFitAllocator(this_01,param_1);
  *(SimpleBestFitAllocator **)(this + 0xc) = this_01;
  return this;
}
