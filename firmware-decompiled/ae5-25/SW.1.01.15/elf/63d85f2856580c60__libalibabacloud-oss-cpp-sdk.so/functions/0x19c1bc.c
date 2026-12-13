// 功能：析构 ListPartsResult 对象。
// 名称：~ListPartsResult
// 地址：0x19c1bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::~ListPartsResult() */

ListPartsResult * __thiscall
AlibabaCloud::OSS::ListPartsResult::~ListPartsResult(ListPartsResult *this)

{
  ~ListPartsResult(this);
  operator_delete(this);
  return this;
}
