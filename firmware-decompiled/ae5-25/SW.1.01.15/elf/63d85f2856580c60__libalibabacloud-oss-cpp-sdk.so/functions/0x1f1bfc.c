// 功能：构造 GetLiveChannelStatResult 对象。
// 名称：GetLiveChannelStatResult
// 地址：0x1f1bfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::GetLiveChannelStatResult() */

GetLiveChannelStatResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::GetLiveChannelStatResult
          (GetLiveChannelStatResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetLiveChannelStatResult_00272a4c;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x3c));
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  std::__cxx11::string::string((string *)(this + 0x70));
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  std::__cxx11::string::string((string *)(this + 0x98));
  return this;
}
