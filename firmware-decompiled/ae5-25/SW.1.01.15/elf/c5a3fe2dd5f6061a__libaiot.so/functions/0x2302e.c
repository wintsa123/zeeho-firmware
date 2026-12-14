// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_rsa_get_len、mbedtls_rsa_pkcs1_verify，根据条件分支处理，返回处理结果。
// 名称：FUN_0002302e
// 地址：0x2302e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002302e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  uint uVar1;
  int iVar2;

  uVar1 = mbedtls_rsa_get_len();
  if (param_6 < uVar1) {
    iVar2 = -0x4380;
  }
  else {
    iVar2 = mbedtls_rsa_pkcs1_verify(param_1,0,0,0,param_2,param_4,param_3,param_5);
    if ((iVar2 == 0) && (uVar1 < param_6)) {
      iVar2 = -0x3900;
    }
  }
  return iVar2;
}
