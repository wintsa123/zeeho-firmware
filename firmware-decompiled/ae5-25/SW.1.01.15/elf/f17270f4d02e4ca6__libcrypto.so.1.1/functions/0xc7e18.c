// 功能：实现 i2o_ECPublicKey：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_point2oct、CRYPTO_malloc、CRYPTO_free，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：i2o_ECPublicKey
// 地址：0xc7e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  size_t len;
  size_t sVar1;
  uchar *buf;

  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0x97,0x43,"crypto/ec/ec_asn1.c",0x454);
    return 0;
  }
  len = EC_POINT_point2oct(*(EC_GROUP **)(key + 0xc),*(EC_POINT **)(key + 0x10),
                           *(point_conversion_form_t *)(key + 0x1c),(uchar *)0x0,0,(BN_CTX *)0x0);
  if (out != (uchar **)0x0 && len != 0) {
    if (*out == (uchar *)0x0) {
      buf = CRYPTO_malloc(len,"crypto/ec/ec_asn1.c",0x460);
      *out = buf;
      if (buf == (uchar *)0x0) {
        ERR_put_error(0x10,0x97,0x41,"crypto/ec/ec_asn1.c",0x461);
        return 0;
      }
      sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 0xc),*(EC_POINT **)(key + 0x10),
                                 *(point_conversion_form_t *)(key + 0x1c),buf,len,(BN_CTX *)0x0);
      if (sVar1 == 0) {
        ERR_put_error(0x10,0x97,0x10,"crypto/ec/ec_asn1.c",0x468);
        CRYPTO_free(*out);
        *out = (uchar *)0x0;
        return 0;
      }
    }
    else {
      sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 0xc),*(EC_POINT **)(key + 0x10),
                                 *(point_conversion_form_t *)(key + 0x1c),*out,len,(BN_CTX *)0x0);
      if (sVar1 == 0) {
        ERR_put_error(0x10,0x97,0x10,"crypto/ec/ec_asn1.c",0x468);
        return 0;
      }
      *out = *out + len;
    }
  }
  return len;
}
