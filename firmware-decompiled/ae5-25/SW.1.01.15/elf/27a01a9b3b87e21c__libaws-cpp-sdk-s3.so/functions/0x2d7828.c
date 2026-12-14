// 功能：实现 allocate_shared<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2d7828
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::S3::S3ExpressSigner> std::allocate_shared<Aws::S3::S3ExpressSigner,
   std::allocator<Aws::S3::S3ExpressSigner>, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::S3::S3ExpressSigner> const&,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

allocator *
std::
allocate_shared<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3,char **param_4,string *param_5
          ,PayloadSigningPolicy *param_6,bool *param_7,AWSSigningAlgorithm *param_8)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  AWSSigningAlgorithm *pAVar7;
  type *in_stack_00000010;

  psVar1 = forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>((type *)param_3);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_4);
  ppcVar3 = forward<char_const*>((type *)param_5);
  psVar4 = forward<std::__cxx11::string_const&>((type *)param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_7);
  pbVar6 = forward<bool&>((type *)param_8);
  pAVar7 = forward<Aws::Auth::AWSSigningAlgorithm>(in_stack_00000010);
  shared_ptr<Aws::S3::S3ExpressSigner>::
  shared_ptr<std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((shared_ptr<Aws::S3::S3ExpressSigner> *)param_1,param_2,psVar1,psVar2,ppcVar3,psVar4,
             pPVar5,pbVar6,pAVar7);
  return param_1;
}
