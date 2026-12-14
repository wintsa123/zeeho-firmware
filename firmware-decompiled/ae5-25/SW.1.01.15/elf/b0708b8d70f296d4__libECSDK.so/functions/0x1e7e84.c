// 功能：实现 d2i_PKCS7_fp：处理相关业务逻辑；操作全局量 LAB_000e240c，返回处理结果。
// 名称：d2i_PKCS7_fp
// 地址：0x1e7e84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS7 * d2i_PKCS7_fp(FILE *fp,PKCS7 **p7)

{
  PKCS7 *pPVar1;

  pPVar1 = (PKCS7 *)(*(code *)&LAB_000e240c)(PKCS7_it,fp,p7);
  return pPVar1;
}
