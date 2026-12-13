// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3031ca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>
   >::construct<Aws::S3::S3ExpressSigner, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::S3::S3ExpressSigner>&,
   Aws::S3::S3ExpressSigner*, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

void std::allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>>::
     construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
               (allocator *param_1,S3ExpressSigner *param_2,shared_ptr *param_3,shared_ptr *param_4,
               char **param_5,string *param_6,PayloadSigningPolicy *param_7,bool *param_8,
               AWSSigningAlgorithm *param_9)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  AWSSigningAlgorithm *pAVar7;

  psVar1 = forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>((type *)param_3);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_4);
  ppcVar3 = forward<char_const*>((type *)param_5);
  psVar4 = forward<std::__cxx11::string_const&>((type *)param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_7);
  pbVar6 = forward<bool&>((type *)param_8);
  pAVar7 = forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_9);
  __gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::
  construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((new_allocator<Aws::S3::S3ExpressSigner> *)param_1,param_2,psVar1,psVar2,ppcVar3,psVar4
             ,pPVar5,pbVar6,pAVar7);
  return;
}
