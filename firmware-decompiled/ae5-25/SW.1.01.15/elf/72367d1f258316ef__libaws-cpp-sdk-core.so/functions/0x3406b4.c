// 功能：DateTime::operator+：复制自身 time_point，把毫秒 duration 转为纳秒加到时间点上，再用新时间点构造并返回 DateTime。
// 名称：operator+
// 地址：0x3406b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > const&) const */

DateTime * __thiscall Aws::Utils::DateTime::operator+(DateTime *this,duration *param_1)

{
  duration *in_r2;
  undefined4 local_18;
  undefined4 uStack_14;
  duration<long_long,std::ratio<1ll,1000000000ll>> adStack_10 [8];

  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)(param_1 + 4);
  std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::
  duration<long_long,std::ratio<1ll,1000ll>,void>(adStack_10,in_r2);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::operator+=((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)&local_18,adStack_10);
  DateTime(this,(time_point_conflict *)&local_18);
  return this;
}
