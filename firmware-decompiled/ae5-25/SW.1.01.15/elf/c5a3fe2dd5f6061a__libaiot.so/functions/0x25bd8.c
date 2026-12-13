// 功能：功能未能确认；可见对 mbedtls_oid_get_sig_alg 的调用。
// 名称：mbedtls_x509_get_sig_alg
// 地址：0x25bd8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_sig_alg
              (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;

  if (*param_5 == 0) {
    iVar1 = mbedtls_oid_get_sig_alg(param_1,param_3,param_4);
    if (iVar1 == 0) {
      if ((*param_2 == 5) || (*param_2 == 0)) {
        iVar1 = 0;
        if (param_2[1] != 0) {
          iVar1 = -0x2300;
        }
      }
      else {
        iVar1 = -0x2300;
      }
    }
    else {
      iVar1 = iVar1 + -0x2600;
    }
  }
  else {
    iVar1 = -0x2800;
  }
  return iVar1;
}
