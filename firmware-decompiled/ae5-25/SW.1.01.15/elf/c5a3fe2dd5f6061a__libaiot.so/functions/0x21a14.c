// 功能：功能未能确认；可见对 mbedtls_rsa_check_pubkey、mbedtls_rsa_check_privkey 的调用。
// 名称：mbedtls_rsa_check_pub_priv
// 地址：0x21a14
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_pub_priv(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = mbedtls_rsa_check_pubkey();
  if ((((iVar1 != 0) || (iVar1 = mbedtls_rsa_check_privkey(param_2), iVar1 != 0)) ||
      (iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 8,param_2 + 8), iVar1 != 0)) ||
     (iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 0x14,param_2 + 0x14), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 0xffffbe00;
  }
  return uVar2;
}
