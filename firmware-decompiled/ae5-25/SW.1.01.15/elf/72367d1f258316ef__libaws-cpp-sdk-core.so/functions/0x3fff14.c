// 功能：通过 PKCS#11 初始化 mTLS 客户端 TLS 选项：取 TlsContextPkcs11Options 的原生句柄调用 aws_tls_ctx_options_init_client_mtls_with_pkcs11。
// 名称：InitClientWithMtlsPkcs11
// 地址：0x3fff14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsPkcs11(Aws::Crt::Io::TlsContextPkcs11Options
   const&, aws_allocator*) */

TlsContextOptions * __thiscall
Aws::Crt::Io::TlsContextOptions::InitClientWithMtlsPkcs11
          (TlsContextOptions *this,TlsContextPkcs11Options *param_1,aws_allocator *param_2)

{
  int iVar1;
  undefined1 auStack_38 [48];

  TlsContextOptions(this);
  TlsContextPkcs11Options::GetUnderlyingHandle();
  iVar1 = aws_tls_ctx_options_init_client_mtls_with_pkcs11(this + 4,param_2,auStack_38);
  if (iVar1 == 0) {
    this[0x58] = (TlsContextOptions)0x1;
  }
  return this;
}
