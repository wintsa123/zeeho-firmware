// 功能：功能未能确认；可见对 plist_get_parent、plist_get_node_type 的调用。
// 名称：plist_array_item_remove
// 地址：0x17480
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_item_remove
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  iVar1 = plist_get_parent();
  iVar2 = plist_get_node_type();
  if ((iVar2 != 4) || (iVar2 = FUN_00018348(iVar1,param_1), iVar2 < 0)) {
    return;
  }
  uVar3 = extraout_r2;
  if (**(int **)(iVar1 + 0xc) != 0) {
    FUN_00012158();
    iVar2 = extraout_r1;
    uVar3 = extraout_r2_00;
  }
  plist_free(param_1,iVar2,uVar3,param_4);
  return;
}
