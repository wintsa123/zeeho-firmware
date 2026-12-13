// 功能：功能未能确认；可见对 mbedtls_mpi_free 的调用。
// 名称：mbedtls_rsa_free
// 地址：0x22928
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_rsa_free(int param_1)

{
  mbedtls_mpi_free(param_1 + 0x8c);
  mbedtls_mpi_free(param_1 + 0x98);
  mbedtls_mpi_free(param_1 + 0x68);
  mbedtls_mpi_free(param_1 + 0x20);
  mbedtls_mpi_free(param_1 + 0x38);
  mbedtls_mpi_free(param_1 + 0x2c);
  mbedtls_mpi_free(param_1 + 0x14);
  mbedtls_mpi_free(param_1 + 8);
  mbedtls_mpi_free(param_1 + 0x80);
  mbedtls_mpi_free(param_1 + 0x74);
  mbedtls_mpi_free(param_1 + 0x5c);
  mbedtls_mpi_free(param_1 + 0x50);
  mbedtls_mpi_free(param_1 + 0x44);
  return;
}
