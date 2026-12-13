// 功能：调用 X509v3_get_ext 并返回其结果。
// 名称：OCSP_SINGLERESP_get_ext
// 地址：0x122c78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_SINGLERESP_get_ext(OCSP_SINGLERESP *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509v3_get_ext(x->singleExtensions,loc);
  return pXVar1;
}
