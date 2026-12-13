// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_DSAPrivateKey_fp
// 地址：0x1e813c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_DSAPrivateKey_fp(FILE *fp,DSA *dsa)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_DSAPrivateKey,fp,dsa);
  return iVar1;
}
