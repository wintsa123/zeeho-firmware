// 功能：构造 HttpClientConnection 对象。
// 名称：HttpClientConnection
// 地址：0x3f6520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::HttpClientConnection(aws_http_connection*, aws_allocator*)
    */

HttpClientConnection * __thiscall
Aws::Crt::Http::HttpClientConnection::HttpClientConnection
          (HttpClientConnection *this,aws_http_connection *param_1,aws_allocator *param_2)

{
  std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *)(this + 4));
  *(undefined ***)this = &PTR__HttpClientConnection_006604d0;
  *(aws_http_connection **)(this + 0xc) = param_1;
  *(aws_allocator **)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
