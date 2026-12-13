// 功能：析构 EC2MetadataClient 对象。
// 名称：~EC2MetadataClient
// 地址：0x32e2ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::~EC2MetadataClient() */

EC2MetadataClient * __thiscall
Aws::Internal::EC2MetadataClient::~EC2MetadataClient(EC2MetadataClient *this)

{
  *(undefined ***)this = &PTR__EC2MetadataClient_0065d320;
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::__cxx11::string::~string((string *)(this + 0x48));
  AWSHttpResourceClient::~AWSHttpResourceClient((AWSHttpResourceClient *)this);
  return this;
}
