// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_RSAPrivateKey、ERR_put_error、EVP_PKEY_assign，使用字符串 "rsa_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00205684
// 地址：0x205684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00205684(EVP_PKEY *param_1,uchar **param_2,long param_3)

{
  RSA *key;

  key = d2i_RSAPrivateKey((RSA **)0x0,param_2,param_3);
  if (key == (RSA *)0x0) {
    ERR_put_error(4,0x93,4,"rsa_ameth.c",0x79);
    return 0;
  }
  EVP_PKEY_assign(param_1,6,key);
  return 1;
}
