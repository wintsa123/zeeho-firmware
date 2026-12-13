// 功能：返回表达式 this + 0x344 的值。
// 名称：accessEndpointProvider
// 地址：0x229776
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::accessEndpointProvider() */

S3Client * __thiscall Aws::S3::S3Client::accessEndpointProvider(S3Client *this)

{
  return this + 0x344;
}
