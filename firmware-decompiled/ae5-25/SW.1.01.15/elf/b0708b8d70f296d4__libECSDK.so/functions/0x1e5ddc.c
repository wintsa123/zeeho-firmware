// 功能：实现 X509_STORE_CTX_set_flags：设置、写入或发送数据；操作全局量 LAB_000e54b4。
// 名称：X509_STORE_CTX_set_flags
// 地址：0x1e5ddc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_flags(X509_STORE_CTX *ctx,ulong flags)

{
  (*(code *)&LAB_000e54b4)(ctx->param);
  return;
}
