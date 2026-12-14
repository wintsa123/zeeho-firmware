// 功能：实现 ASN1_item_d2i_bio：处理相关业务逻辑；调用 FUN_0020dd78、ASN1_item_d2i、BUF_MEM_free，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_d2i_bio
// 地址：0x20e020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ASN1_item_d2i_bio(ASN1_ITEM *it,BIO *in,void *x)

{
  int len;
  ASN1_VALUE *pAVar1;
  BUF_MEM *local_18;
  uchar *local_14;

  pAVar1 = (ASN1_VALUE *)0x0;
  local_18 = (BUF_MEM *)0x0;
  len = FUN_0020dd78(in,&local_18);
  if (-1 < len) {
    local_14 = (uchar *)local_18->data;
    pAVar1 = ASN1_item_d2i(x,&local_14,len,it);
  }
  if (local_18 != (BUF_MEM *)0x0) {
    BUF_MEM_free(local_18);
  }
  return pAVar1;
}
