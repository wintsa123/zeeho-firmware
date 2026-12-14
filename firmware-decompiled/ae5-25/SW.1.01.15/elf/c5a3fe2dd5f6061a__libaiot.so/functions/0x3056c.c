// 功能：实现 mbedtls_mpi_mod_mpi：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_div_mpi、mbedtls_mpi_cmp_mpi、mbedtls_mpi_sub_mpi、mbedtls_mpi_add_mpi，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mbedtls_mpi_mod_mpi
// 地址：0x3056c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_mod_mpi(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = mbedtls_mpi_cmp_int(param_3,0);
  if (iVar1 < 0) {
    return -10;
  }
  iVar1 = mbedtls_mpi_div_mpi(0,param_1,param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  do {
    iVar1 = mbedtls_mpi_cmp_int(param_1,0);
    if (-1 < iVar1) {
      do {
        iVar1 = mbedtls_mpi_cmp_mpi(param_1,param_3);
        if (iVar1 < 0) {
          return 0;
        }
        iVar1 = mbedtls_mpi_sub_mpi(param_1,param_1,param_3);
      } while (iVar1 == 0);
      return iVar1;
    }
    iVar1 = mbedtls_mpi_add_mpi(param_1,param_1,param_3);
  } while (iVar1 == 0);
  return iVar1;
}
