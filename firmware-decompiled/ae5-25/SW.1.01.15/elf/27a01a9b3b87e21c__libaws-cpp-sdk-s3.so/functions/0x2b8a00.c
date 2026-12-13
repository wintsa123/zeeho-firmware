// 功能：析构 GetBucketPolicyStatusResult 对象。
// 名称：~GetBucketPolicyStatusResult
// 地址：0x2b8a00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyStatusResult::~GetBucketPolicyStatusResult() */

GetBucketPolicyStatusResult * __thiscall
Aws::S3::Model::GetBucketPolicyStatusResult::~GetBucketPolicyStatusResult
          (GetBucketPolicyStatusResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
