// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3af916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >&&) */

unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
operator=(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
          *this,unique_ptr *param_1)

{
  STSCredentialsClient *pSVar1;
  type *ptVar2;

  pSVar1 = (STSCredentialsClient *)
           release((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                    *)param_1);
  reset(this,pSVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                                *)param_1);
  forward<Aws::Deleter<Aws::Internal::STSCredentialsClient>>(ptVar2);
  get_deleter(this);
  return this;
}
