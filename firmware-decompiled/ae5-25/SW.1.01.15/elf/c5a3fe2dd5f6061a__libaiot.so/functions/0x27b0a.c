// 功能：实现 mbedtls_ssl_sig_from_pk：处理相关业务逻辑；调用 mbedtls_pk_can_do。
// 名称：mbedtls_ssl_sig_from_pk
// 地址：0x27b0a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

bool mbedtls_ssl_sig_from_pk
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = mbedtls_pk_can_do(param_1,1,param_3,param_4,param_4);
  return iVar1 != 0;
}
