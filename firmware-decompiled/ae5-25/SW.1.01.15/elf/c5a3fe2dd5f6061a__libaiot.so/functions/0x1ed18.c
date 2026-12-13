// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag 的调用。
// 名称：mbedtls_asn1_get_bool
// 地址：0x1ed18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_bool(undefined4 *param_1,int param_2,uint *param_3)

{
  int iVar1;
  char *pcVar2;
  int local_14;
  uint *puStack_10;

  local_14 = param_2;
  puStack_10 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_14,1,param_1);
  if (iVar1 == 0) {
    if (local_14 == 1) {
      pcVar2 = (char *)*param_1;
      *param_3 = (uint)(*pcVar2 != '\0');
      *param_1 = pcVar2 + 1;
    }
    else {
      iVar1 = -100;
    }
  }
  return iVar1;
}
