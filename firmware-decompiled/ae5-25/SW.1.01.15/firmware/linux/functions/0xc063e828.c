// 功能：功能未能确认；可见对 strcmp、try_module_get 的调用。
// 名称：qdisc_lookup_default
// 地址：0xc063e828
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int qdisc_lookup_default(char *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)_DAT_c084c474;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)(piVar2 + 2));
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  iVar1 = try_module_get(piVar2[0x11]);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)piVar2;
}
