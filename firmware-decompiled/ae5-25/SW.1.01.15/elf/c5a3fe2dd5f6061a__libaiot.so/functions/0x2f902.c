// 功能：实现 mbedtls_mpi_get_bit：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_mpi_get_bit
// 地址：0x2f902
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_mpi_get_bit(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < (uint)(*(int *)(param_1 + 4) << 5)) {
    uVar1 = *(uint *)(*(int *)(param_1 + 8) + (param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
