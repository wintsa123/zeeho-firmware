// 功能：析构 ListLiveChannelResult 对象。
// 名称：~ListLiveChannelResult
// 地址：0x19bf2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::~ListLiveChannelResult() */

ListLiveChannelResult * __thiscall
AlibabaCloud::OSS::ListLiveChannelResult::~ListLiveChannelResult(ListLiveChannelResult *this)

{
  ~ListLiveChannelResult(this);
  operator_delete(this);
  return this;
}
