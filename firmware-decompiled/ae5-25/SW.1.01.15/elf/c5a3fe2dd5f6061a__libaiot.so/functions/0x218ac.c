// 功能：功能未能确认；可见对 mbedtls_mpi_cmp_int、mbedtls_mpi_copy 的调用。
// 名称：mbedtls_rsa_export_crt
// 地址：0x218ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_export_crt(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = mbedtls_mpi_cmp_int(param_1 + 8,0,param_3,param_4,param_4);
  if ((((iVar1 == 0) || (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x2c,0), iVar1 == 0)) ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x38,0), iVar1 == 0)) ||
     ((iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x20,0), iVar1 == 0 ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x14,0), iVar1 == 0)))) {
    iVar1 = -0x4080;
  }
  else if ((((param_2 == 0) || (iVar1 = mbedtls_mpi_copy(param_2,param_1 + 0x44), iVar1 == 0)) &&
           ((param_3 == 0 || (iVar1 = mbedtls_mpi_copy(param_3,param_1 + 0x50), iVar1 == 0)))) &&
          ((param_4 == 0 || (iVar1 = mbedtls_mpi_copy(param_4,param_1 + 0x5c), iVar1 == 0)))) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0x4080;
  }
  return iVar1;
}
