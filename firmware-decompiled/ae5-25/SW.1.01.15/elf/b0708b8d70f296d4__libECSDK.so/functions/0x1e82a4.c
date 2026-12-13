// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_ECPrivateKey_fp
// 地址：0x1e82a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ECPrivateKey_fp(FILE *fp,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_ECPrivateKey,fp,eckey);
  return iVar1;
}
