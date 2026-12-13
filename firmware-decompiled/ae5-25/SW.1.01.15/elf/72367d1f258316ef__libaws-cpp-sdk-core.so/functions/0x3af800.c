// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3af800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >&&) */

unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
operator=(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
          *this,unique_ptr *param_1)

{
  SSOCredentialsClient *pSVar1;
  type *ptVar2;

  pSVar1 = (SSOCredentialsClient *)
           release((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                    *)param_1);
  reset(this,pSVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                                *)param_1);
  forward<Aws::Deleter<Aws::Internal::SSOCredentialsClient>>(ptVar2);
  get_deleter(this);
  return this;
}
