// 功能：实现 mbedtls_mpi_lsb：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：mbedtls_mpi_lsb
// 地址：0x2f976
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_lsb(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 4) == iVar2) {
      return 0;
    }
    uVar3 = 0;
    do {
      if ((int)((*(uint *)(*(int *)(param_1 + 8) + iVar2 * 4) >> (uVar3 & 0xff)) << 0x1f) < 0) {
        return iVar1 + uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x20);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + uVar3;
  } while( true );
}
