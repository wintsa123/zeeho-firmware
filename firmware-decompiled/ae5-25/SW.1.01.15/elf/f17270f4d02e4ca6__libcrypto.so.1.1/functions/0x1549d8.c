// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：TS_VERIFY_CTX_new
// 地址：0x1549d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int TS_VERIFY_CTX_new(void)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(0x28,"crypto/ts/ts_verify_ctx.c",0x11);
  if (iVar1 == 0) {
    ERR_put_error(0x2f,0x90,0x41,"crypto/ts/ts_verify_ctx.c",0x14);
    return 0;
  }
  return iVar1;
}
