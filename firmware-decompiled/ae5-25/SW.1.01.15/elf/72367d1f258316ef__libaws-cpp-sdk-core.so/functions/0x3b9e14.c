// 功能：功能未能确认；可见对 get、_M_ptr 的调用。
// 名称：release
// 地址：0x3b9e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::release() */

undefined4 __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
release(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
        *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           ::_M_ptr((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
