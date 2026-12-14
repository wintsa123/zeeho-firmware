// 功能：实现 b2i_PVK_bio：处理相关业务逻辑；调用 BIO_read、ERR_put_error、CRYPTO_malloc、FUN_001294bc、CRYPTO_clear_free，使用字符串 "crypto/pem/pvkfmt.c"，根据条件分支处理，返回处理结果。
// 名称：b2i_PVK_bio
// 地址：0x1298fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * b2i_PVK_bio(BIO *in,undefined1 *cb,void *u)

{
  int iVar1;
  void *data;
  int iVar2;
  EVP_PKEY *pEVar3;
  bool bVar4;
  bool bVar5;
  int local_40 [3];
  int local_34;
  uint local_30;
  uint uStack_2c;

  iVar1 = BIO_read(in,local_40,0x18);
  if (iVar1 != 0x18) {
    ERR_put_error(9,0x80,0x7c,"crypto/pem/pvkfmt.c",0x2f2);
    return (EVP_PKEY *)0x0;
  }
  if (local_40[0] != -0x4f4a0ee2) {
    ERR_put_error(9,0x88,0x74,"crypto/pem/pvkfmt.c",0x275);
    return (EVP_PKEY *)0x0;
  }
  bVar5 = 0x18fff < uStack_2c;
  bVar4 = uStack_2c == 0x19000;
  if (uStack_2c < 0x19001) {
    bVar5 = 0x27ff < local_30;
    bVar4 = local_30 == 0x2800;
  }
  if (!bVar5 || bVar4) {
    if (local_34 == 0 || local_30 != 0) {
      iVar1 = local_30 + uStack_2c;
      data = CRYPTO_malloc(iVar1,"crypto/pem/pvkfmt.c",0x2fa);
      if (data != (void *)0x0) {
        iVar2 = BIO_read(in,data,iVar1);
        if (iVar2 == iVar1) {
          pEVar3 = (EVP_PKEY *)FUN_001294bc(data,local_30,uStack_2c,cb,u);
        }
        else {
          ERR_put_error(9,0x80,0x7c,"crypto/pem/pvkfmt.c",0x301);
          pEVar3 = (EVP_PKEY *)0x0;
        }
        CRYPTO_clear_free(data,iVar1,"crypto/pem/pvkfmt.c",0x307);
        return pEVar3;
      }
      ERR_put_error(9,0x80,0x41,"crypto/pem/pvkfmt.c",0x2fc);
    }
    else {
      ERR_put_error(9,0x88,0x79,"crypto/pem/pvkfmt.c",0x286);
    }
  }
  return (EVP_PKEY *)0x0;
}
