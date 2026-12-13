// 功能：构造 SimpleCredentialsProvider 对象。
// 名称：SimpleCredentialsProvider
// 地址：0x19f8dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider(AlibabaCloud::OSS::Credentials
   const&) */

SimpleCredentialsProvider * __thiscall
AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider
          (SimpleCredentialsProvider *this,Credentials *param_1)

{
  CredentialsProvider::CredentialsProvider((CredentialsProvider *)this);
  *(undefined ***)this = &PTR__SimpleCredentialsProvider_0027311c;
  Credentials::Credentials((Credentials *)(this + 4),param_1);
  return this;
}
