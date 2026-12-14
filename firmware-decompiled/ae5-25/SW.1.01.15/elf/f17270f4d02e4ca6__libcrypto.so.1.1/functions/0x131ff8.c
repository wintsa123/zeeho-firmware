// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_aes_192_ecb、EVP_aes_256_ecb、EVP_aes_128_ecb、EVP_CIPHER_CTX_new、EVP_CipherInit_ex，操作全局量 PTR_LAB_00131f90_1_001dc0d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00131ff8
// 地址：0x131ff8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00131ff8(int param_1)

{
  EVP_CIPHER_CTX *pEVar1;
  EVP_CIPHER *pEVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0x389) {
    pEVar2 = EVP_aes_192_ecb();
    uVar6 = 0x28;
    uVar7 = 0xc0;
    uVar3 = 0x18;
    *(EVP_CIPHER **)(param_1 + 100) = pEVar2;
  }
  else if (iVar4 == 0x38a) {
    pEVar2 = EVP_aes_256_ecb();
    uVar6 = 0x30;
    uVar7 = 0x100;
    uVar3 = 0x20;
    *(EVP_CIPHER **)(param_1 + 100) = pEVar2;
  }
  else {
    if (iVar4 != 0x388) {
      return 0;
    }
    pEVar2 = EVP_aes_128_ecb();
    uVar6 = 0x20;
    uVar7 = 0x80;
    uVar3 = 0x10;
    *(EVP_CIPHER **)(param_1 + 100) = pEVar2;
  }
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  *(undefined ***)(param_1 + 0xe0) = &PTR_LAB_00131f90_1_001dc0d0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    pEVar1 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(param_1 + 0x5c) = pEVar1;
    if (pEVar1 == (EVP_CIPHER_CTX *)0x0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar7;
  *(undefined4 *)(param_1 + 0x50) = uVar6;
  if ((int)((uint)*(ushort *)(param_1 + 0x14) << 0x1f) < 0) {
    *(ulonglong *)(param_1 + 0x24) = CONCAT44(uVar6,uVar6);
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(ulonglong *)(param_1 + 0x34) = CONCAT44(uVar6,uVar6);
  }
  else {
    pEVar1 = *(EVP_CIPHER_CTX **)(param_1 + 0x60);
    if (pEVar1 == (EVP_CIPHER_CTX *)0x0) {
      pEVar1 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x60) = pEVar1;
      if (pEVar1 == (EVP_CIPHER_CTX *)0x0) {
        return 0;
      }
    }
    iVar4 = EVP_CipherInit_ex(pEVar1,*(EVP_CIPHER **)(param_1 + 100),(ENGINE *)0x0,"",(uchar *)0x0,1
                             );
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = *(uint *)(param_1 + 0x68);
    *(ulonglong *)(param_1 + 0x24) = CONCAT44(uVar5 << 7,uVar5);
    *(ulonglong *)(param_1 + 0x2c) = CONCAT44((uVar5 >> 1) << 7,uVar5 >> 1);
    *(undefined4 *)(param_1 + 0x34) = 0x1000;
    *(undefined4 *)(param_1 + 0x38) = 0x1000;
  }
  *(undefined4 *)(param_1 + 0x20) = 0x10000;
  return 1;
}
