// 功能：功能未能确认；可见对 max、time_point 的调用。
// 名称：max
// 地址：0x3324c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::max() */

time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
* __thiscall
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::max(time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
      *this)

{
  duration<long_long,std::ratio<1ll,1000000000ll>> adStack_10 [8];

  duration<long_long,std::ratio<1ll,1000000000ll>>::max(adStack_10);
  time_point(this,adStack_10);
  return this;
}
