// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3cb44e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::AWSAuthV4Signer,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::AWSAuthV4Signer>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AWSAuthV4Signer>
   >, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

__shared_ptr<Aws::Client::AWSAuthV4Signer,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::AWSAuthV4Signer,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (__shared_ptr<Aws::Client::AWSAuthV4Signer,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4,type *param_5,type *param_6,type *param_7,
          type *param_8)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  PayloadSigningPolicy *pPVar4;
  bool *pbVar5;
  AWSSigningAlgorithm *pAVar6;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_3);
  ppcVar2 = forward<char_const*>(param_4);
  psVar3 = forward<std::__cxx11::string_const&>(param_5);
  pPVar4 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_6);
  pbVar5 = forward<bool&>(param_7);
  pAVar6 = forward<Aws::Auth::AWSSigningAlgorithm>(param_8);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1,ppcVar2,
             psVar3,pPVar4,pbVar5,pAVar6);
  _M_enable_shared_from_this_with<Aws::Client::AWSAuthV4Signer,Aws::Client::AWSAuthV4Signer>
            ((AWSAuthV4Signer *)this);
  return this;
}
