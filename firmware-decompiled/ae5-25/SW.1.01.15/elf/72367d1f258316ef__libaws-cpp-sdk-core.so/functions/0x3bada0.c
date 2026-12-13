// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
// 地址：0x3bada0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >::construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>
   >(std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>&&) */

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
     construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>((type *)param_3);
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
  construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
            ((new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *)param_1,param_2,psVar1);
  return;
}
