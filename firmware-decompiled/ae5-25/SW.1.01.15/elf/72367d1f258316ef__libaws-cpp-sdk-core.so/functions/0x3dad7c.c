// 功能：取 __get_helper 模板中第 0 个元素（Aws::Auth::DefaultAuthSignerProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>，用于 unique_ptr 的底层访问。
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
