// 功能：PutLiveChannelRequest：设置 RoleName。
// 名称：setRoleName
// 地址：0x2070c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setRoleName(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setRoleName(PutLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xd4),param_1);
  this[0x138] = (PutLiveChannelRequest)0x1;
  return;
}
