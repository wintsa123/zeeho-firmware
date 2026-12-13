// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// 名称：OPENSSL_asc2uni
// 地址：0x12bb98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * OPENSSL_asc2uni(char *asc,int asclen,uchar **uni,int *unilen)

{
  uchar *puVar1;
  int iVar2;
  int num;

  if (asclen == -1) {
    asclen = strlen(asc);
  }
  num = (asclen + 1U) * 2;
  puVar1 = CRYPTO_malloc(num,"crypto/pkcs12/p12_utl.c",0x19);
  if (puVar1 == (uchar *)0x0) {
    ERR_put_error(0x23,0x79,0x41,"crypto/pkcs12/p12_utl.c",0x1a);
  }
  else {
    if (0 < num + -2) {
      iVar2 = 0;
      do {
        puVar1[iVar2] = '\0';
        puVar1[iVar2 + 1] = asc[iVar2 >> 1];
        iVar2 = iVar2 + 2;
      } while (iVar2 < num + -2);
    }
    puVar1[num + -2] = '\0';
    puVar1[num + -1] = '\0';
    if (unilen != (int *)0x0) {
      *unilen = num;
    }
    if (uni != (uchar **)0x0) {
      *uni = puVar1;
    }
  }
  return puVar1;
}
