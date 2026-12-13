// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::ProgressEvent_const&>
// 地址：0x2dbb50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ProgressEvent const& std::forward<Aws::S3::Model::ProgressEvent
   const&>(std::remove_reference<Aws::S3::Model::ProgressEvent const&>::type&) */

ProgressEvent * std::forward<Aws::S3::Model::ProgressEvent_const&>(type *param_1)

{
  return (ProgressEvent *)param_1;
}
