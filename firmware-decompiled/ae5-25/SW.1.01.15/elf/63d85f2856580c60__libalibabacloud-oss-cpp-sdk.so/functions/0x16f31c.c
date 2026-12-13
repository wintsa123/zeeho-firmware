// 功能：构造 OssClient 对象。
// 名称：OssClient
// 地址：0x16f31c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::OssClient(std::__cxx11::string const&,
   AlibabaCloud::OSS::Credentials const&, AlibabaCloud::OSS::ClientConfiguration const&) */

OssClient * __thiscall
AlibabaCloud::OSS::OssClient::OssClient
          (OssClient *this,string *param_1,Credentials *param_2,ClientConfiguration *param_3)

{
  shared_ptr<AlibabaCloud::OSS::CredentialsProvider> asStack_18 [8];
  Credentials aCStack_10 [8];

  std::
  make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
            (aCStack_10);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>(asStack_18,(shared_ptr *)aCStack_10)
  ;
  OssClient(this,param_1,(shared_ptr *)asStack_18,param_3);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::~shared_ptr(asStack_18);
  std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *)aCStack_10);
  return this;
}
