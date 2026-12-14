// 功能：分配并构造 V4 认证签名器，转发凭据提供器、服务名、区域、载荷签名策略、bool 标志与签名算法参数。
// 名称：MakeShared<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3b0190
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthV4Signer> Aws::MakeShared<Aws::Client::AWSAuthV4Signer,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(char const*, std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*&&, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&, Aws::Auth::AWSSigningAlgorithm&&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (Aws *this,char *param_1,shared_ptr *param_2,char **param_3,string *param_4,
          PayloadSigningPolicy *param_5,bool *param_6,AWSSigningAlgorithm *param_7)

{
  shared_ptr *psVar1;
  string *psVar2;
  string *psVar3;
  bool *pbVar4;
  bool *pbVar5;
  allocator<Aws::Client::AWSAuthV4Signer> aaStack_24 [8];

  std::allocator<Aws::Client::AWSAuthV4Signer>::allocator(aaStack_24);
  psVar1 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_2);
  psVar2 = (string *)std::forward<char_const*>((type *)param_3);
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  pbVar4 = (bool *)std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>
                             ((type *)param_5);
  pbVar5 = std::forward<bool&>((type *)param_6);
  std::forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_7);
  std::
  allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((allocator *)this,(shared_ptr *)aaStack_24,(char **)psVar1,psVar2,psVar3,pbVar4,pbVar5)
  ;
  std::allocator<Aws::Client::AWSAuthV4Signer>::~allocator(aaStack_24);
  return this;
}
