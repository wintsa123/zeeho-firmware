// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag、mbedtls_mpi_read_binary 的调用。
// 名称：mbedtls_asn1_get_mpi
// 地址：0x1ed90
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_asn1_get_mpi(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_14,2,param_1);
  if (iVar1 == 0) {
    mbedtls_mpi_read_binary(param_3,*param_1,local_14);
    *param_1 = *param_1 + local_14;
  }
  return;
}
