// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_000a4a34
// 地址：0xa4a34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000a4a34(void)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(0x30,"crypto/ct/ct_sct_ctx.c",0x19);
  if (iVar1 == 0) {
    ERR_put_error(0x32,0x7e,0x41,"crypto/ct/ct_sct_ctx.c",0x1c);
    return 0;
  }
  return iVar1;
}
