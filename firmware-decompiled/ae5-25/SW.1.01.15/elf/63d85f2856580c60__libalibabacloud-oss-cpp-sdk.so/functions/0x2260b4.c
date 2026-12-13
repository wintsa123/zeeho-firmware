// 功能：构造 time_point 对象。
// 名称：time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>
// 地址：0x2260b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::time_point<std::chrono::duration<long long, std::ratio<1ll,
   1000ll> >, void>(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000ll> > > const&) */

time_point_conflict *
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>
          (time_point_conflict *param_1)

{
  duration adStack_18 [12];

  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
  ::time_since_epoch();
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,std::ratio<1ll,1000ll>,void>
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1,adStack_18);
  return param_1;
}
