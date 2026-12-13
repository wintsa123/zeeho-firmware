// 功能：构造 OssEncryptionClient 对象。
// 名称：OssEncryptionClient
// 地址：0x1aca4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, AlibabaCloud::OSS::ClientConfiguration
   const&, std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> const&,
   AlibabaCloud::OSS::CryptoConfiguration const&) */

OssEncryptionClient * __thiscall
AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient
          (OssEncryptionClient *this,string *param_1,string *param_2,string *param_3,
          ClientConfiguration *param_4,shared_ptr *param_5,CryptoConfiguration *param_6)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  OssEncryptionClient(this,param_1,param_2,param_3,asStack_24,param_4,param_5,param_6);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
