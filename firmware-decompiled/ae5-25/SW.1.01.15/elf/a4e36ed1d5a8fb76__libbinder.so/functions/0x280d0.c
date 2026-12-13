// 功能：通过过程链接表转发对 android::SimpleBestFitAllocator::allocate 的调用。
// 名称：allocate
// 地址：0x280d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::SimpleBestFitAllocator::allocate(SimpleBestFitAllocator *this,uint param_1,uint param_2)

{
  allocate(this,param_1,param_2);
  return;
}
