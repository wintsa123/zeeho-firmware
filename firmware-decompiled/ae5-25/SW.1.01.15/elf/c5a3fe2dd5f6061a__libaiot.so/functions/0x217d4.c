// 功能：实现 mbedtls_rsa_export：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_copy，操作全局量 LAB_00021844、LAB_00021858，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_export
// 地址：0x217d4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_export(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;

  iVar1 = mbedtls_mpi_cmp_int(param_1 + 8,0);
  if ((((iVar1 == 0) || (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x2c,0), iVar1 == 0)) ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x38,0), iVar1 == 0)) ||
     ((iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x20,0), iVar1 == 0 ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x14,0), iVar1 == 0)))) {
    if ((param_3 != 0) || ((param_4 != 0 || (param_5 != 0)))) {
      return -0x4080;
    }
    if (param_2 == 0) goto LAB_00021844;
LAB_00021858:
    iVar1 = mbedtls_mpi_copy(param_2,param_1 + 8);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else if (param_2 != 0) goto LAB_00021858;
  if ((param_3 != 0) && (iVar1 = mbedtls_mpi_copy(param_3,param_1 + 0x2c), iVar1 != 0)) {
    return iVar1;
  }
  if ((param_4 != 0) && (iVar1 = mbedtls_mpi_copy(param_4,param_1 + 0x38), iVar1 != 0)) {
    return iVar1;
  }
  if ((param_5 != 0) && (iVar1 = mbedtls_mpi_copy(param_5,param_1 + 0x20), iVar1 != 0)) {
    return iVar1;
  }
LAB_00021844:
  if (param_6 == 0) {
    return 0;
  }
  iVar1 = mbedtls_mpi_copy(param_6,param_1 + 0x14);
  return iVar1;
}
