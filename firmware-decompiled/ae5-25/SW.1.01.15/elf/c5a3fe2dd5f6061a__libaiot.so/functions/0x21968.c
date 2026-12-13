// 功能：功能未能确认；可见对 mbedtls_mpi_bitlen、mbedtls_mpi_get_bit 的调用。
// 名称：mbedtls_rsa_check_pubkey
// 地址：0x21968
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_pubkey(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = FUN_000213a4(param_1,0);
  if (iVar1 == 0) {
    uVar2 = mbedtls_mpi_bitlen(param_1 + 8);
    if (0x7f < uVar2) {
      iVar3 = param_1 + 0x14;
      iVar1 = mbedtls_mpi_get_bit(iVar3,0);
      if (((iVar1 != 0) && (uVar2 = mbedtls_mpi_bitlen(iVar3), 1 < uVar2)) &&
         (iVar1 = mbedtls_mpi_cmp_mpi(iVar3,param_1 + 8), iVar1 < 0)) {
        return 0;
      }
    }
  }
  return 0xffffbe00;
}
