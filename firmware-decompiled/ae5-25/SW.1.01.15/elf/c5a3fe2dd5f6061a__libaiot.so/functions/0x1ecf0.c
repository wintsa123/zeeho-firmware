// 功能：功能未能确认；可见对 mbedtls_asn1_get_len 的调用。
// 名称：mbedtls_asn1_get_tag
// 地址：0x1ecf0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_asn1_get_tag(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  if (param_2 - (int)pbVar2 < 1) {
    uVar1 = 0xffffffa0;
  }
  else {
    if (*pbVar2 == param_4) {
      *param_1 = pbVar2 + 1;
      uVar1 = mbedtls_asn1_get_len();
      return uVar1;
    }
    uVar1 = 0xffffff9e;
  }
  return uVar1;
}
