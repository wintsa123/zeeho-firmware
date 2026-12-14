// 功能：设置 TLS 连接 ALPN 列表：校验连接选项有效后调用 aws_tls_connection_options_set_alpn_list。
// 名称：SetAlpnList
// 地址：0x400776
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::SetAlpnList(char const*) */

undefined4 __thiscall
Aws::Crt::Io::TlsConnectionOptions::SetAlpnList(TlsConnectionOptions *this,char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  cVar1 = isValid(this);
  if (cVar1 == '\x01') {
    iVar3 = aws_tls_connection_options_set_alpn_list(this,*(undefined4 *)(this + 0x24),param_1);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = LastErrorOrUnknown();
      *(undefined4 *)(this + 0x28) = uVar2;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = LastErrorOrUnknown();
    *(undefined4 *)(this + 0x28) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}
