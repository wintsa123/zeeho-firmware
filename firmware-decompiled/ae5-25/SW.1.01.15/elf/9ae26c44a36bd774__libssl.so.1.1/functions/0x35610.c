// 功能：实现 SSL_get_version：查询、读取或获取所需数据；调用 FUN_00035578，返回处理结果。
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
