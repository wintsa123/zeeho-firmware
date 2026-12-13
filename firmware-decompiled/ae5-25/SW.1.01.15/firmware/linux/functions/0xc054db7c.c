// 功能：功能未能确认；可见对 strcmp、__clk_lookup_subtree 的调用。
// 名称：__clk_lookup_subtree
// 地址：0xc054db7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __clk_lookup_subtree(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  iVar1 = strcmp((char *)*param_2,param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)param_2[0x15];
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return (undefined4 *)0x0;
      }
      param_2 = (undefined4 *)0x0;
      if (piVar2 + -0x16 == (int *)0x0) break;
      puVar3 = (undefined4 *)__clk_lookup_subtree(param_1,piVar2 + -0x16);
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
      piVar2 = (int *)*piVar2;
    }
  }
  return param_2;
}
