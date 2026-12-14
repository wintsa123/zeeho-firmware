// 功能：实现 ASN1_STRING_TABLE_add：设置、写入或发送数据；调用 OPENSSL_sk_new、ASN1_STRING_TABLE_get、CRYPTO_zalloc、ERR_put_error、OPENSSL_sk_push，使用字符串 "crypto/asn1/a_strnid.c"，并访问全局量 DAT_001dc924，根据条件分支处理。
// 名称：ASN1_STRING_TABLE_add
// 地址：0x6ab6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_TABLE_add(int param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  ASN1_STRING_TABLE *pAVar2;
  ASN1_STRING_TABLE *ptr;
  int iVar3;
  ulong uVar4;
  uint uVar5;

  if ((DAT_001dc924 != 0) || (DAT_001dc924 = OPENSSL_sk_new(&LAB_0006a9cc_1), DAT_001dc924 != 0)) {
    pAVar2 = ASN1_STRING_TABLE_get(param_1);
    if ((pAVar2 != (ASN1_STRING_TABLE *)0x0) && ((int)(pAVar2->flags << 0x1f) < 0)) {
LAB_0006abd8:
      if (-1 < param_2) {
        pAVar2->minsize = param_2;
      }
      if (-1 < param_3) {
        pAVar2->maxsize = param_3;
      }
      if (param_4 != 0) {
        pAVar2->mask = param_4;
      }
      if (param_5 == 0) {
        return 1;
      }
      pAVar2->flags = param_5 | 1;
      return 1;
    }
    ptr = (ASN1_STRING_TABLE *)CRYPTO_zalloc(0x14,"crypto/asn1/a_strnid.c",0x9f);
    if (ptr == (ASN1_STRING_TABLE *)0x0) {
      ERR_put_error(0xd,0x8a,0x41,"crypto/asn1/a_strnid.c",0xa0);
    }
    else {
      iVar3 = OPENSSL_sk_push(DAT_001dc924,ptr);
      if (iVar3 != 0) {
        if (pAVar2 == (ASN1_STRING_TABLE *)0x0) {
          ptr->nid = param_1;
          ptr->minsize = -1;
          ptr->maxsize = -1;
          ptr->flags = 1;
          pAVar2 = ptr;
        }
        else {
          lVar1 = pAVar2->minsize;
          ptr->nid = pAVar2->nid;
          ptr->minsize = lVar1;
          uVar4 = pAVar2->mask;
          uVar5 = pAVar2->flags;
          ptr->maxsize = pAVar2->maxsize;
          ptr->mask = uVar4;
          ptr->flags = uVar5 | 1;
          pAVar2 = ptr;
        }
        goto LAB_0006abd8;
      }
      CRYPTO_free(ptr);
    }
  }
  ERR_put_error(0xd,0x81,0x41,"crypto/asn1/a_strnid.c",0xbe);
  return 0;
}
