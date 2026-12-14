// 功能：实现 mbedtls_ssl_conf_ciphersuites_for_version：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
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
