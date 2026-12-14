// 功能：实现 mbedtls_mpi_mul_mpi：处理相关业务逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_copy、mbedtls_mpi_grow、mbedtls_mpi_lset、FUN_0002f194，操作全局量 LAB_00030008，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_mul_mpi
// 地址：0x2ff9e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_mul_mpi(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_40 [3];
  int local_34 [4];

  mbedtls_mpi_init(local_40);
  mbedtls_mpi_init(local_34);
  if (param_1 == param_2) {
    iVar1 = mbedtls_mpi_copy(local_40,param_1);
    if (iVar1 != 0) goto LAB_00030008;
    param_2 = local_40;
  }
  if (param_1 == param_3) {
    iVar1 = mbedtls_mpi_copy(local_34,param_1);
    if (iVar1 != 0) goto LAB_00030008;
    param_3 = local_34;
  }
  iVar3 = param_2[1];
  while ((iVar3 != 0 && (*(int *)(param_2[2] + iVar3 * 4 + -4) == 0))) {
    iVar3 = iVar3 + -1;
  }
  iVar2 = param_3[1];
  while ((iVar2 != 0 && (*(int *)(param_3[2] + iVar2 * 4 + -4) == 0))) {
    iVar2 = iVar2 + -1;
  }
  iVar1 = mbedtls_mpi_grow(param_1,iVar3 + iVar2);
  if ((iVar1 == 0) && (iVar1 = mbedtls_mpi_lset(param_1,0), iVar1 == 0)) {
    while (bVar4 = iVar2 != 0, iVar2 = iVar2 + -1, bVar4) {
      FUN_0002f194(iVar3,param_2[2],param_1[2] + iVar2 * 4,*(undefined4 *)(param_3[2] + iVar2 * 4));
    }
    *param_1 = *param_2 * *param_3;
  }
LAB_00030008:
  mbedtls_mpi_free(local_34);
  mbedtls_mpi_free(local_40);
  return iVar1;
}
