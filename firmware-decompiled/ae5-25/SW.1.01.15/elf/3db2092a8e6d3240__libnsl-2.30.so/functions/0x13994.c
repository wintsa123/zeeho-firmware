// 功能：功能未能确认；可见对 yp_get_default_domain、yp_bind 的调用。
// 名称：__yp_check
// 地址：0x13994
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int __yp_check(char **param_1)

{
  int iVar1;
  char *apcStack_14 [2];

  if (((char)DAT_0002c220 == '\0') && (iVar1 = yp_get_default_domain(apcStack_14), iVar1 != 0)) {
    return 0;
  }
  if (param_1 != (char **)0x0) {
    *param_1 = (char *)&DAT_0002c220;
  }
  iVar1 = yp_bind((char *)&DAT_0002c220);
  return (uint)(iVar1 == 0);
}
