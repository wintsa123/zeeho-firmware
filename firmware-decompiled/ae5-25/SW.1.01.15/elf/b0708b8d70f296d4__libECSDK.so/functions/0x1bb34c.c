// 功能：功能未能确认；可见函数指针操作。
// 名称：PKCS7_dup
// 地址：0x1bb34c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS7 * PKCS7_dup(PKCS7 *p7)

{
  PKCS7 *pPVar1;

  pPVar1 = (PKCS7 *)(*(code *)&LAB_000e0af0)(PKCS7_it,p7);
  return pPVar1;
}
