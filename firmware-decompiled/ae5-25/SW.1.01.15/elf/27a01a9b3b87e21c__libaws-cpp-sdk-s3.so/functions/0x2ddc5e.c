// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::S3::Model::GetBucketEncryptionResult&>
// 地址：0x2ddc5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::S3::Model::GetBucketEncryptionResult&>::type&&
   std::move<Aws::S3::Model::GetBucketEncryptionResult&>(Aws::S3::Model::GetBucketEncryptionResult&)
    */

type * std::move<Aws::S3::Model::GetBucketEncryptionResult&>(GetBucketEncryptionResult *param_1)

{
  return (type *)param_1;
}
