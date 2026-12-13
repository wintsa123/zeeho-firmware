// 功能：功能未能确认；可见对 mbedtls_asn1_get_alg 的调用。
// 名称：mbedtls_x509_get_alg
// 地址：0x25916
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_alg(void)

{
  int iVar1;

  iVar1 = mbedtls_asn1_get_alg();
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x2300;
  }
  return iVar1;
}
