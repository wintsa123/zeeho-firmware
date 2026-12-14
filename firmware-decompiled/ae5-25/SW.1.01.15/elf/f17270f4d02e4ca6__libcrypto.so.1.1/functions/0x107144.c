// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_block_size、EVP_CIPHER_CTX_get_cipher_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00107144
// 地址：0x107144
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107144(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_4;
  uVar1 = EVP_CIPHER_CTX_block_size(param_1);
  iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  if (uVar1 <= param_4) {
    uVar5 = 0;
    do {
      iVar4 = param_2 + uVar5;
      iVar3 = param_3 + uVar5;
      uVar5 = uVar5 + uVar1;
      (**(code **)(iVar2 + 0x118))(iVar3,iVar4,iVar2,*(code **)(iVar2 + 0x118),uVar6);
    } while (uVar5 <= param_4 - uVar1);
  }
  return 1;
}
