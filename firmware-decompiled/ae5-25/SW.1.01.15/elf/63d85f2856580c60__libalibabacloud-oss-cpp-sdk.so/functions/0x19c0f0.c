// 功能：析构 PutLiveChannelResult 对象。
// 名称：~PutLiveChannelResult
// 地址：0x19c0f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelResult::~PutLiveChannelResult() */

PutLiveChannelResult * __thiscall
AlibabaCloud::OSS::PutLiveChannelResult::~PutLiveChannelResult(PutLiveChannelResult *this)

{
  *(undefined ***)this = &PTR__PutLiveChannelResult_00272a6c;
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
