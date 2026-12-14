// 功能：实现 BIO_new_NDEF：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_zalloc、BIO_f_asn1、BIO_new、BIO_push，使用字符串 "crypto/asn1/bio_ndef.c"，并访问全局量 LAB_00070088_1，根据条件分支处理。
// 名称：BIO_new_NDEF
// 地址：0x70124
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_NDEF(BIO *out,ASN1_VALUE *val,ASN1_ITEM *it)

{
  undefined4 *ptr;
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
    ERR_put_error(0xd,0xd0,0xca,"crypto/asn1/bio_ndef.c",0x3c);
    return (BIO *)0x0;
  }
  ptr = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/asn1/bio_ndef.c",0x3f);
  type = BIO_f_asn1();
  b = BIO_new(type);
  pBVar3 = (BIO *)(uint)(b == (BIO *)0x0);
  if (ptr == (undefined4 *)0x0) {
    pBVar3 = (BIO *)0x1;
  }
  if ((pBVar3 == (BIO *)0x0) && (pBVar1 = BIO_push(b,out), pBVar1 != (BIO *)0x0)) {
    BIO_asn1_set_prefix(b,&LAB_00070088_1,&LAB_000700f8_1);
    BIO_asn1_set_suffix(b,&LAB_0006ff88_1,FUN_00070044 + 1);
    local_2c = pBVar1;
    local_28 = pBVar3;
    local_24 = pBVar3;
    iVar2 = (**(code **)((int)pvVar4 + 0x10))(10,local_34,it,&local_2c);
    if (0 < iVar2) {
      ptr[1] = it;
      *ptr = local_34[0];
      ptr[2] = local_28;
      ptr[3] = pBVar1;
      ptr[4] = local_24;
      BIO_ctrl(b,0x99,0,ptr);
      return local_28;
    }
  }
  BIO_free(b);
  CRYPTO_free(ptr);
  return (BIO *)0x0;
}
