// 功能：调用 X509v3_get_ext 并返回其结果。
// 名称：OCSP_ONEREQ_get_ext
// 地址：0x122bd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_ONEREQ_get_ext(OCSP_ONEREQ *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509v3_get_ext(x->singleRequestExtensions,loc);
  return pXVar1;
}
