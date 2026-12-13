// 功能：将调用转交给 Http::HttpRequest::SetUserAgent。
// 名称：AddCommonHeaders
// 地址：0x39ad40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AddCommonHeaders(Aws::Http::HttpRequest&) const */

void __thiscall Aws::Client::AWSClient::AddCommonHeaders(AWSClient *this,HttpRequest *param_1)

{
  Http::HttpRequest::SetUserAgent(param_1,(string *)(this + 0x54));
  return;
}
