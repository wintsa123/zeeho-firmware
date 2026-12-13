// 功能：构造 GetBucketWebsiteResult 对象。
// 名称：GetBucketWebsiteResult
// 地址：0x1efca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult() */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult(GetBucketWebsiteResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketWebsiteResult_00272cbc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  return this;
}
