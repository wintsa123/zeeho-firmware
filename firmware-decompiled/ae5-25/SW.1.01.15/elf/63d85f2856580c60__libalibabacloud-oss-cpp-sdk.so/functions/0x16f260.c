// 功能：构造 OssClient 对象。
// 名称：OssClient
// 地址：0x16f260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::OssClient(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::ClientConfiguration const&) */

OssClient * __thiscall
AlibabaCloud::OSS::OssClient::OssClient
          (OssClient *this,string *param_1,string *param_2,string *param_3,
          ClientConfiguration *param_4)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  OssClient(this,param_1,param_2,param_3,asStack_24,param_4);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
