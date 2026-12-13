// 功能：构造 GetBucketEncryptionResult 对象。
// 名称：GetBucketEncryptionResult
// 地址：0x1e336c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketEncryptionResult::GetBucketEncryptionResult() */

GetBucketEncryptionResult * __thiscall
Aws::S3::Model::GetBucketEncryptionResult::GetBucketEncryptionResult
          (GetBucketEncryptionResult *this)

{
  ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration
            ((ServerSideEncryptionConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  return this;
}
