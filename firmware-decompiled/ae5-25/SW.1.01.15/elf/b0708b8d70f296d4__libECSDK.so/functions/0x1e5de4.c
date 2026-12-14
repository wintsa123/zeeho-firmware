// 功能：实现 X509_STORE_CTX_set_time：设置、写入或发送数据；操作全局量 LAB_000dfbe0。
// 名称：X509_STORE_CTX_set_time
// 地址：0x1e5de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_time(X509_STORE_CTX *ctx,ulong flags,time_t t)

{
  (*(code *)&LAB_000dfbe0)(ctx->param,t);
  return;
}
