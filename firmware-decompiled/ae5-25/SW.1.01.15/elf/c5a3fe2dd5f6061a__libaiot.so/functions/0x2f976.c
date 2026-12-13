// 功能：功能未能确认；可见返回表达式 iVar1 + uVar3。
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
