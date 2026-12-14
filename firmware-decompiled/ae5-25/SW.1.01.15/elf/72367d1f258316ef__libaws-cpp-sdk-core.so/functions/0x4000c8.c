// 功能：设置 TLS 是否校验证书链：断言选项已初始化，调用 aws_tls_ctx_options_set_verify_peer。
// 名称：SetVerifyPeer
// 地址：0x4000c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::SetVerifyPeer(bool) */

void __thiscall Aws::Crt::Io::TlsContextOptions::SetVerifyPeer(TlsContextOptions *this,bool param_1)

{
  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0x9a);
  }
  aws_tls_ctx_options_set_verify_peer(this + 4,param_1);
  return;
}
