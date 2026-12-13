// 功能：功能未能确认；可见对 EC_POINT_point2buf、BN_bin2bn 的调用。
// 名称：EC_POINT_point2bn
// 地址：0xcc38c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * EC_POINT_point2bn(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                          BIGNUM *param_4,BN_CTX *param_5)

{
  int len;
  BIGNUM *pBVar1;
  uchar *local_14 [2];

  len = EC_POINT_point2buf(param_1,param_2,form,local_14,param_5);
  if (len == 0) {
    return (BIGNUM *)0x0;
  }
  pBVar1 = BN_bin2bn(local_14[0],len,param_4);
  CRYPTO_free(local_14[0]);
  return pBVar1;
}
