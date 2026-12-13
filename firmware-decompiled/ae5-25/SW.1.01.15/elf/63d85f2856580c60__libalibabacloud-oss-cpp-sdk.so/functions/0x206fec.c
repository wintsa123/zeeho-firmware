// 功能：PutLiveChannelRequest：设置 DestBucket。
// 名称：setDestBucket
// 地址：0x206fec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setDestBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setDestBucket(PutLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xec),param_1);
  this[0x138] = (PutLiveChannelRequest)0x1;
  return;
}
