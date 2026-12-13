// 功能：功能未能确认。
// 名称：mbedtls_ssl_get_verify_result
// 地址：0x273c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_verify_result(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x2c), iVar1 == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x60);
}
