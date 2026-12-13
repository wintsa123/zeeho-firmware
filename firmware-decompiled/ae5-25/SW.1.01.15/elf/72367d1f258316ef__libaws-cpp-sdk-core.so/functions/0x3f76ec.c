// 功能：析构 UnmanagedConnection 对象。
// 名称：~UnmanagedConnection
// 地址：0x3f76ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::UnmanagedConnection::~UnmanagedConnection() */

UnmanagedConnection * __thiscall
Aws::Crt::Http::UnmanagedConnection::~UnmanagedConnection(UnmanagedConnection *this)

{
  *(undefined ***)this = &PTR__UnmanagedConnection_006604c0;
  if (*(int *)(this + 0xc) != 0) {
    aws_http_connection_release(*(undefined4 *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  HttpClientConnection::~HttpClientConnection((HttpClientConnection *)this);
  return this;
}
