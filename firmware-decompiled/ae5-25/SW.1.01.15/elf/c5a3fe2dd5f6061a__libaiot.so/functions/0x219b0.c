// 功能：功能未能确认；可见对 mbedtls_rsa_check_pubkey、mbedtls_rsa_validate_params 的调用。
// 名称：mbedtls_rsa_check_privkey
// 地址：0x219b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_privkey(int param_1)

{
  int iVar1;

  iVar1 = mbedtls_rsa_check_pubkey();
  if ((iVar1 == 0) && (iVar1 = FUN_000213a4(param_1,1), iVar1 == 0)) {
    iVar1 = mbedtls_rsa_validate_params
                      (param_1 + 8,param_1 + 0x2c,param_1 + 0x38,param_1 + 0x20,param_1 + 0x14,0,0);
    if ((iVar1 == 0) &&
       (iVar1 = mbedtls_rsa_validate_crt
                          (param_1 + 0x2c,param_1 + 0x38,param_1 + 0x20,param_1 + 0x44,
                           param_1 + 0x50,param_1 + 0x5c), iVar1 == 0)) {
      return 0;
    }
  }
  return 0xffffbe00;
}
