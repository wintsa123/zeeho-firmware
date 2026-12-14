// 功能：实现 mbedtls_cipher_crypt：处理相关业务逻辑；调用 mbedtls_cipher_set_iv、mbedtls_cipher_reset、mbedtls_cipher_update、mbedtls_cipher_finish，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_cipher_crypt
// 地址：0x2c7c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_crypt
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6,int *param_7)

{
  int iVar1;
  int local_1c [2];

  iVar1 = mbedtls_cipher_set_iv();
  if ((iVar1 == 0) && (iVar1 = mbedtls_cipher_reset(param_1), iVar1 == 0)) {
    iVar1 = mbedtls_cipher_update(param_1,param_4,param_5,param_6,param_7);
    if ((iVar1 == 0) &&
       (iVar1 = mbedtls_cipher_finish(param_1,*param_7 + param_6,local_1c), iVar1 == 0)) {
      *param_7 = *param_7 + local_1c[0];
    }
  }
  return;
}
