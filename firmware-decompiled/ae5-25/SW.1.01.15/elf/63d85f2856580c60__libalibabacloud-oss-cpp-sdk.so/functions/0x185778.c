// 功能：析构 ListBucketsRequest 对象。
// 名称：~ListBucketsRequest
// 地址：0x185778
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsRequest::~ListBucketsRequest() */

ListBucketsRequest * __thiscall
AlibabaCloud::OSS::ListBucketsRequest::~ListBucketsRequest(ListBucketsRequest *this)

{
  ~ListBucketsRequest(this);
  operator_delete(this);
  return this;
}
