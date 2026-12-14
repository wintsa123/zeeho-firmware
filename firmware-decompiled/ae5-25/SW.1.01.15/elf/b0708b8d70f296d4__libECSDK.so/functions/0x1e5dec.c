// 功能：实现 X509_STORE_CTX_set_verify_cb：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
// 名称：X509_STORE_CTX_set_verify_cb
// 地址：0x1e5dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_verify_cb(X509_STORE_CTX *ctx,verify_cb *verify_cb)

{
  ctx->verify_cb = (_func_1998 *)verify_cb;
  return;
}
