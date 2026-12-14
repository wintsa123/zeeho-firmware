// 功能：实现 allocate_shared<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3Expres…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
// 地址：0x2d2840
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>
   std::allocate_shared<Aws::S3::DefaultS3ExpressIdentityProvider,
   std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>, Aws::S3::S3Client
   const&>(std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider> const&, Aws::S3::S3Client
   const&) */

allocator *
std::
allocate_shared<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
          (allocator *param_1,S3Client *param_2)

{
  S3Client *pSVar1;
  type *in_r2;

  pSVar1 = forward<Aws::S3::S3Client_const&>(in_r2);
  shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::
  shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
            ((shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> *)param_1,param_2,pSVar1);
  return param_1;
}
