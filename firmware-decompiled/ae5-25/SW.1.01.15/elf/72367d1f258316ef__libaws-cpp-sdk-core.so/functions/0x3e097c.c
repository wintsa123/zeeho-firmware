// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3e097c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::construct<Aws::Client::AWSAuthEventStreamV4Signer,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&>(Aws::Client::AWSAuthEventStreamV4Signer*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::
construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *this,
          AWSAuthEventStreamV4Signer *param_1,shared_ptr *param_2,char **param_3,string *param_4)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  AWSAuthEventStreamV4Signer *this_00;
  char *pcVar4;

  psVar1 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_2);
  ppcVar2 = std::forward<char_const*>((type *)param_3);
  pcVar4 = *ppcVar2;
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  this_00 = operator_new(0x170,param_1);
  Aws::Client::AWSAuthEventStreamV4Signer::AWSAuthEventStreamV4Signer(this_00,psVar1,pcVar4,psVar3);
  return;
}
