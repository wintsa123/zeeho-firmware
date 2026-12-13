// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag 的调用。
// 名称：mbedtls_asn1_get_bitstring
// 地址：0x1edb6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_asn1_get_bitstring(int *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = mbedtls_asn1_get_tag();
  if (iVar2 == 0) {
    iVar3 = *param_3;
    if (iVar3 == 0) {
      iVar2 = -0x60;
    }
    else {
      *param_3 = iVar3 + -1;
      bVar1 = *(byte *)*param_1;
      *(byte *)(param_3 + 1) = bVar1;
      if (bVar1 < 8) {
        iVar3 = *param_1 + iVar3;
        param_3[2] = *param_1 + 1;
        *param_1 = iVar3;
        if (iVar3 != param_2) {
          iVar2 = -0x66;
        }
      }
      else {
        iVar2 = -100;
      }
    }
  }
  return iVar2;
}
