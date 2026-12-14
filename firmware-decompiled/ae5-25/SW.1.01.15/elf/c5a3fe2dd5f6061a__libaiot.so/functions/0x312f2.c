// 功能：实现 mbedtls_mpi_is_prime：检查条件或比较数据并返回判断结果；调用 mbedtls_mpi_cmp_int、FUN_000307c4、FUN_00030dda，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_mpi_is_prime
// 地址：0x312f2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_is_prime(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = *(undefined4 *)(param_1 + 4);
  local_1c = *(undefined4 *)(param_1 + 8);
  local_24 = 1;
  iVar1 = mbedtls_mpi_cmp_int(&local_24,0);
  if ((iVar1 == 0) || (iVar1 = mbedtls_mpi_cmp_int(&local_24,1), iVar1 == 0)) {
    return -0xe;
  }
  iVar1 = mbedtls_mpi_cmp_int(&local_24,2);
  if (iVar1 != 0) {
    iVar1 = FUN_000307c4(&local_24);
    if (iVar1 == 0) {
      iVar1 = FUN_00030dda(&local_24,param_2,param_3);
      return iVar1;
    }
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  return 0;
}
