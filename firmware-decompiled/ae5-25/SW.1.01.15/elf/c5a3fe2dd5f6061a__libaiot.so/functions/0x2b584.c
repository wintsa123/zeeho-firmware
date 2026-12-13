// 功能：功能未能确认；可见对 strcmp、mbedtls_md_info_from_type 的调用。
// 名称：mbedtls_md_info_from_string
// 地址：0x2b584
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_info_from_string(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp("SHA1",param_1);
  if ((iVar1 == 0) || (iVar1 = strcmp("SHA",param_1), iVar1 == 0)) {
    uVar2 = 4;
  }
  else {
    iVar1 = strcmp("SHA224",param_1);
    if (iVar1 == 0) {
      uVar2 = 5;
    }
    else {
      iVar1 = strcmp("SHA256",param_1);
      if (iVar1 == 0) {
        uVar2 = 6;
      }
      else {
        iVar1 = strcmp("SHA384",param_1);
        if (iVar1 == 0) {
          uVar2 = 7;
        }
        else {
          iVar1 = strcmp("SHA512",param_1);
          if (iVar1 != 0) {
            return 0;
          }
          uVar2 = 8;
        }
      }
    }
  }
  uVar2 = mbedtls_md_info_from_type(uVar2);
  return uVar2;
}
