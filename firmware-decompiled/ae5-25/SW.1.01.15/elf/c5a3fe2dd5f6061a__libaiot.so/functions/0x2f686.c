// 功能：实现 mbedtls_mpi_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_mpi_init
// 地址：0x2f686
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_init(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    *param_1 = 1;
    param_1[1] = 0;
  }
  return;
}
