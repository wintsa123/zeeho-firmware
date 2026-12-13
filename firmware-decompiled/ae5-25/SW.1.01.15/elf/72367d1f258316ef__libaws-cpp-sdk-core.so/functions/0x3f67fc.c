// 功能：调用 aws_http_connection_is_open 并返回其结果。
// 名称：IsOpen
// 地址：0x3f67fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::IsOpen() const */

undefined4 __thiscall Aws::Crt::Http::HttpClientConnection::IsOpen(HttpClientConnection *this)

{
  undefined4 uVar1;

  uVar1 = aws_http_connection_is_open(*(undefined4 *)(this + 0xc));
  return uVar1;
}
