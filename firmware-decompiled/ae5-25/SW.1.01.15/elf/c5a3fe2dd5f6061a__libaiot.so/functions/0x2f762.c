// 功能：实现 mbedtls_mpi_copy：复制、移动或整理数据；调用 mbedtls_mpi_free、mbedtls_mpi_grow、memset、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_copy
// 地址：0x2f762
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_copy(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar4;
  uint uVar3;

  if (param_1 != param_2) {
    if (param_2[2] == 0) {
      mbedtls_mpi_free();
    }
    else {
      uVar3 = param_2[1];
      do {
        uVar4 = uVar3;
        uVar3 = uVar4 - 1;
        if (uVar3 == 0) break;
      } while (*(int *)(param_2[2] + uVar3 * 4) == 0);
      uVar3 = param_1[1];
      uVar2 = *param_2;
      *param_1 = uVar2;
      if (uVar3 < uVar4) {
        iVar1 = mbedtls_mpi_grow(param_1,uVar4,uVar3,uVar2,param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        memset((void *)(param_1[2] + uVar4 * 4),0,(uVar3 - uVar4) * 4);
      }
      memcpy((void *)param_1[2],(void *)param_2[2],uVar4 << 2);
    }
  }
  return 0;
}
