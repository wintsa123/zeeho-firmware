// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_test_flags、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00105dd4
// 地址：0x105dd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00105dd4(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_2c [2];

  if (param_4 < 0x8000000) {
    uVar5 = param_4;
    if (param_4 == 0) {
      return 1;
    }
  }
  else {
    uVar5 = 0x8000000;
  }
  do {
    local_2c[0] = EVP_CIPHER_CTX_num(param_1);
    iVar1 = EVP_CIPHER_CTX_test_flags(param_1,0x2000);
    uVar6 = uVar5;
    if (iVar1 == 0) {
      uVar6 = uVar5 << 3;
    }
    param_4 = param_4 - uVar5;
    uVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    iVar1 = param_2 + uVar5;
    CRYPTO_cfb128_1_encrypt(param_3,param_2,uVar6,uVar2,uVar3,local_2c,uVar4,FUN_00064c68 + 1);
    param_3 = param_3 + uVar5;
    if (param_4 <= uVar5) {
      uVar5 = param_4;
    }
    EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
    param_2 = iVar1;
  } while (param_4 != 0 && uVar5 <= param_4);
  return 1;
}
