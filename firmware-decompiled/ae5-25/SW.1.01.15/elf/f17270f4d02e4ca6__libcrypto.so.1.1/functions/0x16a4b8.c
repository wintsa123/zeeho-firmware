// 功能：实现 X509V3_set_nconf：设置、写入或发送数据；操作全局量 DAT_001dc4a8。
// 名称：X509V3_set_nconf
// 地址：0x16a4b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_set_nconf(X509V3_CTX *ctx,CONF *conf)

{
  ctx->db_meth = (X509V3_CONF_METHOD *)&DAT_001dc4a8;
  ctx->db = conf;
  return;
}
