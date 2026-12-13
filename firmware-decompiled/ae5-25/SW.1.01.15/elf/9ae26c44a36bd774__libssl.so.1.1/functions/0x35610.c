// 功能：功能未能确认；函数体调用了 FUN_00035578。
// 名称：SSL_get_version
// 地址：0x35610
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_get_version(SSL *s)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_00035578(s->version);
  return pcVar1;
}
