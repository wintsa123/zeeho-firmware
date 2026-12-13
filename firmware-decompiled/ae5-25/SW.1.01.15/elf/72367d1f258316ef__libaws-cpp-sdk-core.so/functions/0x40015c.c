// 功能：功能未能确认；可见对 aws_fatal_assert、aws_tls_ctx_options_set_tls_cipher_preference 的调用。
// 名称：SetTlsCipherPreference
// 地址：0x40015c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::SetTlsCipherPreference(aws_tls_cipher_pref) */

void __thiscall
Aws::Crt::Io::TlsContextOptions::SetTlsCipherPreference(TlsContextOptions *this,undefined4 param_2)

{
  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0xa6);
  }
  aws_tls_ctx_options_set_tls_cipher_preference(this + 4,param_2);
  return;
}
