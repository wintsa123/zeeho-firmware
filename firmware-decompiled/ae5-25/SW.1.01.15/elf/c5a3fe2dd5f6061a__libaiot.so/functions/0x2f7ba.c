// 功能：实现 mbedtls_mpi_swap：复制、移动或整理数据；读写参数对象字段。
// 名称：mbedtls_mpi_swap
// 地址：0x2f7ba
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_swap(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  *param_2 = uVar1;
  param_2[1] = uVar3;
  return;
}
