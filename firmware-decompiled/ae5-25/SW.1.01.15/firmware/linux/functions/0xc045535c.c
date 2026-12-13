// 功能：功能未能确认；可见对 kallsyms_expand_symbol_constprop_0、module_kallsyms_on_each_symbol 的调用。
// 名称：kallsyms_on_each_symbol
// 地址：0xc045535c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kallsyms_on_each_symbol(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_a8 [132];

  uVar2 = 0;
  iVar3 = 0;
  piVar4 = &DAT_c06fd860;
  do {
    uVar2 = kallsyms_expand_symbol_constprop_0(uVar2,auStack_a8);
    iVar3 = iVar3 + 1;
    iVar1 = (*param_1)(param_2,auStack_a8,0,firmware_entry + *piVar4);
    if (iVar1 != 0) {
      return;
    }
    piVar4 = piVar4 + 1;
  } while (iVar3 != 0x4d2e);
  module_kallsyms_on_each_symbol(param_1,param_2);
  return;
}
