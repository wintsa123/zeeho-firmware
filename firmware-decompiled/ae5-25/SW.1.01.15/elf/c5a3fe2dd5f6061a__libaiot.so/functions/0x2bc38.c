// 功能：功能未能确认；可见对 mbedtls_asn1_get_tag、mbedtls_asn1_get_int 的调用。
// 名称：FUN_0002bc38
// 地址：0x2bc38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002bc38(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [16];

  local_28 = 0;
  local_2c = param_2;
  iVar1 = mbedtls_asn1_get_tag(&local_2c,param_2 + param_3,&local_30,0x30);
  if (iVar1 == 0) {
    iVar2 = local_2c + local_30;
    iVar1 = mbedtls_asn1_get_int(&local_2c,iVar2,&local_34);
    if (iVar1 == 0) {
      if (local_34 != 0) {
        return -0x3d80;
      }
      iVar1 = FUN_0002bbe0(&local_2c,iVar2,&local_28,auStack_24);
      if ((iVar1 == 0) && (iVar1 = mbedtls_asn1_get_tag(&local_2c,iVar2,&local_30,4), iVar1 == 0)) {
        if (local_30 == 0) {
          return -0x3d60;
        }
        iVar1 = mbedtls_pk_info_from_type(local_28);
        if (iVar1 != 0) {
          iVar1 = mbedtls_pk_setup(param_1,iVar1);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (local_28 == 1) {
            iVar1 = FUN_0002b9e8(*(undefined4 *)(param_1 + 4),local_2c,local_30);
            if (iVar1 == 0) {
              return 0;
            }
            mbedtls_pk_free(param_1);
            return iVar1;
          }
        }
        return -0x3c80;
      }
    }
  }
  return iVar1 + -0x3d00;
}
