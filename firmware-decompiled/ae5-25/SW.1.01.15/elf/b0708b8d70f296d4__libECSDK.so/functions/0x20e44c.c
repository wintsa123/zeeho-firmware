// 功能：功能未能确认；可见对 BN_bin2bn、ERR_put_error 的调用。
// 名称：ASN1_ENUMERATED_to_BN
// 地址：0x20e44c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * ASN1_ENUMERATED_to_BN(ASN1_ENUMERATED *ai,BIGNUM *bn)

{
  BIGNUM *b;

  b = BN_bin2bn(ai->data,ai->length,bn);
  if (b == (BIGNUM *)0x0) {
    ERR_put_error(0xd,0x71,0x69,"a_enum.c",0xb1);
    return (BIGNUM *)0x0;
  }
  if (ai->type == 0x10a) {
    BN_set_negative(b,1);
    return b;
  }
  return b;
}
