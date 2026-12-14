// 功能：实现 CMAC_Init：初始化、分配或创建对象并建立所需关联；调用 EVP_EncryptInit_ex、EVP_CIPHER_CTX_block_size、memset、EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_set_key_length，操作全局量 LAB_0009ad3c，根据条件分支处理，包含循环遍历。
// 名称：CMAC_Init
// 地址：0x9abf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMAC_Init(CMAC_CTX *ctx,void *key,size_t keylen,EVP_CIPHER *cipher,ENGINE *impl)

{
  byte bVar1;
  EVP_CIPHER *pEVar2;
  int iVar3;
  size_t __n;
  uint inl;
  uint uVar4;
  CMAC_CTX *pCVar5;
  CMAC_CTX *pCVar6;
  int iVar7;
  CMAC_CTX *pCVar8;
  CMAC_CTX *out;
  byte bVar9;
  byte bVar10;

  if (key == (void *)0x0 && cipher == (EVP_CIPHER *)0x0) {
    if (impl != (ENGINE *)0x0 || keylen != 0) {
      return 1;
    }
    if (*(int *)(ctx + 0x84) == -1) {
      return 0;
    }
    iVar3 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                               "");
    if (iVar3 == 0) {
      return 0;
    }
    __n = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
    memset(ctx + 0x44,0,__n);
    *(undefined4 *)(ctx + 0x84) = 0;
    return 1;
  }
  if ((cipher != (EVP_CIPHER *)0x0) &&
     (iVar3 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,cipher,impl,(uchar *)0x0,(uchar *)0x0),
     iVar3 == 0)) {
    return 0;
  }
  if (key == (void *)0x0) {
    return 1;
  }
  pEVar2 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)ctx);
  if (pEVar2 == (EVP_CIPHER *)0x0) {
    return 0;
  }
  iVar3 = EVP_CIPHER_CTX_set_key_length(*(EVP_CIPHER_CTX **)ctx,keylen);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,"");
  if (iVar3 == 0) {
    return 0;
  }
  inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
  out = ctx + 0x44;
  iVar3 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)out,"",inl);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = (uint)(byte)ctx[0x44];
  iVar3 = inl - 1;
  pCVar5 = ctx + 4;
  bVar10 = (char)ctx[0x44] >> 7;
  pCVar6 = pCVar5;
  if (0 < iVar3) {
    pCVar6 = ctx + 3;
    do {
      iVar7 = uVar4 << 1;
      pCVar8 = pCVar6 + 0x42;
      uVar4 = (uint)(byte)*pCVar8;
      pCVar6 = pCVar6 + 1;
      *pCVar6 = (CMAC_CTX)((byte)iVar7 | (byte)*pCVar8 >> 7);
    } while (ctx + inl + 2 != pCVar6);
    pCVar6 = pCVar5 + iVar3;
  }
  bVar1 = (byte)(uVar4 << 1);
  if (inl == 0x10) {
    *pCVar6 = (CMAC_CTX)(bVar1 ^ bVar10 & 0x87);
    uVar4 = (uint)(byte)ctx[4];
    bVar10 = (byte)ctx[4] >> 7;
    bVar1 = 0x87;
  }
  else {
    *pCVar6 = (CMAC_CTX)(bVar1 ^ bVar10 & 0x1b);
    uVar4 = (uint)(byte)ctx[4];
    pCVar6 = ctx + 0x24;
    bVar9 = 0x1b;
    bVar10 = (byte)ctx[4] >> 7;
    bVar1 = 0x1b;
    if (iVar3 < 1) goto LAB_0009ad3c;
  }
  bVar9 = bVar1;
  pCVar6 = ctx + 0x23;
  do {
    iVar7 = uVar4 << 1;
    pCVar8 = pCVar5 + (-3 - (int)ctx);
    pCVar5 = pCVar5 + 1;
    uVar4 = (uint)(byte)*pCVar5;
    pCVar6 = pCVar6 + 1;
    *pCVar6 = (CMAC_CTX)((byte)iVar7 | (byte)*pCVar5 >> 7);
  } while ((int)pCVar8 < iVar3);
  if ((int)inl < 2) {
    iVar3 = 1;
  }
  pCVar6 = ctx + iVar3 + 0x24;
LAB_0009ad3c:
  *pCVar6 = (CMAC_CTX)(bVar9 & -bVar10 ^ (byte)(uVar4 << 1));
  OPENSSL_cleanse(out,inl);
  iVar3 = EVP_EncryptInit_ex(*(EVP_CIPHER_CTX **)ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,""
                            );
  if (iVar3 == 0) {
    return 0;
  }
  memset(out,0,inl);
  *(undefined4 *)(ctx + 0x84) = 0;
  return 1;
}
