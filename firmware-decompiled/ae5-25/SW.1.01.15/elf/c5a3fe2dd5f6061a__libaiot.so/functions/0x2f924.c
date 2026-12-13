// 功能：功能未能确认；可见对 mbedtls_mpi_grow 的调用。
// 名称：mbedtls_mpi_set_bit
// 地址：0x2f924
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_set_bit(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2 >> 5;
  if (1 < param_3) {
    return -4;
  }
  if ((uint)(*(int *)(param_1 + 4) << 5) <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = mbedtls_mpi_grow(param_1,uVar2 + 1,param_3,*(int *)(param_1 + 4),param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) =
       param_3 << (param_2 & 0x1f) |
       *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) & ~(1 << (param_2 & 0x1f));
  return 0;
}
