// 功能：实现 mbedtls_mpi_add_abs：设置、写入或发送数据；调用 mbedtls_mpi_copy、mbedtls_mpi_grow、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_add_abs
// 地址：0x2fd8c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_add_abs(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_1 != param_3) {
    if ((param_1 != param_2) && (iVar1 = mbedtls_mpi_copy(), iVar1 != 0)) {
      return iVar1;
    }
    param_2 = param_3;
  }
  uVar9 = param_2[1];
  *param_1 = 1;
  while ((uVar9 != 0 && (*(int *)(param_2[2] + uVar9 * 4 + -4) == 0))) {
    uVar9 = uVar9 - 1;
  }
  iVar1 = mbedtls_mpi_grow(param_1,uVar9);
  if (iVar1 == 0) {
    iVar6 = param_1[2];
    iVar2 = param_2[2];
    uVar8 = 0;
    for (uVar3 = 0; uVar9 != uVar3; uVar3 = uVar3 + 1) {
      uVar4 = *(uint *)(iVar6 + uVar3 * 4);
      uVar10 = uVar4 + uVar8;
      uVar5 = *(uint *)(iVar2 + uVar3 * 4);
      *(uint *)(iVar6 + uVar3 * 4) = uVar10 + uVar5;
      uVar8 = (uint)CARRY4(uVar4,uVar8) + (uint)CARRY4(uVar10,uVar5);
    }
    puVar7 = (uint *)(iVar6 + uVar9 * 4);
    for (; uVar8 != 0; uVar8 = (uint)CARRY4(uVar3,uVar8)) {
      if ((uint)param_1[1] <= uVar9) {
        iVar2 = mbedtls_mpi_grow(param_1,uVar9 + 1);
        if (iVar2 != 0) {
          return iVar2;
        }
        puVar7 = (uint *)(param_1[2] + uVar9 * 4);
      }
      uVar3 = *puVar7;
      *puVar7 = uVar3 + uVar8;
      puVar7 = puVar7 + 1;
      uVar9 = uVar9 + 1;
    }
  }
  return iVar1;
}
