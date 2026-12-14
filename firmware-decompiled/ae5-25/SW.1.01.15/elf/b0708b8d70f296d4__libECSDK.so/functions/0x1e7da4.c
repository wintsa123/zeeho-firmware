// 功能：实现 i2d_X509_fp：处理相关业务逻辑；操作全局量 LAB_000e4fc0，返回处理结果。
// 名称：i2d_X509_fp
// 地址：0x1e7da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_fp(FILE *fp,X509 *x509)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(X509_it,fp,x509);
  return iVar1;
}
