// 功能：调用 FUN_001e3350 并返回其结果。
// 名称：PEM_write_bio_PKCS8PrivateKey
// 地址：0x1e34cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8PrivateKey
              (BIO *param_1,EVP_PKEY *param_2,EVP_CIPHER *param_3,char *param_4,int param_5,
              undefined1 *param_6,void *param_7)

{
  int iVar1;

  iVar1 = FUN_001e3350(param_1,param_2,0,0xffffffff,param_3,param_4,param_5,param_6,param_7);
  return iVar1;
}
