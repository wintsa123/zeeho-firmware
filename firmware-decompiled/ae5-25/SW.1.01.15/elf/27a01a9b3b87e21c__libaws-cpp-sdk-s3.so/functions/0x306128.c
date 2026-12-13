// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x306128
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::construct<Aws::S3::S3ExpressSigner,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(Aws::S3::S3ExpressSigner*,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::
construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (new_allocator<Aws::S3::S3ExpressSigner> *this,S3ExpressSigner *param_1,
          shared_ptr *param_2,shared_ptr *param_3,char **param_4,string *param_5,
          PayloadSigningPolicy *param_6,bool *param_7,AWSSigningAlgorithm *param_8)

{
  bool bVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  undefined4 *puVar5;
  bool *pbVar6;
  S3ExpressSigner *pSVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  shared_ptr<Aws::S3::S3ExpressIdentityProvider> asStack_44 [8];
  string asStack_3c [24];
  allocator aaStack_24 [4];

  psVar2 = std::forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>((type *)param_2);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr(asStack_44,psVar2);
  psVar2 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_3);
  ppcVar3 = std::forward<char_const*>((type *)param_4);
  pcVar8 = *ppcVar3;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,pcVar8,aaStack_24);
  psVar4 = std::forward<std::__cxx11::string_const&>((type *)param_5);
  puVar5 = (undefined4 *)
           std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_6);
  uVar9 = *puVar5;
  pbVar6 = std::forward<bool&>((type *)param_7);
  bVar1 = *pbVar6;
  puVar5 = (undefined4 *)std::forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_8);
  uVar10 = *puVar5;
  pSVar7 = operator_new(0x208,param_1);
  Aws::S3::S3ExpressSigner::S3ExpressSigner
            (pSVar7,asStack_44,psVar2,asStack_3c,psVar4,uVar9,bVar1,uVar10);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr(asStack_44);
  return;
}
