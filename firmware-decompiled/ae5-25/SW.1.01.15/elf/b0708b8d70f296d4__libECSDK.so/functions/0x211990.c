// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_print_fp
// 地址：0x211990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_print_fp(FILE *bp,X509 *x)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e144c)(bp,x,0);
  return iVar1;
}
