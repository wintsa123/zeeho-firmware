// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_PKCS8_fp
// 地址：0x1e8430
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_SIG * d2i_PKCS8_fp(FILE *fp,X509_SIG **p8)

{
  X509_SIG *pXVar1;

  pXVar1 = (X509_SIG *)(*(code *)&LAB_000ddcc0)(X509_SIG_new,d2i_X509_SIG,fp,p8);
  return pXVar1;
}
