// 功能：实现 EVP_SealInit：初始化、分配或创建对象并建立所需关联；调用 EVP_CIPHER_CTX_reset、EVP_EncryptInit_ex、EVP_CIPHER_CTX_rand_key、EVP_CIPHER_CTX_iv_length、EVP_CIPHER_CTX_key_length，操作全局量 LAB_0010ef10、LAB_0010ef58，根据条件分支处理，包含循环遍历。
// 名称：EVP_SealInit
// 地址：0x10eea8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_SealInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *type,uchar **ek,int *ekl,uchar *iv,EVP_PKEY **pubk,
                int npubk)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uchar **ppuVar4;
  EVP_PKEY **ppEVar5;
  uchar *enc_key;
  bool bVar6;
  bool bVar7;
  uchar auStack_68 [68];

  if (type != (EVP_CIPHER *)0x0) {
    EVP_CIPHER_CTX_reset();
    iVar1 = EVP_EncryptInit_ex(ctx,type,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  bVar6 = pubk != (EVP_PKEY **)0x0;
  iVar1 = 0;
  if (bVar6) {
    iVar1 = npubk;
  }
  bVar7 = npubk == 0;
  if ((!bVar6 || bVar7) || iVar1 < 0) {
    npubk = 1;
  }
  if ((!bVar6 || bVar7) || iVar1 < 0) {
    return npubk;
  }
  iVar1 = EVP_CIPHER_CTX_rand_key(ctx,auStack_68);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  if (iVar1 == 0) {
LAB_0010ef10:
    iVar1 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,iv);
    if (iVar1 != 0) {
      ppuVar4 = ek + -1;
      piVar3 = ekl + -1;
      iVar1 = 0;
      ppEVar5 = pubk + -1;
      do {
        ppuVar4 = ppuVar4 + 1;
        enc_key = *ppuVar4;
        iVar2 = EVP_CIPHER_CTX_key_length(ctx);
        ppEVar5 = ppEVar5 + 1;
        iVar1 = iVar1 + 1;
        iVar2 = EVP_PKEY_encrypt_old(enc_key,auStack_68,iVar2,*ppEVar5);
        piVar3 = piVar3 + 1;
        *piVar3 = iVar2;
        if (iVar2 < 1) {
          npubk = -1;
          break;
        }
      } while (iVar1 < npubk);
      goto LAB_0010ef58;
    }
  }
  else {
    iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
    iVar1 = RAND_bytes(iv,iVar1);
    if (0 < iVar1) goto LAB_0010ef10;
  }
  npubk = 0;
LAB_0010ef58:
  OPENSSL_cleanse(auStack_68,0x40);
  return npubk;
}
