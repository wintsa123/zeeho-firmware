// 功能：构造 OssEncryptionClient 对象。
// 名称：OssEncryptionClient
// 地址：0x1acab8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   AlibabaCloud::OSS::ClientConfiguration const&,
   std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> const&,
   AlibabaCloud::OSS::CryptoConfiguration const&) */

OssEncryptionClient * __thiscall
AlibabaCloud::OSS::OssEncryptionClient::OssEncryptionClient
          (OssEncryptionClient *this,string *param_1,string *param_2,string *param_3,string *param_4
          ,ClientConfiguration *param_5,shared_ptr *param_6,CryptoConfiguration *param_7)

{
  undefined4 uVar1;
  shared_ptr<AlibabaCloud::OSS::CredentialsProvider> asStack_20 [8];
  string asStack_18 [8];

  std::
  make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (asStack_18,param_2,param_3);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>(asStack_20,(shared_ptr *)asStack_18)
  ;
  OssClient::OssClient((OssClient *)this,param_1,(shared_ptr *)asStack_20,param_5);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr(asStack_20);
  std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *)asStack_18);
  *(undefined ***)this = &PTR__OssEncryptionClient_0027339c;
  std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> *)(this + 0xc),param_6);
  uVar1 = *(undefined4 *)(param_7 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_7;
  *(undefined4 *)(this + 0x18) = uVar1;
  return this;
}
