// 功能：功能未能确认；可见对 BIO_f_buffer、BIO_new 的调用。
// 名称：SMIME_crlf_copy
// 地址：0x225a2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SMIME_crlf_copy(BIO *in,BIO *out,int flags)

{
  bool bVar1;
  BIO_METHOD *type;
  BIO *b;
  BIO *b_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char acStack_421 [1029];

  type = BIO_f_buffer();
  b = BIO_new(type);
  iVar2 = 0;
  if (b != (BIO *)0x0) {
    b_00 = BIO_push(b,out);
    if (flags << 0x18 < 0) {
      while (iVar2 = BIO_read(in,acStack_421 + 1,0x400), 0 < iVar2) {
        BIO_write(b_00,acStack_421 + 1,iVar2);
      }
    }
    else {
      if (flags << 0x1f < 0) {
        BIO_printf(b_00,"Content-Type: text/plain\r\n\r\n");
      }
      while (iVar2 = BIO_gets(in,acStack_421 + 1,0x400), 0 < iVar2) {
        bVar1 = false;
        pcVar4 = acStack_421 + iVar2;
        do {
          while( true ) {
            iVar3 = iVar2 + -1;
            if (*pcVar4 != '\n') break;
            bVar1 = true;
            pcVar4 = pcVar4 + -1;
            iVar2 = iVar3;
            if (iVar3 == 0) goto LAB_00225a98;
          }
          if (*pcVar4 != '\r') {
            BIO_write(b_00,acStack_421 + 1,iVar2);
            break;
          }
          pcVar4 = pcVar4 + -1;
          iVar2 = iVar3;
        } while (iVar3 != 0);
        if (bVar1) {
LAB_00225a98:
          BIO_write(b_00,"\r\n",2);
        }
      }
    }
    BIO_ctrl(b_00,0xb,0,(void *)0x0);
    BIO_pop(b_00);
    BIO_free(b);
    iVar2 = 1;
  }
  return iVar2;
}
