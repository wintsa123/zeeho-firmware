// 功能：功能未能确认；可见对 aws_fatal_assert、aws_tls_ctx_options_set_minimum_tls_version 的调用。
// 名称：SetMinimumTlsVersion
// 地址：0x400114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::SetMinimumTlsVersion(aws_tls_versions) */

void __thiscall
Aws::Crt::Io::TlsContextOptions::SetMinimumTlsVersion(TlsContextOptions *this,undefined4 param_2)

{
  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0xa0);
  }
  aws_tls_ctx_options_set_minimum_tls_version(this + 4,param_2);
  return;
}
