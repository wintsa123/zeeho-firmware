// 功能：功能未能确认；可见对 ERR_put_error、EC_KEY_new 的调用。
// 名称：d2i_ECParameters
// 地址：0x1c8480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECParameters(EC_KEY **key,uchar **in,long len)

{
  EC_GROUP *pEVar1;
  EC_KEY *key_00;

  if ((in == (uchar **)0x0) || (*in == (uchar *)0x0)) {
    ERR_put_error(0x10,0x90,0x43,"ec_asn1.c",0x52b);
    return (EC_KEY *)0x0;
  }
  if ((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) {
    key_00 = EC_KEY_new();
    if (key_00 == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0x90,0x41,"ec_asn1.c",0x531);
      return (EC_KEY *)0x0;
    }
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 4),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
      if (key == (EC_KEY **)0x0) {
        return key_00;
      }
      goto LAB_001c84a2;
    }
    ERR_put_error(0x10,0x90,0x10,"ec_asn1.c",0x538);
    if (key == (EC_KEY **)0x0) goto LAB_001c84e8;
  }
  else {
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 4),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
LAB_001c84a2:
      *key = key_00;
      return key_00;
    }
    ERR_put_error(0x10,0x90,0x10,"ec_asn1.c",0x538);
  }
  if (*key == key_00) {
    return (EC_KEY *)0x0;
  }
LAB_001c84e8:
  EC_KEY_free(key_00);
  return (EC_KEY *)0x0;
}
