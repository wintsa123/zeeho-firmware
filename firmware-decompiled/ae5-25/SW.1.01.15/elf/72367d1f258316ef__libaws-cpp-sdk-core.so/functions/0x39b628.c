// 功能：构造 AWSJsonClient 对象。
// 名称：AWSJsonClient
// 地址：0x39b628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::AWSJsonClient(Aws::Client::ClientConfiguration const&,
   std::shared_ptr<Aws::Auth::AWSAuthSignerProvider> const&,
   std::shared_ptr<Aws::Client::AWSErrorMarshaller> const&) */

AWSJsonClient * __thiscall
Aws::Client::AWSJsonClient::AWSJsonClient
          (AWSJsonClient *this,ClientConfiguration *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  AWSClient::AWSClient((AWSClient *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__AWSJsonClient_0065eab0;
  return this;
}
