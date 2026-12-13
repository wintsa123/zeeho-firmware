// 功能：功能未能确认；函数体调用了 FUN_00035578。
// 名称：SSL_CIPHER_get_version
// 地址：0x31288
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_get_version(SSL_CIPHER *c)

{
  char *pcVar1;

  if (c == (SSL_CIPHER *)0x0) {
    return "(NONE)";
  }
  if (c->algo_strength == 0x301) {
    return "TLSv1.0";
  }
  pcVar1 = (char *)FUN_00035578();
  return pcVar1;
}
