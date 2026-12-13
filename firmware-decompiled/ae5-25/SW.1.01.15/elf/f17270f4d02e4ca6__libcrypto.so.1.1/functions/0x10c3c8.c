// 功能：功能未能确认；可见对 CRYPTO_zalloc 的调用。
// 名称：EVP_MD_meth_new
// 地址：0x10c3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_meth_new(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/evp/evp_lib.c",0x149,param_2,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  return;
}
