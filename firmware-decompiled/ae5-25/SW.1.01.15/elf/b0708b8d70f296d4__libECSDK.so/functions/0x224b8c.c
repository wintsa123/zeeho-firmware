// 功能：实现 BIO_new_NDEF：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_malloc、BIO_f_asn1、BIO_new、BIO_push，使用字符串 "bio_ndef.c"，并访问全局量 LAB_00224b38_1，根据条件分支处理。
// 名称：BIO_new_NDEF
// 地址：0x224b8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new_NDEF(BIO *out,ASN1_VALUE *val,ASN1_ITEM *it)

{
  undefined4 *parg;
  BIO_METHOD *type;
  BIO *b;
  BIO *pBVar1;
  int iVar2;
  BIO *pBVar3;
  void *pvVar4;
  ASN1_VALUE *local_34 [2];
  BIO *local_2c;
  BIO *local_28;
  BIO *local_24;

  pvVar4 = it->funcs;
  local_34[0] = val;
  if ((pvVar4 == (void *)0x0) || (*(int *)((int)pvVar4 + 0x10) == 0)) {
    ERR_put_error(0xd,0xd0,0xca,"bio_ndef.c",0x6a);
    return (BIO *)0x0;
  }
  parg = CRYPTO_malloc(0x18,"bio_ndef.c",0x6d);
  type = BIO_f_asn1();
  b = BIO_new(type);
  pBVar1 = BIO_push(b,out);
  pBVar3 = (BIO *)(uint)(b == (BIO *)0x0);
  if (parg == (undefined4 *)0x0) {
    pBVar3 = (BIO *)0x1;
  }
  if (pBVar3 == (BIO *)0x0) {
    if (pBVar1 != (BIO *)0x0) {
      BIO_asn1_set_prefix(b,&LAB_00224b38_1,&LAB_00224a50_1);
      BIO_asn1_set_suffix(b,&LAB_00224ab0_1,&LAB_00224a74_1);
      local_2c = pBVar1;
      local_28 = pBVar3;
      local_24 = pBVar3;
      iVar2 = (**(code **)((int)pvVar4 + 0x10))(10,local_34,it,&local_2c);
      if (0 < iVar2) {
        parg[1] = it;
        *parg = local_34[0];
        parg[2] = local_28;
        parg[3] = pBVar1;
        parg[5] = 0;
        parg[4] = local_24;
        BIO_ctrl(b,0x99,0,parg);
        return local_28;
      }
    }
  }
  else if (b == (BIO *)0x0) goto LAB_00224bd6;
  BIO_free(b);
LAB_00224bd6:
  if (parg != (undefined4 *)0x0) {
    CRYPTO_free(parg);
  }
  return (BIO *)0x0;
}
