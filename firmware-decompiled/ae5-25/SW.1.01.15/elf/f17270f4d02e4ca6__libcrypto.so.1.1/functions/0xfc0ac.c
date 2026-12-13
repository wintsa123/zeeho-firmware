// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher 的调用。
// 名称：FUN_000fc0ac
// 地址：0xfc0ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc0ac(void)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  int iVar3;
  EVP_CIPHER_CTX *in_r3;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  if (iVar1 != 0) {
    iVar1 = EVP_CIPHER_CTX_get_cipher_data(in_r3);
    pEVar2 = EVP_CIPHER_CTX_cipher(in_r3);
    iVar3 = (*pEVar2->app_data)();
    *(undefined4 *)(iVar1 + *(int *)(iVar3 + 0x20) + 0x20) = 0;
  }
  return 1;
}
