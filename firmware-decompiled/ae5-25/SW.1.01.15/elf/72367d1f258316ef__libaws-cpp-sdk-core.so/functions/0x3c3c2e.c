// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3c3c2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >::__uniq_ptr_impl(Aws::Internal::STSCredentialsClient*) */

__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
* __thiscall
std::
__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
::__uniq_ptr_impl(__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                  *this,STSCredentialsClient *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
  tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
            ((tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
