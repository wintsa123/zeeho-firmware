// 功能：构造 OssEncryptionClient 对象。
// 名称：OssEncryptionClient
// 地址：0x1acb44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient(std::__cxx11::string const&,
   std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider> const&,
   AlibabaCloud::OSS::ClientConfiguration const&,
   std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> const&,
   AlibabaCloud::OSS::CryptoConfiguration const&) */

OssEncryptionClient * __thiscall
AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient
          (OssEncryptionClient *this,string *param_1,shared_ptr *param_2,
          ClientConfiguration *param_3,shared_ptr *param_4,CryptoConfiguration *param_5)

{
  undefined4 uVar1;

  OssClient::OssClient((OssClient *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__OssEncryptionClient_0027339c;
  std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> *)(this + 0xc),param_4);
  uVar1 = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_5;
  *(undefined4 *)(this + 0x18) = uVar1;
  return this;
}
