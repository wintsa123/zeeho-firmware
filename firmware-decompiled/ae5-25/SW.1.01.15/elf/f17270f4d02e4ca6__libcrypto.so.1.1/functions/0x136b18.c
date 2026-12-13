// 功能：功能未能确认；可见对 d2i_RSAPrivateKey、ERR_put_error 的调用。
// 名称：FUN_00136b18
// 地址：0x136b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00136b18(EVP_PKEY *param_1,uchar **param_2,long param_3)

{
  RSA *key;

  key = d2i_RSAPrivateKey((RSA **)0x0,param_2,param_3);
  if (key == (RSA *)0x0) {
    ERR_put_error(4,0x93,4,"crypto/rsa/rsa_ameth.c",0x82);
    return 0;
  }
  EVP_PKEY_assign(param_1,*(int *)param_1->ameth,key);
  return 1;
}
