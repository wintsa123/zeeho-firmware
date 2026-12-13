// 功能：功能未能确认。
// 名称：mbedtls_ssl_conf_ciphersuites_for_version
// 地址：0x270e2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_ciphersuites_for_version
               (int param_1,undefined4 param_2,int param_3,uint param_4)

{
  if ((param_3 == 3) && (param_4 < 4)) {
    *(undefined4 *)(param_1 + param_4 * 4) = param_2;
  }
  return;
}
