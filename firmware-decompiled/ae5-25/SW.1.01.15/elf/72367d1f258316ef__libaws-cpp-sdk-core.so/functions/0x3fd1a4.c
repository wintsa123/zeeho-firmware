// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3fd1a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
* __thiscall
std::
_Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::_Tuple_impl(_Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
              *this)

{
  _Tuple_impl<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>> *)this)
  ;
  _Head_base<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,false>::_Head_base
            ((_Head_base<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,false> *)this);
  return this;
}
