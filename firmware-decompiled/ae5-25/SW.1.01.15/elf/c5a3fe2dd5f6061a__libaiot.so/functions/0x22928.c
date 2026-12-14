// 功能：实现 mbedtls_rsa_free：清理、释放相关资源或注销对象；调用 mbedtls_mpi_free，读写参数对象字段。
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
