// 功能：功能未能确认；可见对 X509_free、CRYPTO_free 的调用。
// 名称：CT_POLICY_EVAL_CTX_free
// 地址：0xa4130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CT_POLICY_EVAL_CTX_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  X509_free((X509 *)*param_1);
  X509_free((X509 *)param_1[1]);
  CRYPTO_free(param_1);
  return;
}
