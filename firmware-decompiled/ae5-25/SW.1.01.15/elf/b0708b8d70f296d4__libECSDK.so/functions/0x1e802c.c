// 功能：实现 i2d_RSA_PUBKEY_fp：处理相关业务逻辑；操作全局量 LAB_000e9fb4，返回处理结果。
// 名称：i2d_RSA_PUBKEY_fp
// 地址：0x1e802c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_RSA_PUBKEY_fp(FILE *fp,RSA *rsa)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_RSA_PUBKEY,fp,rsa);
  return iVar1;
}
