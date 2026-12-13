// 功能：构造 GetBucketLoggingResult 对象。
// 名称：GetBucketLoggingResult
// 地址：0x1ed578
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingResult::GetBucketLoggingResult() */

GetBucketLoggingResult * __thiscall
AlibabaCloud::OSS::GetBucketLoggingResult::GetBucketLoggingResult(GetBucketLoggingResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketLoggingResult_00272ccc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  return this;
}
