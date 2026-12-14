// 功能：实现 i2d_PrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000e9fb4，返回处理结果。
// 名称：i2d_PrivateKey_fp
// 地址：0x1e8530
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PrivateKey_fp(FILE *fp,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_PrivateKey,fp,pkey);
  return iVar1;
}
