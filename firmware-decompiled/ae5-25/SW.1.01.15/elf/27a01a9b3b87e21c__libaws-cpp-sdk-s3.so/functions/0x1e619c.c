// 功能：构造 GetBucketPolicyResult 对象。
// 名称：GetBucketPolicyResult
// 地址：0x1e619c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyResult::GetBucketPolicyResult() */

GetBucketPolicyResult * __thiscall
Aws::S3::Model::GetBucketPolicyResult::GetBucketPolicyResult(GetBucketPolicyResult *this)

{
  Aws::Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)this);
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
