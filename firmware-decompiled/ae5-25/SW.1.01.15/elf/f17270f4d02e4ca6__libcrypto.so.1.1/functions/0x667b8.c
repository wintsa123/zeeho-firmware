// 功能：实现 ASN1_item_digest：处理相关业务逻辑；调用 ASN1_item_i2d、EVP_Digest、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_digest
// 地址：0x667b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_item_digest(ASN1_ITEM *it,EVP_MD *type,void *data,uchar *md,uint *len)

{
  size_t count;
  int iVar1;
  uchar *local_1c [2];

  local_1c[0] = (uchar *)0x0;
  count = ASN1_item_i2d(data,local_1c,it);
  iVar1 = 0;
  if (local_1c[0] != (uchar *)0x0) {
    iVar1 = EVP_Digest(local_1c[0],count,md,len,type,(ENGINE *)0x0);
    if (iVar1 == 0) {
      CRYPTO_free(local_1c[0]);
      return 0;
    }
    iVar1 = 1;
    CRYPTO_free(local_1c[0]);
  }
  return iVar1;
}
