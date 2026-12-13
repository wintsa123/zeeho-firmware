// 功能：构造 GetBucketEncryptionResult 对象。
// 名称：GetBucketEncryptionResult
// 地址：0x1e7b24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionResult::GetBucketEncryptionResult() */

GetBucketEncryptionResult * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionResult::GetBucketEncryptionResult
          (GetBucketEncryptionResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketEncryptionResult_00272c3c;
  std::__cxx11::string::string((string *)(this + 0x24));
  return this;
}
