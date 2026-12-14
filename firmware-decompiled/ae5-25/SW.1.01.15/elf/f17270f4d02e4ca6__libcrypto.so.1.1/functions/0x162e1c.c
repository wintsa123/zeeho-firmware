// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_ex_d2i、BUF_MEM_free、OPENSSL_sk_pop_free、CRYPTO_free、FUN_00162874，使用字符串 "crypto/x509/x_name.c"，并访问全局量 DAT_001d5624，根据条件分支处理。
// 名称：FUN_00162e1c
// 地址：0x162e1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00162e1c(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 param_4,int param_5
                ,int param_6,char param_7,ASN1_TLC *param_8)

{
  X509_NAME *pXVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uchar *__src;
  undefined4 *ptr;
  uchar *local_2c;
  ASN1_VALUE *local_28;
  X509_NAME *local_24;

  __src = (uchar *)*param_2;
  if (0xfffff < param_3) {
    param_3 = 0x100000;
  }
  local_28 = (ASN1_VALUE *)0x0;
  local_24 = (X509_NAME *)0x0;
  local_2c = __src;
  iVar2 = ASN1_item_ex_d2i(&local_28,&local_2c,param_3,(ASN1_ITEM *)&DAT_001d5624,param_5,param_6,
                           param_7,param_8);
  if (iVar2 < 1) {
    return iVar2;
  }
  ptr = (undefined4 *)*param_1;
  if (ptr != (undefined4 *)0x0) {
    BUF_MEM_free((BUF_MEM *)ptr[2]);
    OPENSSL_sk_pop_free(*ptr,X509_NAME_ENTRY_free + 1);
    CRYPTO_free((void *)ptr[3]);
    CRYPTO_free(ptr);
    *param_1 = 0;
  }
  iVar2 = FUN_00162874(&local_24,0);
  if ((iVar2 == 0) || (iVar2 = BUF_MEM_grow(local_24->bytes,(int)local_2c - (int)__src), iVar2 == 0)
     ) {
LAB_00162ea4:
    if (local_24 != (X509_NAME *)0x0) {
      X509_NAME_free(local_24);
    }
    OPENSSL_sk_pop_free(local_28,&LAB_00162818_1);
    ERR_put_error(0xd,0x9e,0x3a,"crypto/x509/x_name.c",0xce);
    iVar2 = 0;
  }
  else {
    memcpy(local_24->bytes->data,__src,(int)local_2c - (int)__src);
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(local_28), pXVar1 = local_24, iVar2 < iVar3;
        iVar2 = iVar2 + 1) {
      uVar4 = OPENSSL_sk_value(local_28,iVar2);
      iVar3 = 0;
      while (iVar5 = OPENSSL_sk_num(uVar4), iVar3 < iVar5) {
        iVar5 = OPENSSL_sk_value(uVar4);
        *(int *)(iVar5 + 8) = iVar2;
        iVar5 = OPENSSL_sk_push(local_24->entries,iVar5);
        if (iVar5 == 0) goto LAB_00162ea4;
        OPENSSL_sk_set(uVar4,iVar3,0);
        iVar3 = iVar3 + 1;
      }
    }
    CRYPTO_free(local_24->canon_enc);
    pXVar1->canon_enc = (uchar *)0x0;
    iVar2 = OPENSSL_sk_num(pXVar1->entries);
    if (iVar2 == 0) {
      pXVar1->canon_enclen = 0;
    }
    else {
      iVar2 = FUN_00162934(pXVar1);
      if (iVar2 == 0) goto LAB_00162ea4;
    }
    OPENSSL_sk_pop_free(local_28,&LAB_00162814_1);
    iVar2 = 1;
    local_24->modified = 0;
    *param_1 = local_24;
    *param_2 = local_2c;
  }
  return iVar2;
}
