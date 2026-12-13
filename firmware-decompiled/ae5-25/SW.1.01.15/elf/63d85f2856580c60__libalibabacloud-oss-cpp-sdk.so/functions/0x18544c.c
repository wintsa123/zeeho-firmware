// 功能：析构 DeleteObjectRequest 对象。
// 名称：~DeleteObjectRequest
// 地址：0x18544c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectRequest::~DeleteObjectRequest() */

DeleteObjectRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectRequest::~DeleteObjectRequest(DeleteObjectRequest *this)

{
  ~DeleteObjectRequest(this);
  operator_delete(this);
  return this;
}
