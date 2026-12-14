// 功能：取回 unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<...>> 的删除器对象。
// 名称：_M_deleter
// 地址：0x3c3bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
::_M_deleter(__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                     ((tuple *)this);
  return ptVar1;
}
