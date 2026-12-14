// 功能：设置 TLS Keychain 路径（macOS）：断言选项已初始化，调用 aws_tls_ctx_options_set_keychain_path。
// 名称：SetKeychainPath
// 地址：0x3fffb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextOptions::SetKeychainPath(aws_byte_cursor&) */

bool __thiscall
Aws::Crt::Io::TlsContextOptions::SetKeychainPath(TlsContextOptions *this,aws_byte_cursor *param_1)

{
  int iVar1;

  if (this[0x58] != (TlsContextOptions)0x1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_isInit",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/io/TlsOptions.cpp"
                     ,0x7d);
  }
  iVar1 = aws_tls_ctx_options_set_keychain_path(this + 4,param_1);
  return iVar1 == 0;
}
