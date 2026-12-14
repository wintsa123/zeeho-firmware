// 功能：实现 ASN1_INTEGER_to_BN：处理相关业务逻辑；调用 BN_bin2bn、ERR_put_error、BN_set_negative，使用字符串 "a_int.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_INTEGER_to_BN
// 地址：0x1d7408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * ASN1_INTEGER_to_BN(ASN1_INTEGER *ai,BIGNUM *bn)

{
  BIGNUM *b;

  b = BN_bin2bn(ai->data,ai->length,bn);
  if (b == (BIGNUM *)0x0) {
    ERR_put_error(0xd,0x77,0x69,"a_int.c",0x1c8);
    return (BIGNUM *)0x0;
  }
  if (ai->type == 0x102) {
    BN_set_negative(b,1);
    return b;
  }
  return b;
}
