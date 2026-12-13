// 功能：功能未能确认；可见对 BIO_find_type、BIO_get_data 的调用。
// 名称：BIO_ssl_copy_session_id
// 地址：0x228b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int BIO_ssl_copy_session_id(BIO *to,BIO *from)

{
  BIO *pBVar1;
  BIO *pBVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int extraout_r0;

  pBVar1 = BIO_find_type(to,0x207);
  pBVar2 = BIO_find_type(from,0x207);
  if (pBVar2 != (BIO *)0x0 && pBVar1 != (BIO *)0x0) {
    puVar3 = (undefined4 *)BIO_get_data(pBVar1);
    puVar4 = (undefined4 *)BIO_get_data(pBVar2);
    if (((SSL *)*puVar3 != (SSL *)0x0) && ((SSL *)*puVar4 != (SSL *)0x0)) {
      SSL_copy_session_id((SSL *)*puVar3,(SSL *)*puVar4);
      return (uint)(extraout_r0 != 0);
    }
  }
  return 0;
}
