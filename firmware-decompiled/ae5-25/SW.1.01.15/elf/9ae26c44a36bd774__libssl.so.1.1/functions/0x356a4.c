// 功能：实现 SSL_get_current_compression：查询、读取或获取所需数据；调用 COMP_CTX_get_method，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_get_current_compression
// 地址：0x356a4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

COMP_METHOD * SSL_get_current_compression(SSL *s)

{
  COMP_METHOD *pCVar1;

  if (*(int *)(s[2].sid_ctx + 0x10) == 0) {
    return (COMP_METHOD *)0x0;
  }
  pCVar1 = (COMP_METHOD *)COMP_CTX_get_method();
  return pCVar1;
}
