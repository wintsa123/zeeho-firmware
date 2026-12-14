// 功能：实现 mbedtls_rsa_public：处理相关业务逻辑；调用 FUN_000213a4、mbedtls_mpi_init、mbedtls_mpi_read_binary、mbedtls_mpi_cmp_mpi、mbedtls_mpi_exp_mod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_public
// 地址：0x21a4c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_public(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [12];

  iVar1 = FUN_000213a4(param_1,0);
  if (iVar1 == 0) {
    mbedtls_mpi_init(auStack_24);
    iVar1 = mbedtls_mpi_read_binary(auStack_24,param_2,*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      iVar1 = mbedtls_mpi_cmp_mpi(auStack_24,param_1 + 8);
      if (iVar1 < 0) {
        uVar2 = *(undefined4 *)(param_1 + 4);
        iVar1 = mbedtls_mpi_exp_mod(auStack_24,auStack_24,param_1 + 0x14,param_1 + 8,param_1 + 0x68)
        ;
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_write_binary(auStack_24,param_3,uVar2);
        }
      }
      else {
        iVar1 = -4;
      }
    }
    mbedtls_mpi_free(auStack_24);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -0x4280;
    }
  }
  else {
    iVar1 = -0x4080;
  }
  return iVar1;
}
