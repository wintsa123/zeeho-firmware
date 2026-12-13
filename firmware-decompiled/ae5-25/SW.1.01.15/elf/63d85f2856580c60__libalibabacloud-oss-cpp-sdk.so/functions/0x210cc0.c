// 功能：构造 SetObjectAclResult 对象。
// 名称：SetObjectAclResult
// 地址：0x210cc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult() */

SetObjectAclResult * __thiscall
AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult(SetObjectAclResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__SetObjectAclResult_00272afc;
  return this;
}
