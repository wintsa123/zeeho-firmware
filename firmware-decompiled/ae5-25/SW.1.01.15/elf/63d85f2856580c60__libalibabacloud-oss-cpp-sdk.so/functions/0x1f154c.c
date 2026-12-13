// 功能：构造 GetLiveChannelInfoResult 对象。
// 名称：GetLiveChannelInfoResult
// 地址：0x1f154c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::GetLiveChannelInfoResult() */

GetLiveChannelInfoResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::GetLiveChannelInfoResult
          (GetLiveChannelInfoResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetLiveChannelInfoResult_00272a3c;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x3c));
  std::__cxx11::string::string((string *)(this + 0x54));
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  return this;
}
