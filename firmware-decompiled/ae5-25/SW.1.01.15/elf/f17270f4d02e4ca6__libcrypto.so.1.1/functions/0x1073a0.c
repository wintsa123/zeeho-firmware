// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_buf_noconst、CRYPTO_ctr128_encrypt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001073a0
// 地址：0x1073a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001073a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24;

  local_24 = EVP_CIPHER_CTX_num();
  iVar1 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  if (*(int *)(iVar1 + 0x11c) == 0) {
    uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar3 = EVP_CIPHER_CTX_buf_noconst(param_1);
    CRYPTO_ctr128_encrypt
              (param_3,param_2,param_4,iVar1,uVar2,uVar3,&local_24,*(undefined4 *)(iVar1 + 0x118));
  }
  else {
    uVar2 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar3 = EVP_CIPHER_CTX_buf_noconst(param_1);
    CRYPTO_ctr128_encrypt_ctr32
              (param_3,param_2,param_4,iVar1,uVar2,uVar3,&local_24,*(undefined4 *)(iVar1 + 0x11c));
  }
  EVP_CIPHER_CTX_set_num(param_1,local_24);
  return 1;
}
