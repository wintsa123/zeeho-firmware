// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
// 地址：0x3fceca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>
   >::tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>, true>() */

tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
* __thiscall
std::
tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::
tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
          (tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
           *this)

{
  _Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::_Tuple_impl((_Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                 *)this);
  return this;
}
