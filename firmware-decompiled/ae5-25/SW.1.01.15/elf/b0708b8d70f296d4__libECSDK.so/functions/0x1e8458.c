// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_PKCS8_fp
// 地址：0x1e8458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_fp(FILE *fp,X509_SIG *p8)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_X509_SIG,fp,p8);
  return iVar1;
}
