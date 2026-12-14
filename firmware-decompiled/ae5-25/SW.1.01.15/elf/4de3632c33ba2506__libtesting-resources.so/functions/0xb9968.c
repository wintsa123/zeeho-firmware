// 功能：将 time_t 转换为 system_clock 的 time_point。
// 名称：from_time_t
// 地址：0xb9968
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::chrono::_V2::system_clock::from_time_t(long) */

time_point * __thiscall std::chrono::_V2::system_clock::from_time_t(system_clock *this,long param_1)

{
  long local_20;
  system_clock *local_1c;
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
  atStack_18 [8];
  duration<long_long,std::ratio<1ll,1ll>> adStack_10 [8];

  local_20 = param_1;
  local_1c = this;
  duration<long_long,std::ratio<1ll,1ll>>::duration<long,void>(adStack_10,&local_20);
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>::
  time_point(atStack_18,(duration *)adStack_10);
  time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
            ((time_point *)local_1c);
  return (time_point *)local_1c;
}
