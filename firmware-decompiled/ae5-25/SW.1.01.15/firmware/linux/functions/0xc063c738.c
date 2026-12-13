// 功能：功能未能确认；可见对 try_module_get 的调用。
// 名称：lookup_rules_ops.constprop.0
// 地址：0xc063c738
// 组件：Linux
// 反编译器：Ghidra 12.2

int * lookup_rules_ops_constprop_0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar2 = (undefined4 *)0x0;
  do {
    piVar3 = puVar2 + -1;
    if (*piVar3 == param_1) {
      iVar1 = try_module_get(puVar2[0x13]);
      if (iVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while (puVar2 != &DAT_c082e384);
  return (int *)0x0;
}
