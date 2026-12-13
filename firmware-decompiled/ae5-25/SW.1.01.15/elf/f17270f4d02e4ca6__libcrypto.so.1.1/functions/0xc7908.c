// 功能：功能未能确认；可见对 EC_GROUP_get_ecpkparameters、ERR_put_error 的调用。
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
