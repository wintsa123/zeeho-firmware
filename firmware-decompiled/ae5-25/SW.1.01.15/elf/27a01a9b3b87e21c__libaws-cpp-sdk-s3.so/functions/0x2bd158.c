// 功能：实现 max：处理相关业务逻辑；调用 time_point。
// 名称：max
// 地址：0x2bd158
// 组件：libaws-cpp-sdk-s3.so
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
