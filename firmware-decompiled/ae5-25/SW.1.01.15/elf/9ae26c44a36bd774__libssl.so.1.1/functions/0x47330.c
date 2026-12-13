// 功能：功能未能确认；可见对 SSL_in_init、SSL_get_rbio 的调用。
// 名称：FUN_00047330
// 地址：0x47330
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00047330(SSL *param_1,int param_2)

{
  int iVar1;
  BIO *b;

  if (0 < param_2) {
    FUN_00042048(param_1,0x50,0x153,0x44,"ssl/statem/statem_dtls.c",0x3cb);
    return 0;
  }
  iVar1 = FUN_00022ca4();
  if ((iVar1 != 0) && (iVar1 = FUN_000428d0(param_1), iVar1 == 0)) {
    iVar1 = SSL_in_init(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_00022dcc(param_1);
      return iVar1;
    }
    b = SSL_get_rbio(param_1);
    BIO_set_flags(b,1);
  }
  return param_2;
}
