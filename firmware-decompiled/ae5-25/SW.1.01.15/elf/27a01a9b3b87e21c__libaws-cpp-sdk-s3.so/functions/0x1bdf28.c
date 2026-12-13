// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
// 地址：0x1bdf28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
          (new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *this,
          DefaultS3ExpressIdentityProvider *param_1,S3Client *param_2)

{
  construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
            (this,param_1,param_2);
  return;
}
