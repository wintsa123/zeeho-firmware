// 功能：实现 mbedtls_rsa_import：处理相关业务逻辑；调用 mbedtls_mpi_copy、mbedtls_mpi_size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_import
// 地址：0x2145c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_import(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;

  if ((((((param_2 == 0) || (iVar2 = mbedtls_mpi_copy(param_1 + 8), iVar2 == 0)) &&
        ((param_3 == 0 || (iVar2 = mbedtls_mpi_copy(param_1 + 0x2c,param_3), iVar2 == 0)))) &&
       ((param_4 == 0 || (iVar2 = mbedtls_mpi_copy(param_1 + 0x38,param_4), iVar2 == 0)))) &&
      ((param_5 == 0 || (iVar2 = mbedtls_mpi_copy(param_1 + 0x20,param_5), iVar2 == 0)))) &&
     ((param_6 == 0 || (iVar2 = mbedtls_mpi_copy(param_1 + 0x14,param_6), iVar2 == 0)))) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      uVar1 = mbedtls_mpi_size(param_1 + 8);
      *(undefined4 *)(param_1 + 4) = uVar1;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = iVar2 + -0x4080;
  }
  return iVar2;
}
