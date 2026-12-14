// 功能：实现 ASN1_item_dup：处理相关业务逻辑；调用 ASN1_item_i2d、ERR_put_error、ASN1_item_d2i、CRYPTO_free，使用字符串 "crypto/asn1/a_dup.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_dup
// 地址：0x6687c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ASN1_item_dup(ASN1_ITEM *it,void *x)

{
  int len;
  ASN1_VALUE *pAVar1;
  uchar *local_18;
  uchar *local_14;

  local_18 = (uchar *)0x0;
  pAVar1 = (ASN1_VALUE *)0x0;
  if (x != (void *)0x0) {
    len = ASN1_item_i2d(x,&local_18,it);
    if (local_18 == (uchar *)0x0) {
      ERR_put_error(0xd,0xbf,0x41,"crypto/asn1/a_dup.c",0x3d);
      pAVar1 = (ASN1_VALUE *)0x0;
    }
    else {
      local_14 = local_18;
      pAVar1 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_14,len,it);
      CRYPTO_free(local_18);
    }
  }
  return pAVar1;
}
