// 功能：实现 mbedtls_mpi_div_int：处理相关业务逻辑；调用 mbedtls_mpi_div_mpi，根据条件分支处理。
// 名称：mbedtls_mpi_div_int
// 地址：0x30542
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_div_int(void)

{
  uint in_r3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  local_c = &local_18;
  local_18 = (in_r3 ^ (int)in_r3 >> 0x1f) - ((int)in_r3 >> 0x1f);
  if ((int)in_r3 < 0) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = 1;
  }
  local_10 = 1;
  mbedtls_mpi_div_mpi();
  return;
}
