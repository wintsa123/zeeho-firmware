// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_debug_print_msg，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000265fc
// 地址：0x265fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000265fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(code **)(param_1 + 0x4c) == (code *)0x0) ||
     (iVar2 = (**(code **)(param_1 + 0x4c))(*(undefined4 *)(param_1 + 0x44)), iVar2 != 2)) {
    uVar1 = 0;
  }
  else {
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0x5f,"timer expired",param_2);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
