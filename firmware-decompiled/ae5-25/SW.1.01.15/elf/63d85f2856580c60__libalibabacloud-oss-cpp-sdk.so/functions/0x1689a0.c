// 功能：通过过程链接表转发对 std::chrono::time_point::time_point 的调用。
// 名称：time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>
// 地址：0x1689a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::chrono::
     time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
     ::time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>
               (time_point_conflict *param_1)

{
  time_point<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,void>(param_1);
  return;
}
