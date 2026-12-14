// 功能：实现 X509V3_set_conf_lhash：设置、写入或发送数据；操作全局量 DAT_00362e8c。
// 名称：X509V3_set_conf_lhash
// 地址：0x21508c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_set_conf_lhash(X509V3_CTX *ctx,lhash_st_CONF_VALUE *lhash)

{
  ctx->db = lhash;
  ctx->db_meth = (X509V3_CONF_METHOD *)&DAT_00362e8c;
  return;
}
