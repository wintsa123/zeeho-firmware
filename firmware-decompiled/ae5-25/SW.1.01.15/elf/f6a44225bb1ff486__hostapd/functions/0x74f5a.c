// 功能：调用 free 释放堆内存。
// 名称：FUN_00074f5a
// 地址：0x74f5a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00074f5a(undefined4 *param_1)

{
  EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)*param_1);
  EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)param_1[1]);
  free(param_1);
  return;
}
