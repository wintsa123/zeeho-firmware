// 功能：实现 mbedtls_mpi_read_binary：查询、读取或获取所需数据；调用 mbedtls_mpi_free、mbedtls_mpi_init、mbedtls_mpi_grow、mbedtls_mpi_lset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_read_binary
// 地址：0x2f9ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_read_binary(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)((param_3 & 3) != 0) + (param_3 >> 2);
  if (*(int *)(param_1 + 4) != iVar3) {
    mbedtls_mpi_free();
    mbedtls_mpi_init(param_1);
    iVar3 = mbedtls_mpi_grow(param_1,iVar3);
    if (iVar3 != 0) {
      return;
    }
  }
  iVar3 = mbedtls_mpi_lset(param_1,0);
  if (iVar3 == 0) {
    pbVar1 = (byte *)(param_2 + param_3);
    for (uVar2 = 0; param_3 != uVar2; uVar2 = uVar2 + 1) {
      pbVar1 = pbVar1 + -1;
      *(uint *)(*(int *)(param_1 + 8) + (uVar2 & 0xfffffffc)) =
           *(uint *)(*(int *)(param_1 + 8) + (uVar2 & 0xfffffffc)) |
           (uint)*pbVar1 << ((uVar2 & 3) << 3);
    }
  }
  return;
}
