// 功能：析构 ListLiveChannelResult 对象。
// 名称：~ListLiveChannelResult
// 地址：0x19bed0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::~ListLiveChannelResult() */

ListLiveChannelResult * __thiscall
AlibabaCloud::OSS::ListLiveChannelResult::~ListLiveChannelResult(ListLiveChannelResult *this)

{
  *(undefined ***)this = &PTR__ListLiveChannelResult_00272a1c;
  FUN_00198b70(this + 0x68);
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
