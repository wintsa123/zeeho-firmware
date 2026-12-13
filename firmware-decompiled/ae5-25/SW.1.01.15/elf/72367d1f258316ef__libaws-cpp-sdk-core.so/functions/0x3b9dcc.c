// 功能：功能未能确认；可见对 _M_ptr、get_deleter 的调用。
// 名称：reset
// 地址：0x3b9dcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::reset(Aws::Internal::STSCredentialsClient*)
    */

void __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
reset(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
      *this,STSCredentialsClient *param_1)

{
  STSCredentialsClient **ppSVar1;
  Deleter<Aws::Internal::STSCredentialsClient> *this_00;
  type *ptVar2;
  STSCredentialsClient *local_18;
  unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppSVar1 = (STSCredentialsClient **)
            __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                      *)this);
  swap<Aws::Internal::STSCredentialsClient*>(ppSVar1,&local_18);
  if (local_18 != (STSCredentialsClient *)0x0) {
    this_00 = (Deleter<Aws::Internal::STSCredentialsClient> *)get_deleter(local_14);
    ptVar2 = move<Aws::Internal::STSCredentialsClient*&>(&local_18);
    Aws::Deleter<Aws::Internal::STSCredentialsClient>::operator()
              (this_00,*(STSCredentialsClient **)ptVar2);
  }
  return;
}
