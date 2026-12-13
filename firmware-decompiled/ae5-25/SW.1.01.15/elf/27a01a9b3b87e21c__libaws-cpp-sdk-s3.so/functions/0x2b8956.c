// 功能：析构 GetBucketPolicyResult 对象。
// 名称：~GetBucketPolicyResult
// 地址：0x2b8956
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyResult::~GetBucketPolicyResult() */

GetBucketPolicyResult * __thiscall
Aws::S3::Model::GetBucketPolicyResult::~GetBucketPolicyResult(GetBucketPolicyResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  Aws::Utils::Stream::ResponseStream::~ResponseStream((ResponseStream *)this);
  return this;
}
