// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、FUN_00064c68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00106c18
// 地址：0x106c18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00106c18(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar6 = pEVar1->block_size;
  if (uVar6 <= param_4) {
    uVar5 = 0;
    do {
      uVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      EVP_CIPHER_CTX_encrypting(param_1);
      iVar4 = param_2 + uVar5;
      iVar3 = param_3 + uVar5;
      uVar5 = uVar5 + uVar6;
      FUN_00064c68(iVar3,iVar4,uVar2);
    } while (uVar5 <= param_4 - uVar6);
  }
  return 1;
}
