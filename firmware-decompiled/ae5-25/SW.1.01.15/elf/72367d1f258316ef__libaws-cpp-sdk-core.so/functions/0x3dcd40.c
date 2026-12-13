// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3dcd40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>
   >::construct<Aws::Client::AWSAuthBearerSigner,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(std::allocator<Aws::Client::AWSAuthBearerSigner>&, Aws::Client::AWSAuthBearerSigner*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthBearerSigner>>::
     construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
               (allocator *param_1,AWSAuthBearerSigner *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::
  construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((new_allocator<Aws::Client::AWSAuthBearerSigner> *)param_1,param_2,psVar1);
  return;
}
