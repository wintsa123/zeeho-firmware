// 功能：实现 i2a_ASN1_OBJECT：处理相关业务逻辑；调用 BIO_write、i2t_ASN1_OBJECT、CRYPTO_malloc、CRYPTO_free，使用字符串 "NULL"，根据条件分支处理，返回处理结果。
// 名称：i2a_ASN1_OBJECT
// 地址：0x1d673c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ASN1_OBJECT(BIO *bp,ASN1_OBJECT *a)

{
  int iVar1;
  char *buf;
  char acStack_70 [84];

  if ((a == (ASN1_OBJECT *)0x0) || (a->data == (uchar *)0x0)) {
    iVar1 = BIO_write(bp,"NULL",4);
  }
  else {
    iVar1 = i2t_ASN1_OBJECT(acStack_70,0x50,a);
    if (iVar1 < 0x50) {
      if (iVar1 < 1) {
        iVar1 = BIO_write(bp,"<INVALID>",9);
        return iVar1;
      }
      BIO_write(bp,acStack_70,iVar1);
      return iVar1;
    }
    buf = CRYPTO_malloc(iVar1 + 1,"a_object.c",0xf2);
    if (buf == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      i2t_ASN1_OBJECT(buf,iVar1 + 1,a);
      BIO_write(bp,buf,iVar1);
      if (buf != acStack_70) {
        CRYPTO_free(buf);
        return iVar1;
      }
    }
  }
  return iVar1;
}
