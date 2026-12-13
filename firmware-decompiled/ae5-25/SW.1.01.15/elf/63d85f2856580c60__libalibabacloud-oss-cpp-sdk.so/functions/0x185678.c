// 功能：析构 GetBucketAclResult 对象。
// 名称：~GetBucketAclResult
// 地址：0x185678
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclResult::~GetBucketAclResult() */

GetBucketAclResult * __thiscall
AlibabaCloud::OSS::GetBucketAclResult::~GetBucketAclResult(GetBucketAclResult *this)

{
  *(undefined ***)this = &PTR__GetBucketAclResult_002727f4;
  Owner::~Owner((Owner *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
