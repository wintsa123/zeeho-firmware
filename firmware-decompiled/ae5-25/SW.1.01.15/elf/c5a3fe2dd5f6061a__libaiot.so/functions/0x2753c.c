// 功能：功能未能确认；可见对 mbedtls_ssl_get_max_frag_len、mbedtls_ssl_get_record_expansion 的调用。
// 名称：FUN_0002753c
// 地址：0x2753c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint FUN_0002753c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = mbedtls_ssl_get_max_frag_len();
  uVar4 = *(uint *)(param_1 + 0xb0);
  if (0x3fff < uVar1) {
    uVar1 = 0x4000;
  }
  if (uVar4 < uVar1) {
    uVar2 = FUN_00026730(param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar3 = mbedtls_ssl_get_record_expansion(param_1);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (uVar3 < uVar2) {
      uVar1 = uVar1 - uVar4;
      if (uVar2 - uVar3 < uVar1) {
        return uVar2 - uVar3;
      }
      return uVar1;
    }
  }
  return 0;
}
