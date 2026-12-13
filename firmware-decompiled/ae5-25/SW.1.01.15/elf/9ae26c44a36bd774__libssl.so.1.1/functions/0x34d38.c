// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// 名称：SSL_set_alpn_protos
// 地址：0x34d38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_set_alpn_protos(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  CRYPTO_free(*(void **)(param_1 + 0x580));
  iVar1 = CRYPTO_memdup(param_2,param_3,"ssl/ssl_lib.c",0xacd);
  *(int *)(param_1 + 0x580) = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x158,0x41,"ssl/ssl_lib.c",0xacf);
  }
  else {
    *(undefined4 *)(param_1 + 0x584) = param_3;
  }
  return iVar1 == 0;
}
