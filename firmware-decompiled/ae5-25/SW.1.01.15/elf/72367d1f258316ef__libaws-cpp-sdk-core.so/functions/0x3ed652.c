// 功能：创建凭证提供器链：把 config.providers 中的 shared_ptr 逐个转成 aws_credentials_provider* 并放入临时 vector，填写 options 后调用 aws_credentials_provider_new_chain。
// 名称：CreateCredentialsProviderChain
// 地址：0x3ed652
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderChain(Aws::Crt::Auth::CredentialsProviderChainConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderChain
          (CredentialsProvider *this,CredentialsProviderChainConfig *param_1,aws_allocator *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
  avStack_20 [20];

  std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::vector
            (avStack_20);
  uVar1 = std::
          vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
          ::size((vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
                  *)param_1);
  std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::reserve
            (avStack_20,uVar1);
  uVar2 = std::
          vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
          ::begin((vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
                   *)param_1);
  uVar3 = std::
          vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
          ::end((vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
                 *)param_1);
  FUN_003ede70(uVar2,uVar3,avStack_20);
  memset(auStack_30,0,0x10);
  local_28 = std::
             vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
             data(avStack_20);
  local_24 = std::
             vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
             ::size((vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
                     *)param_1);
  uVar2 = aws_credentials_provider_new_chain(param_2,auStack_30);
  FUN_003ed3f8(this,uVar2,param_2);
  std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::~vector
            (avStack_20);
  return this;
}
