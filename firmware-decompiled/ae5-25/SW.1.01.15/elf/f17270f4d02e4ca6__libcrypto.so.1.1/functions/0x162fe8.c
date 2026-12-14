// 功能：实现 X509_NAME_print：输出日志或调试信息；调用 X509_NAME_oneline、CRYPTO_free、FUN_000a5114、BIO_write、ERR_put_error，使用字符串 "crypto/x509/x_name.c"，并访问全局量 LAB_00163010，根据条件分支处理。
// 名称：X509_NAME_print
// 地址：0x162fe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_print(BIO *bp,X509_NAME *name,int obase)

{
  char *ptr;
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *data;

  ptr = X509_NAME_oneline(name,(char *)0x0,0);
  iVar1 = 0;
  if (ptr != (char *)0x0) {
    if (*ptr == '\0') {
      CRYPTO_free(ptr);
      return 1;
    }
    pcVar4 = ptr + 1;
    data = ptr + 1;
LAB_00163010:
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
      cVar2 = *pcVar3;
      if (cVar2 == '/') {
        iVar1 = FUN_000a5114(*pcVar4,2);
        if ((iVar1 == 0) ||
           ((pcVar3[2] != '=' &&
            ((iVar1 = FUN_000a5114(pcVar3[2],2), iVar1 == 0 || (pcVar3[3] != '=')))))) {
          cVar2 = *pcVar3;
          goto LAB_0016301a;
        }
      }
      else {
LAB_0016301a:
        if (cVar2 != '\0') goto LAB_00163010;
      }
      iVar1 = BIO_write(bp,data,(int)pcVar3 - (int)data);
      if (iVar1 != (int)pcVar3 - (int)data) {
LAB_00163088:
        ERR_put_error(0xb,0x75,7,"crypto/x509/x_name.c",0x217);
        CRYPTO_free(ptr);
        return 0;
      }
      if (*pcVar3 == '\0') break;
      iVar1 = BIO_write(bp,", ",2);
      if (iVar1 != 2) goto LAB_00163088;
      data = pcVar4;
    } while (*pcVar3 != '\0');
    CRYPTO_free(ptr);
    iVar1 = 1;
  }
  return iVar1;
}
