// 功能：功能未能确认；可见调用方 mbedtls_ssl_handshake_client_step。
// 名称：FUN_00023c38
// 地址：0x23c38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023c38(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1[0xc] != 0) && (iVar1 = *(int *)(param_1[0xc] + 0x10), iVar1 != 0)) ||
     (iVar1 = *(int *)(*param_1 + 0x48), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
