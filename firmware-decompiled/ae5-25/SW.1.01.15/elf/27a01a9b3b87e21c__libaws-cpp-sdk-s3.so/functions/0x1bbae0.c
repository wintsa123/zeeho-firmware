// 功能：通过过程链接表转发对 Aws::S3::S3Error::S3Error 的调用。
// 名称：S3Error
// 地址：0x1bbae0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::S3::S3Error::S3Error(S3Error *this,AWSError *param_1)

{
  S3Error(this,param_1);
  return;
}
