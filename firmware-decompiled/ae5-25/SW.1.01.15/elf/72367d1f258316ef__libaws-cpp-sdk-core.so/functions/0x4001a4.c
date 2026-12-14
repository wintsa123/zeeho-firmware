// 功能：覆盖默认信任库（PEM 路径/内容重载）：断言选项已初始化，调用 aws_tls_ctx_options_override_default_trust_store_from_path。
// 名称：OverrideDefaultTrustStore
// 地址：0x4001a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::OverrideDefaultTrustStore(char const*, char const*) */

bool __thiscall
Aws::Crt::Io::TlsContextOptions::OverrideDefaultTrustStore
          (TlsContextOptions *this,char *param_1,char *param_2)

{
  int iVar1;

  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0xac);
  }
  iVar1 = aws_tls_ctx_options_override_default_trust_store_from_path(this + 4,param_1,param_2);
  return iVar1 == 0;
}
