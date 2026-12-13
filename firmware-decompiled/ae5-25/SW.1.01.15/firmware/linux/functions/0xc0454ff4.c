// 功能：功能未能确认；可见对 strchr、mod_find_symname 的调用。
// 名称：module_kallsyms_lookup_name
// 地址：0xc0454ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

int module_kallsyms_lookup_name(char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = strchr(param_1,0x3a);
  puVar1 = DAT_c0816d90;
  if (pcVar2 == (char *)0x0) {
    for (; (undefined4 **)puVar1 != &DAT_c0816d90; puVar1 = (undefined4 *)*puVar1) {
      if ((puVar1[-1] != 3) && (iVar3 = mod_find_symname(puVar1 + -1,param_1), iVar3 != 0)) {
        return iVar3;
      }
    }
  }
  else {
    iVar3 = find_module_all(param_1,(int)pcVar2 - (int)param_1,0);
    if (iVar3 != 0) {
      iVar3 = mod_find_symname(iVar3,pcVar2 + 1);
      return iVar3;
    }
  }
  return 0;
}
