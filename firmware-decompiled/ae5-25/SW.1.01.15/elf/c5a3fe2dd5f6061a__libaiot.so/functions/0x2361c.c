// 功能：实现 mbedtls_rsa_deduce_crt：处理相关业务逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_sub_int、mbedtls_mpi_mod_mpi、mbedtls_mpi_inv_mod、mbedtls_mpi_free，根据条件分支处理。
// 名称：mbedtls_rsa_deduce_crt
// 地址：0x2361c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_deduce_crt
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
              int param_6)

{
  int iVar1;
  undefined1 auStack_34 [16];

  mbedtls_mpi_init(auStack_34);
  if (((param_4 == 0) ||
      ((iVar1 = mbedtls_mpi_sub_int(auStack_34,param_1,1), iVar1 == 0 &&
       (iVar1 = mbedtls_mpi_mod_mpi(param_4,param_3,auStack_34), iVar1 == 0)))) &&
     ((param_5 == 0 ||
      ((iVar1 = mbedtls_mpi_sub_int(auStack_34,param_2,1), iVar1 == 0 &&
       (iVar1 = mbedtls_mpi_mod_mpi(param_5,param_3,auStack_34), iVar1 == 0)))))) {
    if (param_6 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = mbedtls_mpi_inv_mod(param_6,param_2,param_1);
    }
  }
  mbedtls_mpi_free(auStack_34);
  return iVar1;
}
