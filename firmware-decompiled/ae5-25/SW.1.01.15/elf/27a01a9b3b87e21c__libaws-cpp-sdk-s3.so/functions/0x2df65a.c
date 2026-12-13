// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::PutObjectRequest_const&>
// 地址：0x2df65a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::PutObjectRequest const& std::forward<Aws::S3::Model::PutObjectRequest
   const&>(std::remove_reference<Aws::S3::Model::PutObjectRequest const&>::type&) */

PutObjectRequest * std::forward<Aws::S3::Model::PutObjectRequest_const&>(type *param_1)

{
  return (PutObjectRequest *)param_1;
}
