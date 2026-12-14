// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_test_flags、DES_ede3_cfb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00222468
// 地址：0x222468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222468(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  DES_key_schedule *ks1;
  uint uVar3;
  uint uVar4;
  uchar local_30 [4];
  byte local_2c [8];

  iVar1 = EVP_CIPHER_CTX_test_flags(param_1,0x2000);
  if (iVar1 == 0) {
    param_4 = param_4 << 3;
  }
  if (param_4 != 0) {
    uVar3 = 0;
    do {
      uVar4 = uVar3 >> 3;
      ks1 = param_1->cipher_data;
      local_30[0] = (uchar)(((int)(uint)*(byte *)(param_3 + uVar4) >> (~uVar3 & 7)) << 7);
      DES_ede3_cfb_encrypt
                (local_30,local_2c,1,1,ks1,ks1 + 1,ks1 + 2,(DES_cblock *)param_1->iv,
                 param_1->encrypt);
      uVar2 = uVar3 & 7;
      uVar3 = uVar3 + 1;
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) & ~(byte)(0x80 >> uVar2) |
           (byte)((int)(local_2c[0] & 0x80) >> uVar2);
    } while (param_4 != uVar3);
  }
  return 1;
}
