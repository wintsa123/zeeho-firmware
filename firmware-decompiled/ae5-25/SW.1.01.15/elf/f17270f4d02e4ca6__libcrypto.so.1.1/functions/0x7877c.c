// 功能：功能未能确认；可见对 CRYPTO_strdup 的调用。
// 名称：BIO_ADDR_path_string
// 地址：0x7877c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * BIO_ADDR_path_string(short *param_1)

{
  char *pcVar1;

  if (*param_1 == 1) {
    pcVar1 = CRYPTO_strdup((char *)(param_1 + 1),"crypto/bio/b_addr.c",0x120);
    return pcVar1;
  }
  return (char *)0x0;
}
