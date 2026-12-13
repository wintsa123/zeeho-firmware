// 功能：析构 EC2MetadataClient 对象。
// 名称：~EC2MetadataClient
// 地址：0x32e33c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::~EC2MetadataClient() */

EC2MetadataClient * __thiscall
Aws::Internal::EC2MetadataClient::~EC2MetadataClient(EC2MetadataClient *this)

{
  ~EC2MetadataClient(this);
  operator_delete(this);
  return this;
}
