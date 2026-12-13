// 功能：通过过程链接表转发对 testing::internal::Timer::Timer 的调用。
// 名称：Timer
// 地址：0x99164
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Timer::Timer(Timer *this)

{
  Timer(this);
  return;
}
