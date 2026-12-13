// 功能：功能未能确认；可见对 try_module_get、dump_rules 的调用。
// 名称：fib_nl_dumprule
// 地址：0xc063c96c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_nl_dumprule(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;

  if ((**(int **)(param_2 + 4) == 0x10) || ((char)(*(int **)(param_2 + 4))[4] == '\0')) {
    iVar5 = 0;
    puVar4 = (undefined4 *)0x0;
    iVar3 = param_2;
    do {
      if ((*(int *)(param_2 + 0x28) <= iVar5) &&
         (iVar1 = try_module_get(puVar4[0x13],iVar3), iVar3 = param_2, iVar1 != 0)) {
        uVar6 = dump_rules(param_1,param_2,puVar4 + -1,iVar1,param_4);
        iVar3 = (int)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 < 0) break;
        *(undefined4 *)(param_2 + 0x2c) = 0;
      }
      puVar4 = (undefined4 *)*puVar4;
      iVar5 = iVar5 + 1;
    } while (puVar4 != &DAT_c082e384);
    *(int *)(param_2 + 0x28) = iVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    iVar3 = lookup_rules_ops_constprop_0();
    if (iVar3 != 0) {
      dump_rules(param_1,param_2,iVar3);
      return *(undefined4 *)(param_1 + 0x54);
    }
    uVar2 = 0xffffff9f;
  }
  return uVar2;
}
