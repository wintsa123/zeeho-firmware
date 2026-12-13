// 功能：通过过程链接表转发对 Aws::Crt::Http::HttpClientConnection::HttpClientConnection 的调用。
// 名称：HttpClientConnection
// 地址：0x2f0bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Http::HttpClientConnection::HttpClientConnection
          (HttpClientConnection *this,aws_http_connection *param_1,aws_allocator *param_2)

{
  HttpClientConnection(this,param_1,param_2);
  return;
}
