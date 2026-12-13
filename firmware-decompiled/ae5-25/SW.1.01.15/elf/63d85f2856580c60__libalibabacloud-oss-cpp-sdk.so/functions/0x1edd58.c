// 功能：构造 GetBucketPolicyResult 对象。
// 名称：GetBucketPolicyResult
// 地址：0x1edd58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyResult::GetBucketPolicyResult() */

GetBucketPolicyResult * __thiscall
AlibabaCloud::OSS::GetBucketPolicyResult::GetBucketPolicyResult(GetBucketPolicyResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketPolicyResult_00272c5c;
  std::__cxx11::string::string((string *)(this + 0x20));
  return this;
}
