// 功能：功能未能确认；可见对 mbedtls_ssl_conf_endpoint、mbedtls_ssl_conf_transport 的调用。
// 名称：mbedtls_ssl_config_defaults
// 地址：0x27a24
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_config_defaults(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined *puVar2;

  mbedtls_ssl_conf_endpoint();
  mbedtls_ssl_conf_transport(param_1,param_3);
  if (param_2 == 0) {
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xfdf3 | 0x208;
  }
  param_1[0x1b] = 1000;
  param_1[0x1c] = 60000;
  param_1[0x1d] = 0x3030303;
  if (param_4 == 2) {
    param_1[2] = &DAT_000536ac;
    param_1[3] = &DAT_000536ac;
    *param_1 = &DAT_000536ac;
    param_1[1] = &DAT_000536ac;
    puVar2 = &DAT_000536b8;
    param_1[0x11] = mbedtls_x509_crt_profile_suiteb;
  }
  else {
    if (param_3 == 1) {
      *(undefined1 *)((int)param_1 + 0x77) = 2;
    }
    uVar1 = mbedtls_ssl_list_ciphersuites();
    param_1[2] = uVar1;
    param_1[3] = uVar1;
    *param_1 = uVar1;
    param_1[1] = uVar1;
    param_1[0x11] = mbedtls_x509_crt_profile_default;
    puVar2 = &DAT_000536c4;
  }
  param_1[0x15] = puVar2;
  return 0;
}
