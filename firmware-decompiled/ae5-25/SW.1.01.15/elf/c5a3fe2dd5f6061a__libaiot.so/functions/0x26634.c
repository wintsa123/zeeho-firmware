// 功能：功能未能确认；可见对 mbedtls_debug_print_msg 的调用。
// 名称：FUN_00026634
// 地址：0x26634
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00026634(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x38) == *(int *)(*(int *)(param_1 + 0x30) + 0x4c)) {
    mbedtls_debug_print_msg(param_1,3,"external/mbedtls/library/ssl_tls.c",0xb52,"skip swap epochs")
    ;
    return;
  }
  mbedtls_debug_print_msg(param_1,3,"external/mbedtls/library/ssl_tls.c",0xb56,"swap epochs");
  iVar2 = *(int *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x4c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xb4);
  uVar1 = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(iVar2 + 0x50) = uVar3;
  *(undefined4 *)(iVar2 + 0x54) = uVar1;
  FUN_000264fc(param_1,*(undefined4 *)(param_1 + 0x38));
  return;
}
