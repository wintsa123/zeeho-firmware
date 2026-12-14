// 功能：实现 operator-：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE、time_since_epoch，返回处理结果。
// 名称：operator-
// 地址：0x2b71a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::common_type<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >::type
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::steady_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&,
   std::chrono::time_point<std::chrono::_V2::steady_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

time_point * std::chrono::operator-(time_point *param_1,time_point *param_2)

{
  duration adStack_18 [8];
  duration adStack_10 [8];

  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  operator-((chrono *)param_1,adStack_18,adStack_10);
  return param_1;
}
