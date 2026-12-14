// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_size、CRYPTO_malloc、ERR_put_error、RSA_private_decrypt、RSA_padding_check_PKCS1_OAEP_mgf1，使用字符串 "crypto/rsa/rsa_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013c640
// 地址：0x13c640
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0013c640(int param_1,uchar *param_2,int *param_3,uchar *param_4,int param_5)

{
  int iVar1;
  uchar *to;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0x14) == 4) {
    to = *(uchar **)(iVar2 + 0x28);
    if (to == (uchar *)0x0) {
      iVar1 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 8));
      to = CRYPTO_malloc(iVar1,"crypto/rsa/rsa_pmeth.c",0x68);
      *(uchar **)(iVar2 + 0x28) = to;
      if (to == (uchar *)0x0) {
        ERR_put_error(4,0xa7,0x41,"crypto/rsa/rsa_pmeth.c",0x69);
        return -1;
      }
    }
    iVar1 = RSA_private_decrypt(param_5,param_4,to,*(RSA **)(*(int *)(param_1 + 8) + 0x18),3);
    if (iVar1 < 1) {
      return iVar1;
    }
    iVar2 = RSA_padding_check_PKCS1_OAEP_mgf1
                      (param_2,iVar1,*(undefined4 *)(iVar2 + 0x28),iVar1,iVar1,
                       *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x30),
                       *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
  }
  else {
    iVar2 = RSA_private_decrypt(param_5,param_4,param_2,*(RSA **)(*(int *)(param_1 + 8) + 0x18),
                                *(int *)(iVar2 + 0x14));
  }
  if (-1 < iVar2) {
    *param_3 = iVar2;
    iVar2 = 1;
  }
  return iVar2;
}
