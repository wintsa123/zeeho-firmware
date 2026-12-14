// 功能：实现 i2d_RSAPrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000e4fc0，返回处理结果。
// 名称：i2d_RSAPrivateKey_fp
// 地址：0x1e7fa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_RSAPrivateKey_fp(FILE *fp,RSA *rsa)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(RSAPrivateKey_it,fp,rsa);
  return iVar1;
}
