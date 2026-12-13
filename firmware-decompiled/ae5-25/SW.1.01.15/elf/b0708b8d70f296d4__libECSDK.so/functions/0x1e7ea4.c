// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_PKCS7_fp
// 地址：0x1e7ea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS7_fp(FILE *fp,PKCS7 *p7)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(PKCS7_it,fp,p7);
  return iVar1;
}
