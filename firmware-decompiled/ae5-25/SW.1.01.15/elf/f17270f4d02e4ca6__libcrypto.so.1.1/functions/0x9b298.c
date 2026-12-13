// 功能：功能未能确认；可见对 EVP_EncryptInit_ex 的调用。
// 名称：CMAC_resume
// 地址：0x9b298
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMAC_resume(CMAC_CTX *ctx)

{
  int iVar1;

  if (*(int *)(ctx + 0x84) == -1) {
    return 0;
  }
  iVar1 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                             (uchar *)(ctx + 0x44));
  return iVar1;
}
