// 功能：功能未能确认；可见对 mbedtls_oid_get_sig_alg_desc、snprintf 的调用。
// 名称：mbedtls_x509_sig_alg_gets
// 地址：0x25e28
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_x509_sig_alg_gets(char *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char *local_14;
  undefined4 uStack_10;

  local_14 = (char *)0x0;
  uStack_10 = param_3;
  iVar1 = mbedtls_oid_get_sig_alg_desc(param_3,&local_14,param_3,0,param_1);
  if (iVar1 == 0) {
    uVar2 = snprintf(param_1,param_2,"%s",local_14);
  }
  else {
    uVar2 = snprintf(param_1,param_2,"???");
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0xffffd680;
  }
  else if (param_2 <= uVar2) {
    uVar2 = 0xffffd680;
  }
  return uVar2;
}
