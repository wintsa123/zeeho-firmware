// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::S3Client_const*>
// 地址：0x1be720
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

S3Client ** std::forward<Aws::S3::S3Client_const*>(type *param_1)

{
  S3Client **ppSVar1;

  ppSVar1 = forward<Aws::S3::S3Client_const*>(param_1);
  return ppSVar1;
}
