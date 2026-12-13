// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag 的调用。
// 名称：mbedtls_x509_get_ext
// 地址：0x25c18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_ext(uint *param_1,byte *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *local_14;

  if ((byte *)*param_1 != param_2) {
    *param_3 = (uint)*(byte *)*param_1;
    puVar4 = param_1;
    local_14 = param_2;
    iVar1 = mbedtls_asn1_get_tag(param_1,param_2,param_3 + 1,param_4 | 0xa0,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *param_1;
    param_3[2] = uVar2;
    pbVar3 = (byte *)(uVar2 + param_3[1]);
    iVar1 = mbedtls_asn1_get_tag(param_1,pbVar3,&local_14,0x30,puVar4);
    if (iVar1 != 0) {
      return iVar1 + -0x2500;
    }
    if (pbVar3 != local_14 + *param_1) {
      return -0x2566;
    }
  }
  return 0;
}
