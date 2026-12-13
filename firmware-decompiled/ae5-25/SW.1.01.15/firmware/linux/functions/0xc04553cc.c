// 功能：功能未能确认；可见对 kallsyms_expand_symbol_constprop_0、strcmp 的调用。
// 名称：kallsyms_lookup_name
// 地址：0xc04553cc
// 组件：Linux
// 反编译器：Ghidra 12.2

code * kallsyms_lookup_name(char *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_98 [132];

  uVar3 = 0;
  iVar4 = 0;
  do {
    uVar3 = kallsyms_expand_symbol_constprop_0(uVar3,acStack_98);
    iVar1 = strcmp(acStack_98,param_1);
    if (iVar1 == 0) {
      return firmware_entry + (&DAT_c06fd860)[iVar4];
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x4d2e);
  pcVar2 = (code *)module_kallsyms_lookup_name(param_1);
  return pcVar2;
}
