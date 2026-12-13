// 功能：功能未能确认；可见对 mbedtls_mpi_bitlen 的调用。
// 名称：mbedtls_mpi_size
// 地址：0x2f9e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_mpi_size(void)

{
  int iVar1;

  iVar1 = mbedtls_mpi_bitlen();
  return iVar1 + 7U >> 3;
}
