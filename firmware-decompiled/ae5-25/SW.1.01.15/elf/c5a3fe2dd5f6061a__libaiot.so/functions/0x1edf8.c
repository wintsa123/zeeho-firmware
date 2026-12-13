// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag 的调用。
// 名称：mbedtls_asn1_get_bitstring_null
// 地址：0x1edf8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_bitstring_null(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;

  iVar1 = mbedtls_asn1_get_tag();
  if ((iVar1 == 0) &&
     ((uVar2 = *param_3, *param_3 = uVar2 - 1, uVar2 < 2 ||
      (pcVar3 = (char *)*param_1, *param_1 = pcVar3 + 1, *pcVar3 != '\0')))) {
    iVar1 = -0x68;
  }
  return iVar1;
}
