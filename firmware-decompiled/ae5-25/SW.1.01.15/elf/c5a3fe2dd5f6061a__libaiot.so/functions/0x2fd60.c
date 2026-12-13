// 功能：功能未能确认；可见对 mbedtls_mpi_cmp_mpi 的调用。
// 名称：mbedtls_mpi_cmp_int
// 地址：0x2fd60
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_cmp_int(undefined4 param_1,uint param_2)

{
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  local_c = &local_18;
  local_18 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if ((int)param_2 < 0) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = 1;
  }
  local_10 = 1;
  mbedtls_mpi_cmp_mpi(param_1,&local_14);
  return;
}
