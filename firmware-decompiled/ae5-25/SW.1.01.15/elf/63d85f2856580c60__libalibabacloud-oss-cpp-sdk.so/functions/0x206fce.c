// 功能：PutLiveChannelRequest：设置 Descripition。
// 名称：setDescripition
// 地址：0x206fce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setDescripition(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setDescripition
          (PutLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xa4),param_1);
  return;
}
