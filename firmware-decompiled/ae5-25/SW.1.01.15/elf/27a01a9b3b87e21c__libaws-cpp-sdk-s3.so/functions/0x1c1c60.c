// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,void>
// 地址：0x1c1c60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::
shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,void>
          (shared_ptr<Aws::S3::S3ExpressIdentityProvider> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,void>(this,param_1);
  return;
}
