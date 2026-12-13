// 功能：功能未能确认；可见对 BIO_f_buffer、BIO_new 的调用。
// 名称：FUN_000356bc
// 地址：0x356bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000356bc(int param_1)

{
  BIO_METHOD *type;
  BIO *pBVar1;
  long lVar2;

  if (*(int *)(param_1 + 0x10) != 0) {
    return 1;
  }
  type = BIO_f_buffer();
  pBVar1 = BIO_new(type);
  if ((pBVar1 == (BIO *)0x0) || (lVar2 = BIO_int_ctrl(pBVar1,0x75,1,0), lVar2 == 0)) {
    BIO_free(pBVar1);
    ERR_put_error(0x14,0xb8,7,"ssl/ssl_lib.c",0xf23);
    return 0;
  }
  *(BIO **)(param_1 + 0x10) = pBVar1;
  pBVar1 = BIO_push(pBVar1,*(BIO **)(param_1 + 0xc));
  *(BIO **)(param_1 + 0xc) = pBVar1;
  return 1;
}
