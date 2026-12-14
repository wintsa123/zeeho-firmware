// 功能：实现 BN_to_ASN1_INTEGER：处理相关业务逻辑；调用 ASN1_STRING_type_new、ERR_put_error、BN_num_bits、CRYPTO_realloc、ASN1_STRING_free，使用字符串 "a_int.c"，根据条件分支处理，返回处理结果。
// 名称：BN_to_ASN1_INTEGER
// 地址：0x1d732c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * BN_to_ASN1_INTEGER(BIGNUM *bn,ASN1_INTEGER *ai)

{
  ASN1_INTEGER *a;
  int iVar1;
  int iVar2;
  uchar *to;

  a = ai;
  if ((ai == (ASN1_INTEGER *)0x0) && (a = ASN1_STRING_type_new(2), a == (ASN1_STRING *)0x0)) {
    ERR_put_error(0xd,0x8b,0x3a,"a_int.c",0x1a5);
    return (ASN1_INTEGER *)0x0;
  }
  if (bn->neg == 0) {
    iVar1 = 2;
  }
  else if (bn->top == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = 0x102;
  }
  a->type = iVar1;
  iVar1 = BN_num_bits(bn);
  if (iVar1 == 0) {
    iVar2 = 3;
    iVar1 = 0;
  }
  else {
    iVar2 = iVar1 + 7;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    iVar1 = (iVar2 >> 3) + 1;
    iVar2 = (iVar2 >> 3) + 4;
  }
  to = a->data;
  if (a->length <= iVar2) {
    to = CRYPTO_realloc(to,iVar1 + 4,"a_int.c",0x1af);
    if (to == (uchar *)0x0) {
      ERR_put_error(0xd,0x8b,0x41,"a_int.c",0x1b1);
      if (ai == a) {
        return (ASN1_INTEGER *)0x0;
      }
      ASN1_STRING_free(a);
      return (ASN1_INTEGER *)0x0;
    }
    a->data = to;
  }
  iVar1 = BN_bn2bin(bn,to);
  a->length = iVar1;
  if (iVar1 == 0) {
    *a->data = '\0';
    a->length = 1;
  }
  return a;
}
