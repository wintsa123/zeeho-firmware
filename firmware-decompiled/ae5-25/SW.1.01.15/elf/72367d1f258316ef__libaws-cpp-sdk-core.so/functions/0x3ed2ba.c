// 功能：凭证解析完成回调：用 param_3 取回 CredentialsProvider 包装器，把 aws_credentials* 包装为 shared_ptr<Credentials>，再调用用户注册的回调 (credentials, error_code)。
// 名称：s_onCredentialsResolved
// 地址：0x3ed2ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::s_onCredentialsResolved(aws_credentials*, int, void*) */

void Aws::Crt::Auth::CredentialsProvider::s_onCredentialsResolved
               (aws_credentials *param_1,int param_2,void *param_3)

{
  function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *pfVar1;
  int iVar2;
  aws_credentials *local_2c [2];
  Crt aCStack_24 [8];
  shared_ptr<Aws::Crt::Auth::Credentials> asStack_1c [8];
  function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *local_14;

  local_2c[0] = param_1;
  local_14 = param_3;
  iVar2 = std::
          __shared_ptr_access<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)((int)param_3 + 0x10));
  MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>
            (aCStack_24,*(aws_allocator **)(iVar2 + 0xc),local_2c);
  pfVar1 = local_14;
  std::shared_ptr<Aws::Crt::Auth::Credentials>::shared_ptr(asStack_1c,(shared_ptr *)aCStack_24);
  std::function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)>::operator()
            (pfVar1,asStack_1c,param_2);
  std::shared_ptr<Aws::Crt::Auth::Credentials>::~shared_ptr(asStack_1c);
  iVar2 = std::
          __shared_ptr_access<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(local_14 + 0x10));
  Delete<Aws::Crt::Auth::CredentialsProviderCallbackArgs>
            ((CredentialsProviderCallbackArgs *)local_14,*(aws_allocator **)(iVar2 + 0xc));
  std::shared_ptr<Aws::Crt::Auth::Credentials>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)aCStack_24);
  return;
}
