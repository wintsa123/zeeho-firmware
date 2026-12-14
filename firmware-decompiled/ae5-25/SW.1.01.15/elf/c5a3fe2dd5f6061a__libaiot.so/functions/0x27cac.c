// 功能：实现 mbedtls_ssl_setup：处理相关业务逻辑；调用 mbedtls_calloc、FUN_00026590、FUN_00027b6a、mbedtls_debug_print_msg、alloc，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_00027ce4，根据条件分支处理。
// 名称：mbedtls_ssl_setup
// 地址：0x27cac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_setup(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;

  *param_1 = param_2;
  param_1[0x24] = 0;
  pvVar1 = mbedtls_calloc(1,0x414d);
  param_1[0x14] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0x1ab3;
  }
  else {
    pvVar1 = mbedtls_calloc(1,0x414d);
    param_1[0x24] = pvVar1;
    if (pvVar1 != (void *)0x0) {
      FUN_00026590(param_1);
      iVar3 = FUN_00027b6a();
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_00027ce4;
    }
    uVar2 = 0x1abb;
  }
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar2,"alloc(%d bytes) failed",0x414d,
             param_3);
  iVar3 = -0x7f00;
LAB_00027ce4:
  mbedtls_free((void *)param_1[0x14]);
  mbedtls_free((void *)param_1[0x24]);
  *param_1 = 0;
  param_1[0x14] = 0;
  param_1[0x24] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return iVar3;
}
