// 功能：功能未能确认；可见对 mbedtls_debug_print_msg 的调用。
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
