// 功能：功能未能确认。
// 名称：X509V3_set_nconf
// 地址：0x215020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_set_nconf(X509V3_CTX *ctx,CONF *conf)

{
  ctx->db_meth = (X509V3_CONF_METHOD *)&DAT_00362e7c;
  ctx->db = conf;
  return;
}
