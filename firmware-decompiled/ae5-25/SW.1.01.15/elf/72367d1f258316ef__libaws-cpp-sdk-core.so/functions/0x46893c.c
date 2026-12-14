// 功能：判断指定 TLS 密码套件首选项是否受 s2n 支持
// 名称：aws_tls_is_cipher_pref_supported
// 地址：0x46893c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_is_cipher_pref_supported(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else if (param_1 == 6) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
