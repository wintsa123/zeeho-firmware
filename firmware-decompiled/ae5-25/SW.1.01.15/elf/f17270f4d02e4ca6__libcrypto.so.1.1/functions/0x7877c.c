// 功能：实现 BIO_ADDR_path_string：处理相关业务逻辑；调用 CRYPTO_strdup，使用字符串 "crypto/bio/b_addr.c"，根据条件分支处理，读写参数对象字段。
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
