// 功能：实现 deallocate：处理相关业务逻辑；调用 android::MemoryDealer::deallocate、allocator、Mutex::lock、SimpleBestFitAllocator::dealloc、Mutex::Autolock::~Autolock，根据条件分支处理，返回处理结果。
// 名称：deallocate
// 地址：0x2f36a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::deallocate(unsigned int) */

undefined4 __thiscall android::MemoryDealer::deallocate(MemoryDealer *this,uint param_1)

{
  int iVar1;
  Mutex *this_00;
  undefined4 uVar2;
  Mutex *apMStack_14 [2];

  this_00 = (Mutex *)allocator(this);
  apMStack_14[0] = this_00;
  Mutex::lock(this_00);
  iVar1 = SimpleBestFitAllocator::dealloc((SimpleBestFitAllocator *)this_00,param_1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
  }
  Mutex::Autolock::~Autolock((Autolock *)apMStack_14);
  return uVar2;
}
