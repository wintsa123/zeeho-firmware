// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3b9e52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::get() const */

undefined4 __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
get(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
    *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                    *)this);
  return uVar1;
}
