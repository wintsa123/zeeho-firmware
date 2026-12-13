// 功能：功能未能确认。
// 名称：mbedtls_mpi_init
// 地址：0x2f686
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_init(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    *param_1 = 1;
    param_1[1] = 0;
  }
  return;
}
