// 功能：设置 TLS ALPN 协议列表：断言选项已初始化，调用 aws_tls_ctx_options_set_alpn_list。
// 名称：SetAlpnList
// 地址：0x400072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::SetAlpnList(char const*) */

bool __thiscall Aws::Crt::Io::TlsContextOptions::SetAlpnList(TlsContextOptions *this,char *param_1)

{
  int iVar1;

  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0x94);
  }
  iVar1 = aws_tls_ctx_options_set_alpn_list(this + 4,param_1);
  return iVar1 == 0;
}
