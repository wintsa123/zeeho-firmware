// 功能：实现 deallocate：处理相关业务逻辑；调用 android::SimpleBestFitAllocator::deallocate、Mutex::lock、dealloc、Mutex::Autolock::~Autolock，根据条件分支处理，返回处理结果。
// 名称：deallocate
// 地址：0x2f332
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::deallocate(unsigned int) */

undefined4 __thiscall
android::SimpleBestFitAllocator::deallocate(SimpleBestFitAllocator *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  SimpleBestFitAllocator *local_14;

  local_14 = this;
  Mutex::lock((Mutex *)this);
  iVar1 = dealloc(this,param_1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return uVar2;
}
