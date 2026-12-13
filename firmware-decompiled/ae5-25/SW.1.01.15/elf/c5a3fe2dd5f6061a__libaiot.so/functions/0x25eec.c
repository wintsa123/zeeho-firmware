// 功能：功能未能确认；可见对 mbedtls_ssl_ciphersuite_from_id 的调用。
// 名称：mbedtls_ssl_list_ciphersuites
// 地址：0x25eec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * mbedtls_ssl_list_ciphersuites(void)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;

  if (DAT_00053770 == 0) {
    piVar2 = &DAT_0005373c;
    piVar3 = &DAT_0003d570;
    while ((piVar4 = piVar3, piVar3 = piVar4 + 1, *piVar4 != 0 && (piVar2 < (int *)0x5376c))) {
      iVar1 = mbedtls_ssl_ciphersuite_from_id();
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0x2a)) {
        *piVar2 = *piVar4;
        piVar2 = piVar2 + 1;
      }
    }
    *piVar2 = 0;
    DAT_00053770 = 1;
  }
  return &DAT_0005373c;
}
