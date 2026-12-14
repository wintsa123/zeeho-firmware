// 功能：实现 TS_REQ_to_TS_VERIFY_CTX：检查条件或比较数据并返回判断结果；调用 OPENSSL_die、TS_VERIFY_CTX_new、TS_VERIFY_CTX_cleanup、OBJ_dup、X509_ALGOR_dup，使用字符串 "assertion failed: req != NULL"，并访问全局量 LAB_00154b5c，根据条件分支处理。
// 名称：TS_REQ_to_TS_VERIFY_CTX
// 地址：0x154af0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint * TS_REQ_to_TS_VERIFY_CTX(int param_1,uint *param_2)

{
  ASN1_OBJECT *pAVar1;
  X509_ALGOR *pXVar2;
  uint num;
  void *__dest;
  void *__src;
  uint *puVar3;
  undefined4 *puVar4;
  ASN1_STRING *pAVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: req != NULL","crypto/ts/ts_verify_ctx.c",0x6d);
  }
  if (param_2 == (uint *)0x0) {
    puVar3 = (uint *)TS_VERIFY_CTX_new();
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  else {
    TS_VERIFY_CTX_cleanup(param_2);
    puVar3 = param_2;
  }
  pAVar1 = *(ASN1_OBJECT **)(param_1 + 8);
  *puVar3 = 0x6e;
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    *puVar3 = 0x6a;
  }
  else {
    pAVar1 = OBJ_dup(pAVar1);
    puVar3[3] = (uint)pAVar1;
    if (pAVar1 == (ASN1_OBJECT *)0x0) goto LAB_00154b5c;
  }
  puVar4 = *(undefined4 **)(param_1 + 4);
  pXVar2 = X509_ALGOR_dup((X509_ALGOR *)*puVar4);
  puVar3[4] = (uint)pXVar2;
  if (pXVar2 != (X509_ALGOR *)0x0) {
    pAVar5 = (ASN1_STRING *)puVar4[1];
    num = ASN1_STRING_length(pAVar5);
    puVar3[6] = num;
    __dest = CRYPTO_malloc(num,"crypto/ts/ts_verify_ctx.c",0x81);
    puVar3[5] = (uint)__dest;
    if (__dest != (void *)0x0) {
      __src = (void *)ASN1_STRING_get0_data(pAVar5);
      memcpy(__dest,__src,puVar3[6]);
      if (*(ASN1_STRING **)(param_1 + 0xc) == (ASN1_STRING *)0x0) {
        *puVar3 = *puVar3 & 0xffffffdf;
        return puVar3;
      }
      pAVar5 = ASN1_INTEGER_dup(*(ASN1_STRING **)(param_1 + 0xc));
      puVar3[8] = (uint)pAVar5;
      if (pAVar5 != (ASN1_STRING *)0x0) {
        return puVar3;
      }
    }
  }
LAB_00154b5c:
  if (param_2 == (uint *)0x0) {
    TS_VERIFY_CTX_free(puVar3);
    return (uint *)0x0;
  }
  TS_VERIFY_CTX_cleanup(param_2);
  return (uint *)0x0;
}
