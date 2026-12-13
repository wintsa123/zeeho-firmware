// 功能：PutLiveChannelRequest：设置 ChannelType。
// 名称：setChannelType
// 地址：0x206fb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setChannelType(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setChannelType
          (PutLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  return;
}
