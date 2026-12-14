// 功能：实现 i2d_ECPKParameters：处理相关业务逻辑；调用 EC_GROUP_get_ecpkparameters、ERR_put_error、FUN_000c6b04、ECPKPARAMETERS_free，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：i2d_ECPKParameters
// 地址：0xc7908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_ECPKParameters(EC_GROUP *param_1,uchar **out)

{
  int iVar1;
  int iVar2;

  iVar1 = EC_GROUP_get_ecpkparameters(param_1,0);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xbf,0x78,"crypto/ec/ec_asn1.c",0x36e);
    return 0;
  }
  iVar2 = FUN_000c6b04(iVar1,out);
  if (iVar2 == 0) {
    ERR_put_error(0x10,0xbf,0x79,"crypto/ec/ec_asn1.c",0x372);
    ECPKPARAMETERS_free(iVar1);
    return 0;
  }
  ECPKPARAMETERS_free(iVar1);
  return iVar2;
}
