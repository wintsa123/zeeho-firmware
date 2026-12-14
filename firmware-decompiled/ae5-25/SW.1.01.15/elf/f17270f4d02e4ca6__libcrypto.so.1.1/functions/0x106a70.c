// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、FUN_00065298、CRYPTO_ccm128_init、ERR_put_error，使用字符串 "crypto/evp/e_aria.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00106a70
// 地址：0x106a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00106a70(EVP_CIPHER_CTX *param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  void *__dest;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (void *)0x0 || param_2 != 0) {
    if (param_2 != 0) {
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = FUN_00065298(param_2,iVar2 << 3,iVar1);
      CRYPTO_ccm128_init(iVar1 + 0x138,*(undefined4 *)(iVar1 + 300),*(undefined4 *)(iVar1 + 0x128),
                         iVar1,FUN_00064c68 + 1);
      if (iVar2 < 0) {
        ERR_put_error(6,0xaf,0xb0,"crypto/evp/e_aria.c",0x1f8);
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x168) = 0;
      *(undefined4 *)(iVar1 + 0x118) = 1;
    }
    if (param_3 != (void *)0x0) {
      __dest = (void *)EVP_CIPHER_CTX_iv_noconst(param_1);
      memcpy(__dest,param_3,0xf - *(int *)(iVar1 + 0x128));
      *(undefined4 *)(iVar1 + 0x11c) = 1;
      return 1;
    }
  }
  return 1;
}
