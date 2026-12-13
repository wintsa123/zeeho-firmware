// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::S3ExpressSignerProvider>
// 地址：0x30d9a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>
   >::destroy<Aws::Auth::S3ExpressSignerProvider>(std::allocator<Aws::Auth::S3ExpressSignerProvider>&,
   Aws::Auth::S3ExpressSignerProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
     destroy<Aws::Auth::S3ExpressSignerProvider>
               (allocator *param_1,S3ExpressSignerProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::
  destroy<Aws::Auth::S3ExpressSignerProvider>
            ((new_allocator<Aws::Auth::S3ExpressSignerProvider> *)param_1,param_2);
  return;
}
