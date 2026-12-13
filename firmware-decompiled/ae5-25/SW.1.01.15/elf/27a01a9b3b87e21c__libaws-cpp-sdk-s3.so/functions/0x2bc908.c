// 功能：构造 S3Error 对象。
// 名称：S3Error
// 地址：0x2bc908
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Error::S3Error(Aws::S3::S3Error&&) */

S3Error * __thiscall Aws::S3::S3Error::S3Error(S3Error *this,S3Error *param_1)

{
  Client::AWSError<Aws::S3::S3Errors>::AWSError
            ((AWSError<Aws::S3::S3Errors> *)this,(AWSError *)param_1);
  return this;
}
