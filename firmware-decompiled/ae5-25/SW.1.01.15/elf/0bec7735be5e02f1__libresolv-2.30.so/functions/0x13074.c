// 功能：功能未能确认；可见对 __dn_expand、strlen 的调用。
// 名称：__p_fqnname
// 地址：0x13074
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __p_fqnname(int param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;

  iVar1 = __dn_expand(param_2,param_1 + param_3,param_1,param_4,param_5);
  if (iVar1 < 0) {
    return 0;
  }
  sVar2 = strlen(param_4);
  if (sVar2 == 0) {
    if (param_5 < 2) {
      return 0;
    }
  }
  else {
    if (param_4[sVar2 - 1] == '.') goto LAB_000130a4;
    if (param_5 <= (int)(sVar2 + 1)) {
      return 0;
    }
  }
  (param_4 + sVar2)[0] = '.';
  (param_4 + sVar2)[1] = '\0';
LAB_000130a4:
  return param_1 + iVar1;
}
