// 功能：实现 b2i_PublicKey_bio：处理相关业务逻辑；调用 block、BIO_read、ERR_put_error、CRYPTO_malloc、FUN_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_00128c8e，根据条件分支处理。
// 名称：b2i_PublicKey_bio
// 地址：0x12986c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00128abc) */
/* WARNING: Removing unreachable block (ram,0x00128ac4) */
/* WARNING: Removing unreachable block (ram,0x00128ad6) */
/* WARNING: Removing unreachable block (ram,0x00128ca4) */
/* WARNING: Removing unreachable block (ram,0x00128cb0) */
/* WARNING: Removing unreachable block (ram,0x00128ada) */
/* WARNING: Removing unreachable block (ram,0x00128ae6) */
/* WARNING: Removing unreachable block (ram,0x00128af4) */
/* WARNING: Removing unreachable block (ram,0x00128c54) */
/* WARNING: Removing unreachable block (ram,0x00128c7a) */

EVP_PKEY * b2i_PublicKey_bio(BIO *in)

{
  bool bVar1;
  int iVar2;
  char *data;
  uint uVar3;
  EVP_PKEY *pEVar4;
  int reason;
  uint num;
  char *local_34;
  char local_30;
  char local_2f;
  uint local_28;
  undefined4 local_24;

  iVar2 = BIO_read(in,&local_30,0x10);
  if (iVar2 != 0x10) {
    ERR_put_error(9,0x85,0x7b,"crypto/pem/pvkfmt.c",0xd3);
    return (EVP_PKEY *)0x0;
  }
  local_34 = &local_30;
  if (local_30 == '\x06') {
    if (local_2f != '\x02') {
      ERR_put_error(9,0x86,0x75,"crypto/pem/pvkfmt.c",0x6f);
      return (EVP_PKEY *)0x0;
    }
    if (local_28 != 0x32415352) {
      if (local_28 < 0x32415353) {
        if (local_28 == 0x31415352) {
          num = (local_24 + 7U >> 3) + 4;
          bVar1 = false;
        }
        else {
          if (local_28 != 0x31535344) goto LAB_00128c8e;
          bVar1 = true;
          num = (local_24 + 7U >> 3) * 3 + 0x2c;
        }
        local_34 = (char *)((int)register0x00000054 + -0x20);
        if (0x19000 < num) {
          ERR_put_error(9,0x85,0x80,"crypto/pem/pvkfmt.c",0xdc);
          return (EVP_PKEY *)0x0;
        }
        data = CRYPTO_malloc(num,"crypto/pem/pvkfmt.c",0xdf);
        iVar2 = 0xe1;
        reason = 0x41;
        if (data != (char *)0x0) {
          local_34 = data;
          uVar3 = BIO_read(in,data,num);
          if (num == uVar3) {
            if (bVar1) {
              pEVar4 = (EVP_PKEY *)FUN_001286e8();
            }
            else {
              pEVar4 = (EVP_PKEY *)FUN_00128878(&local_34,local_24,1);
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
      if (local_28 != 0x32535344) {
LAB_00128c8e:
        ERR_put_error(9,0x86,0x74,"crypto/pem/pvkfmt.c",0x8e);
        return (EVP_PKEY *)0x0;
      }
    }
    iVar2 = 0x88;
  }
  else {
    if (local_30 != '\a') {
      return (EVP_PKEY *)0x0;
    }
    iVar2 = 0x66;
  }
  ERR_put_error(9,0x86,0x78,"crypto/pem/pvkfmt.c",iVar2);
  return (EVP_PKEY *)0x0;
}
