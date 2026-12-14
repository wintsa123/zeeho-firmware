// 功能：实现 d2i_DHxparams：处理相关业务逻辑；调用 DH_new、FUN_000abf78、DH_free、ASN1_BIT_STRING_free、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：d2i_DHxparams
// 地址：0xabf90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * d2i_DHxparams(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  DH *dh;
  undefined4 *ptr;
  BIGNUM *pBVar1;
  ASN1_STRING *a;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  uchar *puVar4;
  undefined4 *puVar5;
  int iVar6;

  dh = DH_new();
  if (dh != (DH *)0x0) {
    ptr = (undefined4 *)FUN_000abf78(0,param_2,param_3);
    if (ptr == (undefined4 *)0x0) {
      DH_free(dh);
      dh = (DH *)0x0;
    }
    else {
      if (param_1 != (undefined4 *)0x0) {
        DH_free((DH *)*param_1);
        *param_1 = dh;
      }
      pBVar1 = (BIGNUM *)ptr[1];
      pBVar2 = (BIGNUM *)ptr[2];
      pBVar3 = (BIGNUM *)ptr[3];
      puVar5 = (undefined4 *)ptr[4];
      dh->p = (BIGNUM *)*ptr;
      dh->q = pBVar1;
      dh->g = pBVar2;
      dh->j = pBVar3;
      if (puVar5 != (undefined4 *)0x0) {
        a = (ASN1_STRING *)*puVar5;
        puVar4 = a->data;
        iVar6 = a->length;
        dh->counter = (BIGNUM *)puVar5[1];
        dh->seed = puVar4;
        dh->seedlen = iVar6;
        a->data = (uchar *)0x0;
        ASN1_BIT_STRING_free(a);
        CRYPTO_free((void *)ptr[4]);
        ptr[4] = 0;
      }
      CRYPTO_free(ptr);
    }
  }
  return dh;
}
