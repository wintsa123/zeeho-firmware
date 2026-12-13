// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_PKCS12_fp
// 地址：0x1f2ba8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS12 * d2i_PKCS12_fp(FILE *fp,PKCS12 **p12)

{
  PKCS12 *pPVar1;

  pPVar1 = (PKCS12 *)(*(code *)&LAB_000e240c)(PKCS12_it,fp,p12);
  return pPVar1;
}
