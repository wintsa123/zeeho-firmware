// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x3b9d2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::get_deleter() */

undefined4 __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
get_deleter(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
          ::_M_deleter((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                        *)this);
  return uVar1;
}
