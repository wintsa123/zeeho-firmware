// 功能：把 aws_credentials_provider* 包装为 shared_ptr<ICredentialsProvider>：指针非空时 MakeShared<CredentialsProvider> 并 static_pointer_cast 到接口，空时返回空 shared_ptr。
// 名称：FUN_003ed3f8
// 地址：0x3ed3f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

shared_ptr *
FUN_003ed3f8(shared_ptr *param_1,aws_credentials_provider *param_2,aws_allocator *param_3)

{
  aws_allocator *local_1c;
  aws_credentials_provider *local_18;
  shared_ptr *local_14;
  Crt aCStack_10 [8];

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  if (param_2 == (aws_credentials_provider *)0x0) {
    std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr
              ((_func_decltype_nullptr *)param_1);
  }
  else {
    Aws::Crt::
    MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
              (aCStack_10,param_3,&local_18,&local_1c);
    std::
    static_pointer_cast<Aws::Crt::Auth::ICredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
              (local_14);
    std::shared_ptr<Aws::Crt::Auth::CredentialsProvider>::~shared_ptr
              ((shared_ptr<Aws::Crt::Auth::CredentialsProvider> *)aCStack_10);
  }
  return local_14;
}
