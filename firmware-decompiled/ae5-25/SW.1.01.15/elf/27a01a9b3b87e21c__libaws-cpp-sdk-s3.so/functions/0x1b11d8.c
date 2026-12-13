// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
// 地址：0x1b11d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::
_Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
          (_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> *this,
          duration *param_1)

{
  _Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>(this,param_1);
  return;
}
