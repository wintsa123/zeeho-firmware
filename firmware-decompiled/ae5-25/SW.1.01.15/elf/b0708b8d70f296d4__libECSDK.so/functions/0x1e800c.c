// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_RSAPublicKey_fp
// 地址：0x1e800c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_RSAPublicKey_fp(FILE *fp,RSA *rsa)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(RSAPublicKey_it,fp,rsa);
  return iVar1;
}
