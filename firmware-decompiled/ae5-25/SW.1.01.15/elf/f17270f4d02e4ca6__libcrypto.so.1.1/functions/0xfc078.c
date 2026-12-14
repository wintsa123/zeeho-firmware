// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher，根据条件分支处理，返回处理结果。
// 名称：FUN_000fc078
// 地址：0xfc078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc078(void)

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
