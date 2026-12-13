// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// 名称：SSL_CTX_set_alpn_protos
// 地址：0x34ce0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_set_alpn_protos(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  CRYPTO_free(*(void **)(param_1 + 0x174));
  iVar1 = CRYPTO_memdup(param_2,param_3,"ssl/ssl_lib.c",0xaba);
  *(int *)(param_1 + 0x174) = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x157,0x41,"ssl/ssl_lib.c",0xabc);
  }
  else {
    *(undefined4 *)(param_1 + 0x178) = param_3;
  }
  return iVar1 == 0;
}
