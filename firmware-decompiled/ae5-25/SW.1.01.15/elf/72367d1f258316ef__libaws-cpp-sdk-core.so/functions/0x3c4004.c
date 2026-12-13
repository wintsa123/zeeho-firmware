// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3c4004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthBearerSigner>::shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AWSAuthBearerSigner> >,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

shared_ptr<Aws::Client::AWSAuthBearerSigner> * __thiscall
std::shared_ptr<Aws::Client::AWSAuthBearerSigner>::
shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (shared_ptr<Aws::Client::AWSAuthBearerSigner> *this,undefined4 param_2,type *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(param_3);
  __shared_ptr<Aws::Client::AWSAuthBearerSigner,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((__shared_ptr<Aws::Client::AWSAuthBearerSigner,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,psVar1);
  return this;
}
