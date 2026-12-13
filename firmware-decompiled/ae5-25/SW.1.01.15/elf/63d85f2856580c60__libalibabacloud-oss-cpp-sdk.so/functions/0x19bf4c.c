// 功能：析构 GetLiveChannelHistoryResult 对象。
// 名称：~GetLiveChannelHistoryResult
// 地址：0x19bf4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryResult::~GetLiveChannelHistoryResult() */

GetLiveChannelHistoryResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryResult::~GetLiveChannelHistoryResult
          (GetLiveChannelHistoryResult *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelHistoryResult_00272a2c;
  FUN_00198a98(this + 0x20);
  OssResult::~OssResult((OssResult *)this);
  return this;
}
