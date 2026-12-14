// 功能：用标准分配器构造 Bearer 认证签名器，转发令牌提供器 shared_ptr 给构造函数。
// 名称：allocate_shared<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3ba3ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthBearerSigner>
   std::allocate_shared<Aws::Client::AWSAuthBearerSigner,
   std::allocator<Aws::Client::AWSAuthBearerSigner>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(std::allocator<Aws::Client::AWSAuthBearerSigner> const&,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

allocator *
std::
allocate_shared<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (allocator *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  type *in_r2;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(in_r2);
  shared_ptr<Aws::Client::AWSAuthBearerSigner>::
  shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((shared_ptr<Aws::Client::AWSAuthBearerSigner> *)param_1,param_2,psVar1);
  return param_1;
}
