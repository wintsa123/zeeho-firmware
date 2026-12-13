// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3e0868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::construct<Aws::Client::AWSAuthV4Signer,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(Aws::Client::AWSAuthV4Signer*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::
construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (new_allocator<Aws::Client::AWSAuthV4Signer> *this,AWSAuthV4Signer *param_1,
          shared_ptr *param_2,char **param_3,string *param_4,PayloadSigningPolicy *param_5,
          bool *param_6,AWSSigningAlgorithm *param_7)

{
  bool bVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  undefined4 *puVar5;
  bool *pbVar6;
  AWSAuthV4Signer *pAVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  psVar2 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_2);
  ppcVar3 = std::forward<char_const*>((type *)param_3);
  pcVar8 = *ppcVar3;
  psVar4 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  puVar5 = (undefined4 *)
           std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_5);
  uVar9 = *puVar5;
  pbVar6 = std::forward<bool&>((type *)param_6);
  bVar1 = *pbVar6;
  puVar5 = (undefined4 *)std::forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_7);
  uVar10 = *puVar5;
  pAVar7 = operator_new(0x180,param_1);
  Aws::Client::AWSAuthV4Signer::AWSAuthV4Signer(pAVar7,psVar2,pcVar8,psVar4,uVar9,bVar1,uVar10);
  return;
}
