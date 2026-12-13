// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_X509_REQ_fp
// 地址：0x1e7f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_REQ * d2i_X509_REQ_fp(FILE *fp,X509_REQ **req)

{
  X509_REQ *pXVar1;

  pXVar1 = (X509_REQ *)(*(code *)&LAB_000e240c)(X509_REQ_it,fp,req);
  return pXVar1;
}
