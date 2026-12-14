// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、EVP_des_ecb、EVP_EncryptInit_ex、EVP_CIPHER_CTX_set_padding、EVP_EncryptUpdate，使用字符串 "OpenSSL: DES encrypt failed"，并访问全局量 LAB_000b06cc，根据条件分支处理。
// 名称：FUN_000b062c
// 地址：0xb062c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b062c(uchar *param_1,int param_2,uchar *param_3)

{
  byte *pbVar1;
  byte bVar2;
  EVP_CIPHER_CTX *ctx;
  EVP_CIPHER *cipher;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int local_24;
  byte abStack_20 [7];
  byte local_19;

  uVar4 = 0;
  bVar5 = 0;
  pbVar7 = abStack_20;
  do {
    pbVar1 = (byte *)(param_2 + uVar4);
    bVar2 = bVar5 | (byte)((int)(uint)*pbVar1 >> (uVar4 & 0xff));
    uVar6 = 7 - uVar4;
    uVar4 = uVar4 + 1;
    bVar5 = *pbVar1 << (uVar6 & 0xff);
    *pbVar7 = bVar2 | 1;
    pbVar7 = pbVar7 + 1;
  } while (uVar4 != 7);
  local_19 = bVar5 | 1;
  ctx = EVP_CIPHER_CTX_new();
  if (ctx != (EVP_CIPHER_CTX *)0x0) {
    cipher = EVP_des_ecb();
    uVar8 = 0;
    iVar3 = EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,abStack_20,(uchar *)0x0);
    if ((((iVar3 == 1) && (iVar3 = EVP_CIPHER_CTX_set_padding(ctx,0), iVar3 == 1)) &&
        (iVar3 = EVP_EncryptUpdate(ctx,param_3,&local_24,param_1,8), iVar3 == 1)) &&
       (iVar3 = EVP_EncryptFinal_ex(ctx,param_3 + local_24,&local_24), iVar3 == 1))
    goto LAB_000b06cc;
  }
  FUN_000204c8(5,"OpenSSL: DES encrypt failed");
  uVar8 = 0xffffffff;
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    return 0xffffffff;
  }
LAB_000b06cc:
  EVP_CIPHER_CTX_free(ctx);
  return uVar8;
}
