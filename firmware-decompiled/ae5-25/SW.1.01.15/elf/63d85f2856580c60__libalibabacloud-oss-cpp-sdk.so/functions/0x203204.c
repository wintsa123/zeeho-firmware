// 功能：析构 ListPartsRequest 对象。
// 名称：~ListPartsRequest
// 地址：0x203204
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::~ListPartsRequest() */

ListPartsRequest * __thiscall
AlibabaCloud::OSS::ListPartsRequest::~ListPartsRequest(ListPartsRequest *this)

{
  ~ListPartsRequest(this);
  operator_delete(this);
  return this;
}
