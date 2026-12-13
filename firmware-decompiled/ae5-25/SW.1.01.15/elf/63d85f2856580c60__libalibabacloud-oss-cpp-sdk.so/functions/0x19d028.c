// 功能：析构 GetBucketLoggingResult 对象。
// 名称：~GetBucketLoggingResult
// 地址：0x19d028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingResult::~GetBucketLoggingResult() */

GetBucketLoggingResult * __thiscall
AlibabaCloud::OSS::GetBucketLoggingResult::~GetBucketLoggingResult(GetBucketLoggingResult *this)

{
  *(undefined ***)this = &PTR__GetBucketLoggingResult_00272ccc;
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
