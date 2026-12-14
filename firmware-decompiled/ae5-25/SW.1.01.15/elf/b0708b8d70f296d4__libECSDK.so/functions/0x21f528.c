// 功能：实现 EC_POINT_bn2point：处理相关业务逻辑；调用 BN_num_bits、CRYPTO_malloc、BN_bn2bin、EC_POINT_new、EC_POINT_oct2point，使用字符串 "ec_print.c"，并访问全局量 LAB_0021f578，根据条件分支处理。
// 名称：EC_POINT_bn2point
// 地址：0x21f528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_bn2point(EC_GROUP *param_1,BIGNUM *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  uchar *to;
  int iVar2;
  size_t len;

  iVar1 = BN_num_bits(param_2);
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  len = iVar2 >> 3;
  if ((len != 0) && (to = CRYPTO_malloc(len,"ec_print.c",0x5f), to != (uchar *)0x0)) {
    iVar2 = BN_bn2bin(param_2,to);
    if (iVar2 != 0) {
      if (param_3 == (EC_POINT *)0x0) {
        param_3 = EC_POINT_new(param_1);
        if (param_3 != (EC_POINT *)0x0) {
          iVar2 = EC_POINT_oct2point(param_1,param_3,to,len,param_4);
          if (iVar2 != 0) goto LAB_0021f578;
          EC_POINT_clear_free(param_3);
        }
      }
      else {
        iVar2 = EC_POINT_oct2point(param_1,param_3,to,len,param_4);
        if (iVar2 != 0) {
LAB_0021f578:
          CRYPTO_free(to);
          return param_3;
        }
      }
    }
    CRYPTO_free(to);
  }
  return (EC_POINT *)0x0;
}
