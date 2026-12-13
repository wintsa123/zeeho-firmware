// 功能：功能未能确认；可见对 SSL_CTX_has_client_custom_ext、ERR_put_error 的调用。
// 名称：SSL_CTX_set_ct_validation_callback
// 地址：0x36edc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_ct_validation_callback(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_2 == 0) || (iVar1 = SSL_CTX_has_client_custom_ext(param_1,0x12), iVar1 == 0)) {
    *(int *)(param_1 + 0x108) = param_2;
    *(undefined4 *)(param_1 + 0x10c) = param_3;
    return 1;
  }
  ERR_put_error(0x14,0x18c,0xce,"ssl/ssl_lib.c",0x12af);
  return 0;
}
