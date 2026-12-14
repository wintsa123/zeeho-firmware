// 功能：实现 b2i_PrivateKey_bio：处理相关业务逻辑；调用 block、BIO_read、ERR_put_error、CRYPTO_malloc、FUN_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_00128c8e，根据条件分支处理。
// 名称：b2i_PrivateKey_bio
// 地址：0x129864
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00128cc6) */
/* WARNING: Removing unreachable block (ram,0x00128b10) */
/* WARNING: Removing unreachable block (ram,0x00128b18) */
/* WARNING: Removing unreachable block (ram,0x00128b28) */
/* WARNING: Removing unreachable block (ram,0x00128b2a) */
/* WARNING: Removing unreachable block (ram,0x00128bd8) */
/* WARNING: Removing unreachable block (ram,0x00128b36) */
/* WARNING: Removing unreachable block (ram,0x00128b44) */
/* WARNING: Removing unreachable block (ram,0x00128b94) */
/* WARNING: Removing unreachable block (ram,0x00128ba0) */
/* WARNING: Removing unreachable block (ram,0x00128ba6) */

EVP_PKEY * b2i_PrivateKey_bio(BIO *in)

{
  bool bVar1;
  int iVar2;
  char *data;
  uint uVar3;
  EVP_PKEY *pEVar4;
  int reason;
  uint num;
  char *pcStack_34;
  char cStack_30;
  char cStack_2f;
  uint uStack_28;
  undefined4 uStack_24;

  iVar2 = BIO_read(in,&cStack_30,0x10);
  if (iVar2 != 0x10) {
    ERR_put_error(9,0x85,0x7b,"crypto/pem/pvkfmt.c",0xd3);
    return (EVP_PKEY *)0x0;
  }
  pcStack_34 = &cStack_30;
  if (cStack_30 == '\x06') {
    ERR_put_error(9,0x86,0x77,"crypto/pem/pvkfmt.c",0x60);
    return (EVP_PKEY *)0x0;
  }
  if (cStack_30 != '\a') {
    return (EVP_PKEY *)0x0;
  }
  if (cStack_2f != '\x02') {
    ERR_put_error(9,0x86,0x75,"crypto/pem/pvkfmt.c",0x6f);
    return (EVP_PKEY *)0x0;
  }
  if (uStack_28 == 0x32415352) {
    bVar1 = false;
    num = (uStack_24 + 0xfU >> 4) * 5 + ((uStack_24 + 7U >> 3) + 2) * 2;
  }
  else {
    if (uStack_28 < 0x32415353) {
      if ((uStack_28 == 0x31415352) || (uStack_28 == 0x31535344)) {
        ERR_put_error(9,0x86,0x77,"crypto/pem/pvkfmt.c",0x7e);
        return (EVP_PKEY *)0x0;
      }
LAB_00128c8e:
      ERR_put_error(9,0x86,0x74,"crypto/pem/pvkfmt.c",0x8e);
      return (EVP_PKEY *)0x0;
    }
    if (uStack_28 != 0x32535344) goto LAB_00128c8e;
    bVar1 = true;
    num = ((uStack_24 + 7U >> 3) + 0x20) * 2;
  }
  pcStack_34 = (char *)((int)register0x00000054 + -0x20);
  if (0x19000 < num) {
    ERR_put_error(9,0x85,0x80,"crypto/pem/pvkfmt.c",0xdc);
    return (EVP_PKEY *)0x0;
  }
  data = CRYPTO_malloc(num,"crypto/pem/pvkfmt.c",0xdf);
  iVar2 = 0xe1;
  reason = 0x41;
  if (data != (char *)0x0) {
    pcStack_34 = data;
    uVar3 = BIO_read(in,data,num);
    if (num == uVar3) {
      if (bVar1) {
        pEVar4 = (EVP_PKEY *)FUN_001286e8();
      }
      else {
        pEVar4 = (EVP_PKEY *)FUN_00128878(&pcStack_34,uStack_24,0);
      }
      goto LAB_00128c2c;
    }
    iVar2 = 0xe6;
    reason = 0x7b;
  }
  pEVar4 = (EVP_PKEY *)0x0;
  ERR_put_error(9,0x85,reason,"crypto/pem/pvkfmt.c",iVar2);
LAB_00128c2c:
  CRYPTO_free(data);
  return pEVar4;
}
