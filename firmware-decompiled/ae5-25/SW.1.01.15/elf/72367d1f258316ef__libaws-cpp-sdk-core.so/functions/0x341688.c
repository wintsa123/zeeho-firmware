// 功能：std::chrono::operator<=(time_point, time_point)：借助 operator> 取反判断左值是否小于等于右值。
// 名称：operator<=
// 地址：0x341688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&,
   std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

bool std::chrono::operator<=(time_point_conflict *param_1,time_point_conflict *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_2,param_1);
  return !bVar1;
}
