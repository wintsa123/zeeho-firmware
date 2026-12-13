// 功能：构造 ListLiveChannelRequest 对象。
// 名称：ListLiveChannelRequest
// 地址：0x1fb8a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::ListLiveChannelRequest(std::__cxx11::string const&) */

ListLiveChannelRequest * __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::ListLiveChannelRequest
          (ListLiveChannelRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ListLiveChannelRequest_002744a4;
  std::__cxx11::string::string((string *)(this + 0x74));
  std::__cxx11::string::string((string *)(this + 0x8c));
  *(undefined4 *)(this + 0xa4) = 100;
  return this;
}
