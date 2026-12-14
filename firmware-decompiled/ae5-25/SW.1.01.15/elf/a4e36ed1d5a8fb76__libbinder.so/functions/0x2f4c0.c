// 功能：实现 dump：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump、Mutex::lock、dump_l、Mutex::Autolock::~Autolock，返回处理结果。
// 名称：dump
// 地址：0x2f4c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::dump(char const*) const */

void __thiscall android::SimpleBestFitAllocator::dump(SimpleBestFitAllocator *this,char *param_1)

{
  SimpleBestFitAllocator *local_14;

  local_14 = this;
  Mutex::lock((Mutex *)this);
  dump_l(this,param_1);
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
