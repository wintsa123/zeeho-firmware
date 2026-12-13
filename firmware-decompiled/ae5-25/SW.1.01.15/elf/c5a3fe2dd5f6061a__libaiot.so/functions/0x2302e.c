// 功能：功能未能确认；可见对 mbedtls_rsa_get_len、mbedtls_rsa_pkcs1_verify 的调用。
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
