// 功能：析构 GetBucketVersioningResult 对象。
// 名称：~GetBucketVersioningResult
// 地址：0x19cb98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningResult::~GetBucketVersioningResult() */

GetBucketVersioningResult * __thiscall
AlibabaCloud::OSS::GetBucketVersioningResult::~GetBucketVersioningResult
          (GetBucketVersioningResult *this)

{
  *(undefined ***)this = &PTR__GetBucketVersioningResult_00272bfc;
  OssResult::~OssResult((OssResult *)this);
  return this;
}
