// 功能：功能未能确认；可见对 allocator、Mutex::lock 的调用。
// 名称：dump
// 地址：0x2f4ea
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::dump(char const*) const */

void android::MemoryDealer::dump(char *param_1)

{
  Mutex *this;
  char *in_r1;
  Mutex *apMStack_14 [2];

  this = (Mutex *)allocator((MemoryDealer *)param_1);
  apMStack_14[0] = this;
  Mutex::lock(this);
  SimpleBestFitAllocator::dump_l((SimpleBestFitAllocator *)this,in_r1);
  Mutex::Autolock::~Autolock((Autolock *)apMStack_14);
  return;
}
