// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client&>
// 地址：0x304e0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
   >::construct<Aws::S3::DefaultS3ExpressIdentityProvider,
   Aws::S3::S3Client&>(std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>&,
   Aws::S3::DefaultS3ExpressIdentityProvider*, Aws::S3::S3Client&) */

void std::allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>>::
     construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client&>
               (allocator *param_1,DefaultS3ExpressIdentityProvider *param_2,S3Client *param_3)

{
  S3Client *pSVar1;

  pSVar1 = forward<Aws::S3::S3Client&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
  construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client&>
            ((new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *)param_1,param_2,pSVar1);
  return;
}
