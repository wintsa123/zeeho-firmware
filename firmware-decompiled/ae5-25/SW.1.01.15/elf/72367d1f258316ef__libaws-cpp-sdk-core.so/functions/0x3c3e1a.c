// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3c3e1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   > >::destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
     destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
               (allocator *param_1,shared_ptr *param_2)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::
  destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
            ((new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *)param_1,
             param_2);
  return;
}
