// 功能：功能未能确认；可见对 sp_crypto_free_dev 的调用。
// 名称：crypto_ctx_exit
// 地址：0xc05f51ca
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_ctx_exit(int *param_1)

{
  if (*param_1 != 0) {
    sp_crypto_free_dev(*param_1,param_1[1]);
  }
  param_1[1] = 0;
  return;
}
