// 功能：ListLiveChannelRequest：设置 Prefix。
// 名称：setPrefix
// 地址：0x1fbafe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::setPrefix(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::setPrefix(ListLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x74),param_1);
  return;
}
