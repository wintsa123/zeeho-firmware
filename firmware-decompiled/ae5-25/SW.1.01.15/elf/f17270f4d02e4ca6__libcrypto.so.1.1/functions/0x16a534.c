// 功能：功能未能确认。
// 名称：X509V3_set_conf_lhash
// 地址：0x16a534
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_set_conf_lhash(X509V3_CTX *ctx,lhash_st_CONF_VALUE *lhash)

{
  ctx->db_meth = (X509V3_CONF_METHOD *)&DAT_001dc4b8;
  ctx->db = lhash;
  return;
}
