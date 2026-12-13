// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：DSA_SIG_new
// 地址：0xae4a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;

  pDVar1 = (DSA_SIG *)CRYPTO_zalloc(8,"crypto/dsa/dsa_asn1.c",0x1a);
  if (pDVar1 == (DSA_SIG *)0x0) {
    ERR_put_error(10,0x66,0x41,"crypto/dsa/dsa_asn1.c",0x1c);
    return (DSA_SIG *)0x0;
  }
  return pDVar1;
}
