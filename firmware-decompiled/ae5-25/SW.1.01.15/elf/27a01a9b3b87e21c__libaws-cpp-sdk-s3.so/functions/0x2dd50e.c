// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::S3Client_const*>
// 地址：0x2dd50e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::S3Client const*&& std::forward<Aws::S3::S3Client
   const*>(std::remove_reference<Aws::S3::S3Client const*>::type&) */

S3Client ** std::forward<Aws::S3::S3Client_const*>(type *param_1)

{
  return (S3Client **)param_1;
}
