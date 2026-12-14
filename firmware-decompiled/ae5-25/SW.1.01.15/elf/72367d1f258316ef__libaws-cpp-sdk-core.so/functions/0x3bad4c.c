// 功能：用标准分配器构造事件流 V4 签名器，转发凭据提供器、服务名和区域给构造函数。
// 名称：allocate_shared<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3bad4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>
   std::allocate_shared<Aws::Client::AWSAuthEventStreamV4Signer,
   std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&>(std::allocator<Aws::Client::AWSAuthEventStreamV4Signer> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&) */

allocator *
std::
allocate_shared<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (allocator *param_1,shared_ptr *param_2,char **param_3,string *param_4)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  type *in_stack_00000000;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>(in_stack_00000000);
  shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>::
  shared_ptr<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            ((shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer> *)param_1,param_2,psVar1,ppcVar2,
             psVar3);
  return param_1;
}
