// 功能：实现 SSL_get_ciphers：查询、读取或获取所需数据；调用 block，根据条件分支处理，返回处理结果。
// 名称：SSL_get_ciphers
// 地址：0x34988
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000349a2) */

stack_st_SSL_CIPHER * SSL_get_ciphers(SSL *s)

{
  stack_st_SSL_CIPHER *psVar1;

  psVar1 = (stack_st_SSL_CIPHER *)0x0;
  if (((s == (SSL *)0x0) ||
      (psVar1 = *(stack_st_SSL_CIPHER **)(s->sid_ctx + 0x18), psVar1 != (stack_st_SSL_CIPHER *)0x0))
     || (psVar1 = (stack_st_SSL_CIPHER *)0x0, s[3].method == (SSL_METHOD *)0x0)) {
    return psVar1;
  }
  return (stack_st_SSL_CIPHER *)(s[3].method)->ssl_new;
}
