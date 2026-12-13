// 功能：构造 ListLiveChannelResult 对象。
// 名称：ListLiveChannelResult
// 地址：0x1fbc0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelResult::ListLiveChannelResult() */

ListLiveChannelResult * __thiscall
AlibabaCloud::OSS::ListLiveChannelResult::ListLiveChannelResult(ListLiveChannelResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__ListLiveChannelResult_00272a1c;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  FUN_001fc2ea(this + 0x68);
  *(undefined4 *)(this + 0x74) = 0;
  return this;
}
