// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::S3::Model::PutObjectAclResult&>
// 地址：0x2df6a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::S3::Model::PutObjectAclResult&>::type&&
   std::move<Aws::S3::Model::PutObjectAclResult&>(Aws::S3::Model::PutObjectAclResult&) */

type * std::move<Aws::S3::Model::PutObjectAclResult&>(PutObjectAclResult *param_1)

{
  return (type *)param_1;
}
