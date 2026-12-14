// 功能：返回 unique_ptr 的底层 __uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider, Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>> 中保存的删除器 Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> 的引用。
// 名称：_M_deleter
// 地址：0x3c9972
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::_M_deleter(__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                     ((tuple *)this);
  return ptVar1;
}
