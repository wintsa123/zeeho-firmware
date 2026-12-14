// 功能：实现 MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>：处理相关业务逻辑；调用 allocator、std::forward<Aws::S3::S3Client_const&>。
// 名称：MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
// 地址：0x2baf9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>
   Aws::MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider, Aws::S3::S3Client const&>(char const*,
   Aws::S3::S3Client const&) */

Aws * __thiscall
Aws::MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
          (Aws *this,char *param_1,S3Client *param_2)

{
  allocator<Aws::S3::DefaultS3ExpressIdentityProvider> aaStack_c [4];

  std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::allocator(aaStack_c);
  std::forward<Aws::S3::S3Client_const&>((type *)param_2);
  std::
  allocate_shared<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
            ((allocator *)this,(S3Client *)aaStack_c);
  std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~allocator(aaStack_c);
  return this;
}
