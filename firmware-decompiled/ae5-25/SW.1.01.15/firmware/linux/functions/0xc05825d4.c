// 功能：按 master 解绑其全部已绑定 component：从匹配表逆序调用 component_unbind。
// 名称：component_unbind_all
// 地址：0xc05825d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void component_unbind_all(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  warn_slowpath_null("drivers/base/component.c",0x176,param_3,1,param_4);
  puVar3 = DAT_c08214ac;
  while( true ) {
    if ((undefined4 **)puVar3 == &DAT_c08214ac) {
      return;
    }
    if (param_1 == puVar3[4]) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = puVar3[5];
  iVar2 = *(int *)(iVar1 + 4) + -1;
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  while( true ) {
    iVar1 = iVar2 * 0x14 + *(int *)(iVar1 + 8);
    iVar2 = iVar2 + -1;
    if (*(char *)(iVar1 + 0x10) == '\0') {
      component_unbind(*(undefined4 *)(iVar1 + 0xc),puVar3,param_2);
    }
    if (iVar2 == -1) break;
    iVar1 = puVar3[5];
  }
  return;
}
