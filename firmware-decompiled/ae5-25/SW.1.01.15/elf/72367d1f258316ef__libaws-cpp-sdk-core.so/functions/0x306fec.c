// 功能：通过过程链接表转发对 std::chrono::__duration_cast_impl::__cast 的调用。
// 名称：__cast<long_long,std::ratio<1ll,1ll>>
// 地址：0x306fec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::chrono::
     __duration_cast_impl<std::chrono::duration<double,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
     ::__cast<long_long,std::ratio<1ll,1ll>>(duration *param_1)

{
  __cast<long_long,std::ratio<1ll,1ll>>(param_1);
  return;
}
