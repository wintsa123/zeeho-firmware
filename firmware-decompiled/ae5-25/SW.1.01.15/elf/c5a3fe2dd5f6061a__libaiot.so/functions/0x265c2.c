// 功能：功能未能确认；可见对 mbedtls_debug_print_msg 的调用。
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
