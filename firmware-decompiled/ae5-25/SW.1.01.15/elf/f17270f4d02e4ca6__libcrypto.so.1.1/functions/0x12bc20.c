// 功能：实现 OPENSSL_uni2asc：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/pkcs12/p12_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_uni2asc
// 地址：0x12bc20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OPENSSL_uni2asc(uchar *uni,int unilen)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int num;

  if ((unilen & 1U) == 0) {
    num = unilen / 2;
    if ((unilen == 0) || (uni[unilen + -1] != '\0')) {
      num = num + 1;
    }
    pcVar4 = CRYPTO_malloc(num,"crypto/pkcs12/p12_utl.c",0x37);
    if (pcVar4 == (char *)0x0) {
      ERR_put_error(0x23,0x7c,0x41,"crypto/pkcs12/p12_utl.c",0x38);
    }
    else {
      if (0 < unilen) {
        iVar3 = 0;
        do {
          iVar1 = iVar3 + 1;
          iVar2 = iVar3 >> 1;
          iVar3 = iVar3 + 2;
          pcVar4[iVar2] = uni[iVar1];
        } while (iVar3 < unilen);
      }
      pcVar4[num + -1] = '\0';
    }
  }
  else {
    pcVar4 = (char *)0x0;
  }
  return pcVar4;
}
