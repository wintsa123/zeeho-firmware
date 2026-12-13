// 功能：功能未能确认；可见对 aws_fatal_assert、aws_tls_ctx_options_override_default_trust_store 的调用。
// 名称：OverrideDefaultTrustStore
// 地址：0x4001fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::OverrideDefaultTrustStore(aws_byte_cursor const&) */

bool __thiscall
Aws::Crt::Io::TlsContextOptions::OverrideDefaultTrustStore
          (TlsContextOptions *this,aws_byte_cursor *param_1)

{
  int iVar1;

  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0xb2);
  }
  iVar1 = aws_tls_ctx_options_override_default_trust_store(this + 4,param_1);
  return iVar1 == 0;
}
