// 功能：功能未能确认；可见对 mbedtls_mpi_cmp_int 的调用。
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
