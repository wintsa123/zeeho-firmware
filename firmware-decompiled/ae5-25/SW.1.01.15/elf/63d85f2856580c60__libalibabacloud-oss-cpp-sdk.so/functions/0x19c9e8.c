// 功能：析构 ListObjectsV2Result 对象。
// 名称：~ListObjectsV2Result
// 地址：0x19c9e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Result::~ListObjectsV2Result() */

ListObjectsV2Result * __thiscall
AlibabaCloud::OSS::ListObjectsV2Result::~ListObjectsV2Result(ListObjectsV2Result *this)

{
  ~ListObjectsV2Result(this);
  operator_delete(this);
  return this;
}
