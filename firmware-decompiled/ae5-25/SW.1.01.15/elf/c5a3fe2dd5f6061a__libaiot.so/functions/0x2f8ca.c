// 功能：实现 mbedtls_mpi_lset：处理相关业务逻辑；调用 mbedtls_mpi_grow、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_mpi_lset
// 地址：0x2f8ca
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_lset(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = mbedtls_mpi_grow(param_1,1);
  if (iVar1 == 0) {
    memset((void *)param_1[2],0,param_1[1] << 2);
    *(uint *)param_1[2] = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
    if ((int)param_2 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 1;
    }
    *param_1 = uVar2;
  }
  return iVar1;
}
