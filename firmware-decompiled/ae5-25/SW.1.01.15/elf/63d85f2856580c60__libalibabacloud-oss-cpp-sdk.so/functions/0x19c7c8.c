// 功能：析构 DeleteObjectVersionsResult 对象。
// 名称：~DeleteObjectVersionsResult
// 地址：0x19c7c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsResult::~DeleteObjectVersionsResult() */

DeleteObjectVersionsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsResult::~DeleteObjectVersionsResult
          (DeleteObjectVersionsResult *this)

{
  ~DeleteObjectVersionsResult(this);
  operator_delete(this);
  return this;
}
