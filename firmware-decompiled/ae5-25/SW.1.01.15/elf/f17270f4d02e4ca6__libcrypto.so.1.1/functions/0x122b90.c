// 功能：调用 X509v3_delete_ext 并返回其结果。
// 名称：OCSP_REQUEST_delete_ext
// 地址：0x122b90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_REQUEST_delete_ext(OCSP_REQUEST *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509v3_delete_ext((stack_st_X509_EXTENSION *)x[1].optionalSignature,loc);
  return pXVar1;
}
