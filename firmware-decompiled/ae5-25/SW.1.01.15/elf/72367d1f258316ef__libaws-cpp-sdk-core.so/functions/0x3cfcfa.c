// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>
// 地址：0x3cfcfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>
   >::tuple<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, true>() */

tuple<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>> *
__thiscall
std::tuple<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::
tuple<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>
          (tuple<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
           *this)

{
  _Tuple_impl<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
  ::_Tuple_impl((_Tuple_impl<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                 *)this);
  return this;
}
