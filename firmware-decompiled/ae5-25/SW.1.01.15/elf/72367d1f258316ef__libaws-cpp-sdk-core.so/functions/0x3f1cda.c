// 功能：设置凭证提供器：从 shared_ptr<ICredentialsProvider> 取底层 aws_credentials_provider* 并存入签名配置。
// 名称：SetCredentialsProvider
// 地址：0x3f1cda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetCredentialsProvider(std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>
   const&) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetCredentialsProvider(AwsSigningConfig *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::operator=
            ((shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *)(this + 8),param_1);
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 8));
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  *(undefined4 *)(this + 0xb8) = uVar2;
  return;
}
