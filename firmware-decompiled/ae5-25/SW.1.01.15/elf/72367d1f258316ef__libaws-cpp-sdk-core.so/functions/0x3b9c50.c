// 功能：功能未能确认；可见对 _M_ptr、get_deleter 的调用。
// 名称：reset
// 地址：0x3b9c50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::reset(Aws::Internal::SSOCredentialsClient*)
    */

void __thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
reset(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
      *this,SSOCredentialsClient *param_1)

{
  SSOCredentialsClient **ppSVar1;
  Deleter<Aws::Internal::SSOCredentialsClient> *this_00;
  type *ptVar2;
  SSOCredentialsClient *local_18;
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppSVar1 = (SSOCredentialsClient **)
            __uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                      *)this);
  swap<Aws::Internal::SSOCredentialsClient*>(ppSVar1,&local_18);
  if (local_18 != (SSOCredentialsClient *)0x0) {
    this_00 = (Deleter<Aws::Internal::SSOCredentialsClient> *)get_deleter(local_14);
    ptVar2 = move<Aws::Internal::SSOCredentialsClient*&>(&local_18);
    Aws::Deleter<Aws::Internal::SSOCredentialsClient>::operator()
              (this_00,*(SSOCredentialsClient **)ptVar2);
  }
  return;
}
