// 功能：析构 DeleteObjectsRequest 对象。
// 名称：~DeleteObjectsRequest
// 地址：0x18607c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::~DeleteObjectsRequest() */

DeleteObjectsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::~DeleteObjectsRequest(DeleteObjectsRequest *this)

{
  ~DeleteObjectsRequest(this);
  operator_delete(this);
  return this;
}
