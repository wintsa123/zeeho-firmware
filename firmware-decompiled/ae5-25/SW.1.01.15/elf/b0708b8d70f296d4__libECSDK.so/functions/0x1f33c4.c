// 功能：功能未能确认；可见对 BIO_puts、BIO_write 的调用。
// 名称：OCSP_REQ_CTX_add1_header
// 地址：0x1f33c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_add1_header(OCSP_REQ_CTX *rctx,char *name,char *value)

{
  int iVar1;
  BIO *b;

  if (name == (char *)0x0) {
    return 0;
  }
  iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),name);
  if (0 < iVar1) {
    b = *(BIO **)(rctx + 0x10);
    if (value != (char *)0x0) {
      iVar1 = BIO_write(b,": ",2);
      if (iVar1 != 2) {
        return 0;
      }
      iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),value);
      if (iVar1 < 1) {
        return 0;
      }
      b = *(BIO **)(rctx + 0x10);
    }
    iVar1 = BIO_write(b,"\r\n",2);
    if (iVar1 == 2) {
      *(undefined4 *)rctx = 0x1009;
      return 1;
    }
  }
  return 0;
}
