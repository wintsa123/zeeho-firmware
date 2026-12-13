// 功能：功能未能确认；可见对 Mutex::lock、alloc 的调用。
// 名称：allocate
// 地址：0x2f290
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::allocate(unsigned int, unsigned int) */

undefined4 __thiscall
android::SimpleBestFitAllocator::allocate(SimpleBestFitAllocator *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  SimpleBestFitAllocator *local_1c;
  uint uStack_18;

  local_1c = this;
  uStack_18 = param_2;
  Mutex::lock((Mutex *)this);
  uVar1 = alloc(this,param_1,param_2);
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return uVar1;
}
