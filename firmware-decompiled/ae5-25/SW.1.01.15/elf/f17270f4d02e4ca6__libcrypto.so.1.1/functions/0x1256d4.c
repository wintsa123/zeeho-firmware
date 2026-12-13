// 功能：功能未能确认；可见对 PEM_read_PrivateKey、EVP_PKEY_get1_DSA 的调用。
// 名称：PEM_read_DSAPrivateKey
// 地址：0x1256d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * PEM_read_DSAPrivateKey(FILE *fp,DSA **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pkey;
  dsa_st *pdVar1;

  pkey = PEM_read_PrivateKey(fp,(EVP_PKEY **)0x0,cb,u);
  if (pkey != (EVP_PKEY *)0x0) {
    pdVar1 = EVP_PKEY_get1_DSA(pkey);
    EVP_PKEY_free(pkey);
    if (pdVar1 != (dsa_st *)0x0) {
      if (x != (DSA **)0x0) {
        DSA_free(*x);
        *x = pdVar1;
      }
      return pdVar1;
    }
  }
  return (DSA *)0x0;
}
