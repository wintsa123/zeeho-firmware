// 功能：通过过程链接表转发对 std::chrono::time_point_cast 的调用。
// 名称：time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
// 地址：0x95ecc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::chrono::
     time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
               (time_point *param_1)

{
  time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
            (param_1);
  return;
}
