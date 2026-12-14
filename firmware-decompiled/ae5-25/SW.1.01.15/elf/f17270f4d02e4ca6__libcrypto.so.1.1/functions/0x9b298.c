// 功能：实现 CMAC_resume：处理相关业务逻辑；调用 EVP_EncryptInit_ex，根据条件分支处理，读写参数对象字段，返回处理结果。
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
