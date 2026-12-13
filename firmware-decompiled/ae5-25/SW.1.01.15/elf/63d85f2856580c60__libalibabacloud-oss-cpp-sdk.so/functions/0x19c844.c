// 功能：析构 DeleteObjectResult 对象。
// 名称：~DeleteObjectResult
// 地址：0x19c844
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectResult::~DeleteObjectResult() */

DeleteObjectResult * __thiscall
AlibabaCloud::OSS::DeleteObjectResult::~DeleteObjectResult(DeleteObjectResult *this)

{
  *(undefined ***)this = &PTR__DeleteObjectResult_00272b8c;
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
