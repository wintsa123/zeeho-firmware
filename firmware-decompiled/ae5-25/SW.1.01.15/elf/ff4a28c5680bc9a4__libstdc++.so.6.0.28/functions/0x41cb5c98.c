// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：now
// 地址：0x41cb5c98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::chrono::_V2::system_clock::now() */

system_clock * __thiscall std::chrono::_V2::system_clock::now(system_clock *this)

{
  timespec local_18;

  clock_gettime(0,&local_18);
  *(longlong *)this = (longlong)local_18.tv_sec * 1000000000 + (longlong)local_18.tv_nsec;
  return this;
}
