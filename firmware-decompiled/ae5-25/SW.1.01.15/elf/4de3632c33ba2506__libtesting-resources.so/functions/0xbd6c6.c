// 功能：构造 Timer 对象。
// 名称：Timer
// 地址：0xbd6c6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Timer::Timer() */

Timer * __thiscall testing::internal::Timer::Timer(Timer *this)

{
  std::chrono::_V2::steady_clock::now();
  return this;
}
