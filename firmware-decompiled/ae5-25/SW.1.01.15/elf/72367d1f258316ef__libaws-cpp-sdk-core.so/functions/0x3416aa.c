// 功能：功能未能确认。
// 名称：operator>=
// 地址：0x3416aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&,
   std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

bool std::chrono::operator>=(time_point_conflict *param_1,time_point_conflict *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_1,param_2);
  return !bVar1;
}
