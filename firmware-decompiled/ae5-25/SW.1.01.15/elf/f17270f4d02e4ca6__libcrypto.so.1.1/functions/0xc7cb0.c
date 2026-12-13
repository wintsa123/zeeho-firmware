// 功能：功能未能确认；可见对 ERR_put_error、i2d_ECPKParameters 的调用。
// 名称：i2d_ECParameters
// 地址：0xc7cb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_ECParameters(EC_KEY *key,uchar **out)

{
  int iVar1;

  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xbe,0x43,"crypto/ec/ec_asn1.c",0x416);
    return 0;
  }
  iVar1 = i2d_ECPKParameters(*(EC_GROUP **)(key + 0xc),out);
  return iVar1;
}
