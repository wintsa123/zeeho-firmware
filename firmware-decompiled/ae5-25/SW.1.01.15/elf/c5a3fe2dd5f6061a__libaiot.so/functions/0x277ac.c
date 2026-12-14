// 功能：实现 mbedtls_ssl_handshake_wrapup：处理相关业务逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_session_free、mbedtls_free、FUN_000265c2、FUN_0002771a，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_handshake_wrapup
// 地址：0x277ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_handshake_wrapup(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1[0xc] + 0x2c0);
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1892,"=> handshake wrapup",param_2,
             param_3);
  if (param_1[10] != 0) {
    mbedtls_ssl_session_free();
    mbedtls_free((void *)param_1[10]);
  }
  iVar1 = param_1[0xb];
  param_1[0xb] = 0;
  pcVar2 = *(code **)(*param_1 + 0x24);
  param_1[10] = iVar1;
  if ((((pcVar2 != (code *)0x0) && (*(int *)(iVar1 + 8) != 0)) && (iVar3 == 0)) &&
     (iVar3 = (*pcVar2)(*(undefined4 *)(*param_1 + 0x28)), iVar3 != 0)) {
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x18b5,"cache did not store session",
               param_2,param_3);
  }
  if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) && (*(int *)(param_1[0xc] + 0x3c) != 0))
  {
    FUN_000265c2(param_1,0);
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x18c1,
               "skip freeing handshake and transform",param_2,param_3);
  }
  else {
    FUN_0002771a(param_1);
  }
  param_1[1] = param_1[1] + 1;
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x18c9,"<= handshake wrapup");
  return;
}
