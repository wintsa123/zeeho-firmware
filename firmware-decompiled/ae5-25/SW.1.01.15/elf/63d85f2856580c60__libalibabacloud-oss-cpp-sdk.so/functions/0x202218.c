// 功能：析构 ListObjectsV2Request 对象。
// 名称：~ListObjectsV2Request
// 地址：0x202218
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Request::~ListObjectsV2Request() */

ListObjectsV2Request * __thiscall
AlibabaCloud::OSS::ListObjectsV2Request::~ListObjectsV2Request(ListObjectsV2Request *this)

{
  ~ListObjectsV2Request(this);
  operator_delete(this);
  return this;
}
