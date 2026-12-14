// 功能：实现 EVP_MD_CTX_set_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：EVP_MD_CTX_set_flags
// 地址：0x1d44b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_set_flags(EVP_MD_CTX *ctx,int flags)

{
  ctx->flags = flags | ctx->flags;
  return;
}
