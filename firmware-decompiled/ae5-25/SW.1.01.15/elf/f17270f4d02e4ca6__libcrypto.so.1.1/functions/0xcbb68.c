// 功能：实现 EC_POINT_point2buf：处理相关业务逻辑；调用 EC_POINT_point2oct、CRYPTO_malloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/ec/ec_oct.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_point2buf
// 地址：0xcbb68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t EC_POINT_point2buf(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t param_3,
                         undefined4 *param_4,BN_CTX *param_5)

{
  size_t sVar1;
  uchar *buf;

  sVar1 = EC_POINT_point2oct(param_1,param_2,param_3,(uchar *)0x0,0,(BN_CTX *)0x0);
  if (sVar1 != 0) {
    buf = CRYPTO_malloc(sVar1,"crypto/ec/ec_oct.c",0x8b);
    if (buf == (uchar *)0x0) {
      ERR_put_error(0x10,0x119,0x41,"crypto/ec/ec_oct.c",0x8c);
    }
    else {
      sVar1 = EC_POINT_point2oct(param_1,param_2,param_3,buf,sVar1,param_5);
      if (sVar1 != 0) {
        *param_4 = buf;
        return sVar1;
      }
      CRYPTO_free(buf);
    }
  }
  return 0;
}
