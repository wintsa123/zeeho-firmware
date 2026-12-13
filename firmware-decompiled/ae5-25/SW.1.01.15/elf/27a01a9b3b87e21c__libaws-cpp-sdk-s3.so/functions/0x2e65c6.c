// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2e65c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::IntelligentTieringConfiguration&&
   std::forward<Aws::S3::Model::IntelligentTieringConfiguration>(std::remove_reference<Aws::S3::Model::IntelligentTieringConfiguration>::type&)
    */

IntelligentTieringConfiguration *
std::forward<Aws::S3::Model::IntelligentTieringConfiguration>(type *param_1)

{
  return (IntelligentTieringConfiguration *)param_1;
}
