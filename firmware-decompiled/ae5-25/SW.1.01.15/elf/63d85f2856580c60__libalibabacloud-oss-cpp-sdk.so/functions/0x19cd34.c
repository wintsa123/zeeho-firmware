// 功能：析构 GetBucketEncryptionResult 对象。
// 名称：~GetBucketEncryptionResult
// 地址：0x19cd34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionResult::~GetBucketEncryptionResult() */

GetBucketEncryptionResult * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionResult::~GetBucketEncryptionResult
          (GetBucketEncryptionResult *this)

{
  ~GetBucketEncryptionResult(this);
  operator_delete(this);
  return this;
}
