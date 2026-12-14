// 功能：实现 mbedtls_mpi_write_binary：设置、写入或发送数据；调用 mbedtls_mpi_size、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_write_binary
// 地址：0x2fa54
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_write_binary(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;

  uVar1 = mbedtls_mpi_size();
  if (param_3 < uVar1) {
    uVar2 = 0xfffffff8;
  }
  else {
    puVar4 = (undefined1 *)((int)param_2 + param_3);
    memset(param_2,0,param_3);
    for (uVar3 = 0; uVar3 != uVar1; uVar3 = uVar3 + 1) {
      puVar4 = puVar4 + -1;
      *puVar4 = (char)(*(uint *)(*(int *)(param_1 + 8) + (uVar3 & 0xfffffffc)) >> ((uVar3 & 3) << 3)
                      );
    }
    uVar2 = 0;
  }
  return uVar2;
}
