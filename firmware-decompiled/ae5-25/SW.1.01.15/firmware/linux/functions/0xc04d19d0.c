// 功能：功能未能确认；可见对 strcmp、config_item_get 的调用。
// 名称：config_group_find_item
// 地址：0xc04d19d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 config_group_find_item(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x34);
  while( true ) {
    if (piVar3 == (int *)(param_1 + 0x34)) {
      return 0;
    }
    if (((char *)piVar3[-7] != (char *)0x0) &&
       (iVar1 = strcmp((char *)piVar3[-7],param_2), iVar1 == 0)) break;
    piVar3 = (int *)*piVar3;
  }
  uVar2 = config_item_get(piVar3 + -7);
  return uVar2;
}
