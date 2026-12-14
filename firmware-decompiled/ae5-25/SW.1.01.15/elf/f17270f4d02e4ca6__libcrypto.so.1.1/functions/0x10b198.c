// 功能：实现 EVP_CIPHER_CTX_reset：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free、ENGINE_finish、memset，操作全局量 LAB_0010b1b4，根据条件分支处理，读写参数对象字段。
// 名称：EVP_CIPHER_CTX_reset
// 地址：0x10b198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_CTX_reset(int *param_1)

{
  int iVar1;
  void *ptr;
  code *pcVar2;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 != 0) {
    pcVar2 = *(code **)(*param_1 + 0x1c);
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(), iVar1 == 0)) {
      return 0;
    }
    ptr = (void *)param_1[0x18];
    if ((ptr == (void *)0x0) || (*(size_t *)(*param_1 + 0x20) == 0)) goto LAB_0010b1b4;
    OPENSSL_cleanse(ptr,*(size_t *)(*param_1 + 0x20));
  }
  ptr = (void *)param_1[0x18];
LAB_0010b1b4:
  CRYPTO_free(ptr);
  ENGINE_finish((ENGINE *)param_1[1]);
  memset(param_1,0,0x8c);
  return 1;
}
