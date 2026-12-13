// 功能：构造 time_point 对象。
// 名称：time_point
// 地址：0x3415d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::time_point() */

time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
* __thiscall
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::time_point(time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
             *this)

{
  duration<long_long,std::ratio<1ll,1000000000ll>>::zero
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this);
  return this;
}
