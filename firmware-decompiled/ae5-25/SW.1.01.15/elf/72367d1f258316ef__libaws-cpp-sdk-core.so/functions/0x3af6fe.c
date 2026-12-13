// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3af6fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::~unique_ptr() */

unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
~unique_ptr(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
            *this)

{
  SSOCredentialsClient **ppSVar1;
  Deleter<Aws::Internal::SSOCredentialsClient> *this_00;
  type *ptVar2;

  ppSVar1 = (SSOCredentialsClient **)
            __uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                      *)this);
  if (*ppSVar1 != (SSOCredentialsClient *)0x0) {
    this_00 = (Deleter<Aws::Internal::SSOCredentialsClient> *)get_deleter(this);
    ptVar2 = move<Aws::Internal::SSOCredentialsClient*&>(ppSVar1);
    Aws::Deleter<Aws::Internal::SSOCredentialsClient>::operator()
              (this_00,*(SSOCredentialsClient **)ptVar2);
  }
  *ppSVar1 = (SSOCredentialsClient *)0x0;
  return this;
}
