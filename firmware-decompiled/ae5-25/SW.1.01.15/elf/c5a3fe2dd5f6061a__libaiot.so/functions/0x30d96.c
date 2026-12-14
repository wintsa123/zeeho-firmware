// 功能：实现 mbedtls_mpi_fill_random：处理相关业务逻辑；调用 mbedtls_mpi_read_binary、mbedtls_platform_zeroize，根据条件分支处理，返回处理结果。
// 名称：mbedtls_mpi_fill_random
// 地址：0x30d96
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_fill_random(undefined4 param_1,uint param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_418 [1028];

  if (param_2 < 0x401) {
    iVar1 = (*param_3)(param_4,auStack_418,param_2);
    if (iVar1 == 0) {
      iVar1 = mbedtls_mpi_read_binary(param_1,auStack_418,param_2);
    }
    mbedtls_platform_zeroize(auStack_418,0x400);
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
