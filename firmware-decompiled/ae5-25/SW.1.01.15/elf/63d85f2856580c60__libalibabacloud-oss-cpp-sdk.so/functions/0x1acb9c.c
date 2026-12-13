// 功能：析构 OssEncryptionClient 对象。
// 名称：~OssEncryptionClient
// 地址：0x1acb9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::~OssEncryptionClient() */

OssEncryptionClient * __thiscall
AlibabaCloud::OSS::OssEncryptionClient::~OssEncryptionClient(OssEncryptionClient *this)

{
  *(undefined ***)this = &PTR__OssEncryptionClient_0027339c;
  CryptoConfiguration::~CryptoConfiguration((CryptoConfiguration *)(this + 0x14));
  std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> *)(this + 0xc));
  OssClient::~OssClient((OssClient *)this);
  return this;
}
