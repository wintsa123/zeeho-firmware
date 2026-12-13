// 功能：析构 GetBucketWebsiteResult 对象。
// 名称：~GetBucketWebsiteResult
// 地址：0x19d008
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::~GetBucketWebsiteResult() */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::~GetBucketWebsiteResult(GetBucketWebsiteResult *this)

{
  ~GetBucketWebsiteResult(this);
  operator_delete(this);
  return this;
}
