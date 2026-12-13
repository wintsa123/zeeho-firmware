// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：OSSL_STORE_close
// 地址：0x15013c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_close(int *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*param_1 + 0x24))(param_1[1]);
  CRYPTO_free(param_1);
  return uVar1;
}
