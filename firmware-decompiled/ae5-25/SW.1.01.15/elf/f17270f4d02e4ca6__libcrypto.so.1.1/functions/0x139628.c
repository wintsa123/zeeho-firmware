// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：RSA_meth_free
// 地址：0x139628
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_meth_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  CRYPTO_free((void *)*param_1);
  CRYPTO_free(param_1);
  return;
}
