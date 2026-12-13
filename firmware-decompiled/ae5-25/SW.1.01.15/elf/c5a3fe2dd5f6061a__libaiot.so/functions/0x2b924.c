// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag、mbedtls_rsa_import_raw 的调用。
// 名称：FUN_0002b924
// 地址：0x2b924
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002b924(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_1c [2];

  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,0x30);
  if (iVar1 != 0) {
    return iVar1 + -0x3b00;
  }
  if (param_2 != *param_1 + local_1c[0]) {
    return -0x3b66;
  }
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,2);
  if (iVar1 == 0) {
    iVar1 = mbedtls_rsa_import_raw(param_3,*param_1,local_1c[0],0,0,0,0,0,0,0,0);
    if (iVar1 == 0) {
      *param_1 = *param_1 + local_1c[0];
      iVar1 = mbedtls_asn1_get_tag(param_1,param_2,local_1c,2);
      if (iVar1 != 0) goto LAB_0002b95c;
      iVar1 = mbedtls_rsa_import_raw(param_3,0,0,0,0,0,0,0,0,*param_1,local_1c[0]);
      if (iVar1 == 0) {
        *param_1 = *param_1 + local_1c[0];
        iVar1 = mbedtls_rsa_complete(param_3);
        if ((iVar1 == 0) && (iVar1 = mbedtls_rsa_check_pubkey(param_3), iVar1 == 0)) {
          if (*param_1 == param_2) {
            return 0;
          }
          return -0x3b66;
        }
      }
    }
    iVar1 = -0x3b00;
  }
  else {
LAB_0002b95c:
    iVar1 = iVar1 + -0x3b00;
  }
  return iVar1;
}
