// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
// 地址：0x3dad7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Auth::DefaultAuthSignerProvider* const& std::__get_helper<0u,
   Aws::Auth::DefaultAuthSignerProvider*, Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>
   >(std::_Tuple_impl<0u, Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> > const&) */

DefaultAuthSignerProvider **
std::
__get_helper<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          (_Tuple_impl *param_1)

{
  DefaultAuthSignerProvider **ppDVar1;

  ppDVar1 = (DefaultAuthSignerProvider **)
            _Tuple_impl<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
            ::_M_head(param_1);
  return ppDVar1;
}
