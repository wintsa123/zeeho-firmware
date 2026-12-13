// 功能：析构 HttpClientConnection 对象。
// 名称：~HttpClientConnection
// 地址：0x3f7690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::~HttpClientConnection() */

HttpClientConnection * __thiscall
Aws::Crt::Http::HttpClientConnection::~HttpClientConnection(HttpClientConnection *this)

{
  ~HttpClientConnection(this);
  operator_delete(this);
  return this;
}
