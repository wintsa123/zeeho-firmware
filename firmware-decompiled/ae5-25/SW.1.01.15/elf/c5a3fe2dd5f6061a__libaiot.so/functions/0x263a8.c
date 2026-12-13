// 功能：功能未能确认；可见对 mbedtls_sha512_init、mbedtls_debug_print_msg 的调用。
// 名称：FUN_000263a8
// 地址：0x263a8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000263a8(int param_1,undefined4 param_2)

{
  undefined1 auStack_f0 [220];

  mbedtls_sha512_init(auStack_f0);
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x4c7,"=> calc verify sha384");
  mbedtls_sha512_clone(auStack_f0,*(int *)(param_1 + 0x30) + 0x110);
  mbedtls_sha512_finish_ret(auStack_f0,param_2);
  mbedtls_debug_print_buf
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x4d3,"calculated verify result",param_2
             ,0x30);
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x4d4,"<= calc verify");
  mbedtls_sha512_free(auStack_f0);
  return;
}
