// 功能：实现 mbedtls_mpi_cmp_abs：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：mbedtls_mpi_cmp_abs
// 地址：0x2fbb4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_cmp_abs(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  while ((uVar3 != 0 && (*(int *)(*(int *)(param_1 + 8) + uVar3 * 4 + -4) == 0))) {
    uVar3 = uVar3 - 1;
  }
  uVar1 = *(uint *)(param_2 + 4);
  while( true ) {
    if (uVar1 == 0) {
      if (uVar3 == 0) {
        return 0;
      }
      return 1;
    }
    if (*(int *)(*(int *)(param_2 + 8) + uVar1 * 4 + -4) != 0) break;
    uVar1 = uVar1 - 1;
  }
  if (uVar1 < uVar3) {
    return 1;
  }
  if (uVar1 <= uVar3) {
    do {
      uVar3 = uVar3 - 1;
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4);
      uVar2 = *(uint *)(*(int *)(param_2 + 8) + uVar3 * 4);
      if (uVar2 < uVar1) {
        return 1;
      }
    } while (uVar2 <= uVar1);
  }
  return 0xffffffff;
}
