// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_PKCS12_fp
// 地址：0x1f2b68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS12_fp(FILE *fp,PKCS12 *p12)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(PKCS12_it,fp,p12);
  return iVar1;
}
