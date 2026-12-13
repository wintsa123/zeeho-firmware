// 功能：功能未能确认。
// 名称：mbedtls_ssl_get_bytes_avail
// 地址：0x272f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_bytes_avail(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  return uVar1;
}
