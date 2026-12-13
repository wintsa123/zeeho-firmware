// 功能：析构 DeleteObjectsResult 对象。
// 名称：~DeleteObjectsResult
// 地址：0x19c824
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsResult::~DeleteObjectsResult() */

DeleteObjectsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectsResult::~DeleteObjectsResult(DeleteObjectsResult *this)

{
  ~DeleteObjectsResult(this);
  operator_delete(this);
  return this;
}
