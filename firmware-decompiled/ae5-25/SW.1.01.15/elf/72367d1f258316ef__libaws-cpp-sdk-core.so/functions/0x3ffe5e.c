// 功能：功能未能确认；可见对 TlsContextOptions、aws_tls_ctx_options_init_default_client 的调用。
// 名称：InitDefaultClient
// 地址：0x3ffe5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitDefaultClient(aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitDefaultClient(TlsContextOptions *this,aws_allocator *param_1)

{
  TlsContextOptions(this);
  aws_tls_ctx_options_init_default_client(this + 4,param_1);
  this[0x58] = (TlsContextOptions)0x1;
  return this;
}
