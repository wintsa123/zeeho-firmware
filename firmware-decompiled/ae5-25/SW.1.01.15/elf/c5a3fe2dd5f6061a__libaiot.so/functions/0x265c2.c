// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_debug_print_msg，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000265c2
// 地址：0x265c2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000265c2(int param_1,uint param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x51,"set_timer to %d ms",param_2,
             param_3);
                    /* WARNING: Could not recover jumptable at 0x000265ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x44),param_2 >> 2,param_2);
  return;
}
