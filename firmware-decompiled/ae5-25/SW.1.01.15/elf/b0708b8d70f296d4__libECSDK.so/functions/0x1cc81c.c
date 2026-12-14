// 功能：实现 d2i_DHxparams：处理相关业务逻辑；调用 DH_new、d2i_int_dhx、DH_free、ASN1_BIT_STRING_free、CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：d2i_DHxparams
// 地址：0x1cc81c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * d2i_DHxparams(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  DH *dh;
  undefined4 *ptr;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  uchar *puVar3;
  BIGNUM *pBVar4;
  ASN1_BIT_STRING *a;
  undefined4 *puVar5;
  int iVar6;

  dh = DH_new();
  if (dh != (DH *)0x0) {
    ptr = (undefined4 *)d2i_int_dhx(0,param_2,param_3);
    if (ptr == (undefined4 *)0x0) {
      DH_free(dh);
      dh = (DH *)0x0;
    }
    else {
      if (param_1 != (undefined4 *)0x0) {
        if ((DH *)*param_1 != (DH *)0x0) {
          DH_free((DH *)*param_1);
        }
        *param_1 = dh;
      }
      puVar5 = (undefined4 *)ptr[4];
      pBVar1 = (BIGNUM *)ptr[1];
      pBVar2 = (BIGNUM *)ptr[2];
      pBVar4 = (BIGNUM *)ptr[3];
      dh->p = (BIGNUM *)*ptr;
      dh->q = pBVar1;
      dh->g = pBVar2;
      dh->j = pBVar4;
      if (puVar5 != (undefined4 *)0x0) {
        a = (ASN1_BIT_STRING *)*puVar5;
        puVar3 = a->data;
        iVar6 = a->length;
        dh->counter = (BIGNUM *)puVar5[1];
        dh->seed = puVar3;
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
