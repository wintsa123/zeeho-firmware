// 功能：实现 mbedtls_mpi_mul_int：处理相关业务逻辑；调用 mbedtls_mpi_mul_mpi。
// 名称：mbedtls_mpi_mul_int
// 地址：0x3006a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_mul_int(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 *local_c;

  local_c = &local_18;
  local_14 = 1;
  uStack_10 = 1;
  local_18 = param_3;
  mbedtls_mpi_mul_mpi(param_1,param_2,&local_14);
  return;
}
