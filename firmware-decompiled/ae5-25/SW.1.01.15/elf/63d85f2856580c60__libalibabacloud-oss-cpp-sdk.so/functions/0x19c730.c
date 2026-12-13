// 功能：析构 GetObjectAclResult 对象。
// 名称：~GetObjectAclResult
// 地址：0x19c730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclResult::~GetObjectAclResult() */

GetObjectAclResult * __thiscall
AlibabaCloud::OSS::GetObjectAclResult::~GetObjectAclResult(GetObjectAclResult *this)

{
  *(undefined ***)this = &PTR__GetObjectAclResult_00272b5c;
  Owner::~Owner((Owner *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
