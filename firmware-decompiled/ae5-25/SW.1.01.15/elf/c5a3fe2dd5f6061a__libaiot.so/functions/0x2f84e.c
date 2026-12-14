// 功能：实现 mbedtls_mpi_safe_cond_swap：执行同步、等待或加解锁操作；调用 mbedtls_mpi_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_safe_cond_swap
// 地址：0x2f84e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_safe_cond_swap(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 != param_2) {
    iVar1 = mbedtls_mpi_grow(param_1,param_2[1],param_3,param_4,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = mbedtls_mpi_grow(param_2,param_1[1]);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar3 = *param_1;
    iVar1 = (int)((-param_3 | param_3) << 0x18) >> 0x1f;
    iVar4 = -iVar1;
    iVar1 = iVar1 + 1;
    *param_1 = *param_2 * iVar4 + iVar3 * iVar1;
    *param_2 = *param_2 * iVar1 + iVar4 * iVar3;
    for (uVar2 = 0; uVar2 < (uint)param_1[1]; uVar2 = uVar2 + 1) {
      iVar5 = param_2[2];
      iVar3 = *(int *)(param_1[2] + uVar2 * 4);
      *(int *)(param_1[2] + uVar2 * 4) = *(int *)(iVar5 + uVar2 * 4) * iVar4 + iVar3 * iVar1;
      *(int *)(iVar5 + uVar2 * 4) = *(int *)(iVar5 + uVar2 * 4) * iVar1 + iVar4 * iVar3;
    }
  }
  return 0;
}
