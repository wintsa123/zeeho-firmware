// 功能：功能未能确认；可见对 mbedtls_mpi_cmp_abs、mbedtls_mpi_sub_abs 的调用。
// 名称：mbedtls_mpi_add_mpi
// 地址：0x2febc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_add_mpi(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  if (iVar2 * *param_3 < 0) {
    iVar1 = mbedtls_mpi_cmp_abs(param_2,param_3,param_3,iVar2 * *param_3,param_4);
    if (iVar1 < 0) {
      iVar1 = mbedtls_mpi_sub_abs(param_1,param_3,param_2);
      if (iVar1 != 0) {
        return;
      }
      iVar2 = -iVar2;
      goto LAB_0002fef6;
    }
    iVar1 = mbedtls_mpi_sub_abs(param_1,param_2,param_3);
  }
  else {
    iVar1 = mbedtls_mpi_add_abs();
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0002fef6:
  *param_1 = iVar2;
  return;
}
