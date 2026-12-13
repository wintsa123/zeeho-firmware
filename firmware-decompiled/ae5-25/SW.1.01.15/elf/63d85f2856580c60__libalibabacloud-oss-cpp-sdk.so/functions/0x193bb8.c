// 功能：构造 GetBucketWebsiteResult 对象。
// 名称：GetBucketWebsiteResult
// 地址：0x193bb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult(AlibabaCloud::OSS::GetBucketWebsiteResult&&)
    */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult
          (GetBucketWebsiteResult *this,GetBucketWebsiteResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketWebsiteResult_00272cbc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  return this;
}
