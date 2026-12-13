// 功能：功能未能确认；可见对 TlsContextOptions、aws_tls_ctx_options_init_client_mtls_from_system_path 的调用。
// 名称：InitClientWithMtlsSystemPath
// 地址：0x40000c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsSystemPath(char const*, aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsSystemPath
          (TlsContextOptions *this,char *param_1,aws_allocator *param_2)

{
  int iVar1;

  TlsContextOptions(this);
  iVar1 = aws_tls_ctx_options_init_client_mtls_from_system_path(this + 4,param_2,param_1);
  if (iVar1 == 0) {
    this[0x58] = (TlsContextOptions)0x1;
  }
  return this;
}
